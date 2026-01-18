#ifndef INCLUDE_HELPER_HUMAN_ACTION_H_
#define INCLUDE_HELPER_HUMAN_ACTION_H_
#include "helper.h"
#include <st_mobile_human_action.h>
#include <opencv2/opencv.hpp>
#include <map>
#define DUBUG_TIME 1
#define DEBUG_LOG 1

static void show_face_result(st_mobile_face_t *p_faces, int face_count, cv::Mat &img) {
	// draw face
	for (int i = 0; i < face_count; i++) {
		st_rect_t rect = p_faces[i].face106.rect;
		// fprintf(stderr, "%d face_rect: [%d, %d, %d, %d], face score: %f roll %f pitch %f yaw %f\n ", i,
		// 		rect.left, rect.top, rect.right, rect.bottom,
		// 		 p_faces[i].face106.score, p_faces[i].face106.roll,  p_faces[i].face106.pitch,  p_faces[i].face106.yaw);
		st_mobile_106_t face = p_faces[i].face106;
		char idstr[10];
		sprintf(idstr, "%d", face.ID);// = itoa(face.ID, 10);
		cv::putText(img, idstr, cv::Point(face.rect.left, face.rect.bottom),
			cv::FONT_HERSHEY_SIMPLEX, 2, CV_RGB(0, 255, 0), 3, 8);
		for (int j = 0; j < 106; j++) {
			int color = 0x00FF00;
			if (p_faces[i].face106.visibility_array) {
				color = p_faces[i].face106.visibility_array[j] > 0.5f ? color : 0x0000FF;
			}
			draw_float_point(img.data, ST_PIX_FMT_BGR888, img.cols, img.rows, face.points_array[j].x, face.points_array[j].y, 3,color);
		}
		if (p_faces[i].p_extra_face_points) {
			for (int j = 0; j < p_faces[i].extra_face_points_count; j++) {
				cv::circle(img, cv::Point2f(p_faces[i].p_extra_face_points[j].x, p_faces[i].p_extra_face_points[j].y), 1, cv::Scalar(255, 0, 0));
			}
		}
		if (p_faces[i].p_eyeball_center) {
			for (int j = 0; j < p_faces[i].eyeball_center_points_count; j++) {
				if (p_faces[i].left_eyeball_score < 0.4 && j == 0)
					continue;
				if (p_faces[i].right_eyeball_score < 0.4 && j == 1)
					continue;
				cv::circle(img, cv::Point2f(p_faces[i].p_eyeball_center[j].x, p_faces[i].p_eyeball_center[j].y), 3, cv::Scalar(0, 0, 255));
			}
		}
		if (p_faces[i].p_eyeball_contour) {
			for (int j = 0; j < p_faces[i].eyeball_contour_points_count; j++) {
				if (p_faces[i].left_eyeball_score < 0.4 && j <= 18)
					continue;
				if (p_faces[i].right_eyeball_score < 0.4 && j > 18)
					continue;
				cv::circle(img, cv::Point2f(p_faces[i].p_eyeball_contour[j].x, p_faces[i].p_eyeball_contour[j].y), 1, cv::Scalar(0, 0, 255));
			}
		}
		if (p_faces[i].p_face_ear && p_faces[i].p_face_ear->p_ear_points) {
			for (int j = 0; j < p_faces[i].p_face_ear->ear_points_count; j++) {
				if (p_faces[i].p_face_ear->left_ear_score < 0.7 && j < 18)
					continue;
				if (p_faces[i].p_face_ear->right_ear_score < 0.7 && j >= 18)
					continue;
				cv::circle(img, cv::Point2f(p_faces[i].p_face_ear->p_ear_points[j].x, p_faces[i].p_face_ear->p_ear_points[j].y), 3, cv::Scalar(0, 0, 255), -1);
			}
		}
		if (p_faces[i].p_tongue_points) {
			for (int j = 0; j < p_faces[i].tongue_points_count; j++) {
				if (p_faces[i].p_tongue_points_score[j] > 0.5f)
					cv::circle(img, cv::Point2f(p_faces[i].p_tongue_points[j].x,
						p_faces[i].p_tongue_points[j].y), 3, cv::Scalar(0, 0, 255), -1);
				else
					cv::circle(img, cv::Point2f(p_faces[i].p_tongue_points[j].x,
						p_faces[i].p_tongue_points[j].y), 3, cv::Scalar(0, 255, 0), -1);
			//	char s[64];
			//	sprintf(s, "%.1f", p_faces[i].p_tongue_points_score[j]);
			//	putText(img, s, cv::Point2f(p_faces[i].p_tongue_points[j].x,
			//		p_faces[i].p_tongue_points[j].y), 0, 0.5f, cv::Scalar(255, 0, 0));
			}
		}
		if (p_faces[i].p_face_mesh && p_faces[i].p_face_mesh->p_face_mesh_points) {
			std::cout << "face_mesh_points_count: " << p_faces[i].p_face_mesh->face_mesh_points_count << std::endl;
			for (int j = 0; j < p_faces[i].p_face_mesh->face_mesh_points_count; j++) {
				cv::circle(img, cv::Point2f(p_faces[i].p_face_mesh->p_face_mesh_points[j].x, p_faces[i].p_face_mesh->p_face_mesh_points[j].y), 3, cv::Scalar(0, 255, 0), -1);
			}
		}
		if (p_faces[i].p_gaze_direction) {
			int length = g_LengthOfSightLine * 100;
			cv::Point2f left_start_point = cv::Point2f(face.points_array[74].x, face.points_array[74].y);
			cv::Point2f right_start_point = cv::Point2f(face.points_array[77].x, face.points_array[77].y);

			cv::Point2f left_end_point = left_start_point;
			cv::Point2f right_end_point = right_start_point;
			left_end_point.x += length * p_faces[i].p_gaze_direction[0].x;
			left_end_point.y += length * p_faces[i].p_gaze_direction[0].y;
			right_end_point.x += length * p_faces[i].p_gaze_direction[1].x;
			right_end_point.y += length * p_faces[i].p_gaze_direction[1].y;
			if (p_faces[i].p_gaze_score) {
				if (p_faces[i].p_gaze_score[0] > 0.5)
					cv::line(img, left_start_point, left_end_point, cv::Scalar(0, 0, 255), 3);
				if (p_faces[i].p_gaze_score[1] > 0.5)
					cv::line(img, right_start_point, right_end_point, cv::Scalar(0, 0, 255), 3);
			}
		}
		if (p_faces[i].p_face_forehead && p_faces[i].p_face_forehead->p_forehead_points){
			for (int j = 0; j < p_faces[i].p_face_forehead->forehead_points_count; j++) {
				cv::circle(img, cv::Point2f(p_faces[i].p_face_forehead->p_forehead_points[j].x, p_faces[i].p_face_forehead->p_forehead_points[j].y), 3, cv::Scalar(0, 0, 255), -1);
				//draw_float_point(img.data, ST_PIX_FMT_BGR888, img.cols, img.rows, p_faces[i].p_face_forehead->p_forehead_points[j].x, p_faces[i].p_face_forehead->p_forehead_points[j].y, 3);
			}
		}

		unsigned long long face_action = p_faces[i].face_action;
		// fprintf(stderr, "id %d: brow:%d, eye: %d, mouth: %d, yaw: %d, pitch: %d, lip upward: %d, lip pouted: %d\n",
		// 	p_faces[i].face106.ID,
		// 	CHECK_FLAG(face_action, ST_MOBILE_BROW_JUMP),
		// 	CHECK_FLAG(face_action, ST_MOBILE_EYE_BLINK),
		// 	CHECK_FLAG(face_action, ST_MOBILE_MOUTH_AH),
		// 	CHECK_FLAG(face_action, ST_MOBILE_HEAD_YAW),
		// 	CHECK_FLAG(face_action, ST_MOBILE_HEAD_PITCH),
		// 	CHECK_FLAG(face_action, ST_MOBILE_FACE_LIPS_UPWARD),
		// 	CHECK_FLAG(face_action, ST_MOBILE_FACE_LIPS_POUTED));

	}
}

static void show_hand_result(st_mobile_hand_t *p_hands, int hand_count, cv::Mat &img) {
	static std::map<unsigned long long, std::string> g_HandStringMap;
	if(g_HandStringMap.empty()) {
		g_HandStringMap[ST_MOBILE_HAND_OK] = "ok" ;
		g_HandStringMap[ST_MOBILE_HAND_SCISSOR] = "scissor" ;
		g_HandStringMap[ST_MOBILE_HAND_GOOD] = "good" ;
		g_HandStringMap[ST_MOBILE_HAND_PALM] = "palm" ;
		g_HandStringMap[ST_MOBILE_HAND_PISTOL] = "pistol" ;
		g_HandStringMap[ST_MOBILE_HAND_LOVE] = "love" ;
		g_HandStringMap[ST_MOBILE_HAND_HOLDUP] = "holdup" ;
		g_HandStringMap[ST_MOBILE_HAND_CONGRATULATE] = "congratulate" ;
		g_HandStringMap[ST_MOBILE_HAND_FINGER_HEART] = "finger heart" ;
		g_HandStringMap[ST_MOBILE_HAND_FINGER_INDEX] = "finger index" ;
		g_HandStringMap[ST_MOBILE_HAND_666] = "666" ;
		g_HandStringMap[ST_MOBILE_HAND_BLESS] = "bless" ;
		g_HandStringMap[ST_MOBILE_HAND_FIST] = "fist" ;
		g_HandStringMap[ST_MOBILE_HAND_ILOVEYOU] = "ILoveYou" ;
		g_HandStringMap[ST_MOBILE_HAND_THREE] = "three";
		g_HandStringMap[ST_MOBILE_HAND_FOUR] = "four";
		g_HandStringMap[ST_MOBILE_HAND_SSH] = "ssh";
		g_HandStringMap[(ST_MOBILE_HAND_FINGER_INDEX | ST_MOBILE_HAND_SSH)] = "finger index & ssh";
		g_HandStringMap[ST_MOBILE_HAND_DETECT] = "other";
	};
	// draw hand
	for (int i = 0; i < hand_count; i++) {
		st_rect_t hand_rect = p_hands[i].rect;
		std::string handstr = g_HandStringMap[p_hands[i].hand_action&ST_MOBILE_HAND_DETECT_FULL];
		fprintf(stderr, "%d id %d hand_rect: [%d, %d, %d, %d], hand score: %f hand_type:%s leftorright %d\n", i, p_hands[i].id,
			hand_rect.left, hand_rect.top, hand_rect.right, hand_rect.bottom,
			p_hands[i].score, handstr.c_str(), p_hands[i].left_right);

		// draw the video
		cv::rectangle(img, cv::Point2f(static_cast<float>(hand_rect.left),
			static_cast<float>(hand_rect.top)),
			cv::Point2f(static_cast<float>(hand_rect.right),
			static_cast<float>(hand_rect.bottom)), CV_RGB(255, 0, 0), 2);

		for (int j = 0; j < p_hands[i].key_points_count; j++) {
			cv::circle(img, cv::Point2f(p_hands[i].p_key_points[j].x, p_hands[i].p_key_points[j].y),
				2, cv::Scalar(255, 0, 0), -1);
		}
		if (p_hands[i].skeleton_keypoints_count > 0) {
			for (int j = 0; j < p_hands[i].skeleton_keypoints_count; j++) {
				cv::circle(img, cv::Point2f(p_hands[i].p_skeleton_keypoints[j].x, p_hands[i].p_skeleton_keypoints[j].y),
					5, cv::Scalar(0, 255, 0), -1);
			}
			int first[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19 };
			int second[] = { 0, 0, 1, 2, 0, 4, 5, 6, 0, 8, 9, 10, 0, 12, 13, 14, 0, 16, 17, 18 };
			cv::Scalar color(p_hands[i].id * 73 % 255, p_hands[i].id % 117 % 255, p_hands[i].id * 177 % 255);
			for (int k = 0; k < 20; k++) {
				st_pointf_t point1 = p_hands[i].p_skeleton_keypoints[first[k]];
				st_pointf_t point2 = p_hands[i].p_skeleton_keypoints[second[k]];
				cv::line(img, cv::Point2f(point1.x, point1.y), cv::Point2f(point2.x, point2.y), color, 2);
			}
		}
		cv::putText(img, handstr, cv::Point(hand_rect.left, hand_rect.bottom),
			cv::FONT_HERSHEY_SIMPLEX, 2, CV_RGB(0, 255,0), 3, 8);
	}
}

static void show_dynamic_gesture_result(st_mobile_hand_t *p_hands, int hand_count, cv::Mat &img) {
	static std::vector<std::string> g_DynamicGesture;
	if (g_DynamicGesture.empty()) {
		g_DynamicGesture.push_back("HOLD_ON");
		g_DynamicGesture.push_back("FOREFINGER_CLICK");
		g_DynamicGesture.push_back("FOREFINGER_ROTATION_CLOCKWISE");
		g_DynamicGesture.push_back("FOREFINGER_ROTATION_ANTICLOCKWISE");
		g_DynamicGesture.push_back("PALM_MOVING_FAN");
		g_DynamicGesture.push_back("PALM_MOVING_LEFT_AND_RIGHT");
		g_DynamicGesture.push_back("PALM_MOVING_UP_AND_DOWN");
	}
	static std::vector<cv::Scalar> g_DynamicGestureColors;
	if (g_DynamicGestureColors.empty()) {
		g_DynamicGestureColors.push_back(cv::Scalar(0, 0, 0));
		g_DynamicGestureColors.push_back(cv::Scalar(255, 0, 0));
		g_DynamicGestureColors.push_back(cv::Scalar(0, 255, 0));
		g_DynamicGestureColors.push_back(cv::Scalar(0, 0, 255));
		g_DynamicGestureColors.push_back(cv::Scalar(255, 255, 0));
		g_DynamicGestureColors.push_back(cv::Scalar(255, 0, 255));
		g_DynamicGestureColors.push_back(cv::Scalar(0, 255, 255));
	}

	// draw hand, multi-hand is not supported now
	if (hand_count > 0) {
		// action
		st_hand_dynamic_gesture_t hand_dynamic_gesture = p_hands[0].hand_dynamic_gesture;
		if (hand_dynamic_gesture.has_dynamic_gesture == 1) {
			std::string handstr = g_DynamicGesture[hand_dynamic_gesture.dynamic_gesture];
			cv::putText(img, handstr, cv::Point(50, 50), cv::FONT_HERSHEY_SIMPLEX, 0.8, g_DynamicGestureColors[hand_dynamic_gesture.dynamic_gesture], 3, 8);
		}

		// draw rect
		st_rect_t hand_rect = p_hands[0].rect;
		cv::rectangle(img, cv::Point2f(static_cast<float>(hand_rect.left), static_cast<float>(hand_rect.top)),
			cv::Point2f(static_cast<float>(hand_rect.right), static_cast<float>(hand_rect.bottom)), CV_RGB(255, 0, 0), 2);

		// draw keypoints
		for (int j = 0; j < p_hands[0].dynamic_gesture_keypoints_count; j++) {
			cv::circle(img, cv::Point2f(p_hands[0].p_dynamic_gesture_keypoints[j].x, p_hands[0].p_dynamic_gesture_keypoints[j].y),
				5, cv::Scalar(255, 0, 0), -1);
		}
	}
}


static void show_segment_result(st_mobile_segment_t* seg, cv::Mat& ori_img, int bType = 0)
{
	if (seg && seg->p_segment && seg->score > 0.1f)
	{
		cv::Rect rect;
		rect.x = seg->offset.x;
		rect.y = seg->offset.y;
		rect.width = seg->p_segment->width * seg->scale.x;
		rect.height = seg->p_segment->height * seg->scale.y;
		cv::Mat mat_seg = cv::Mat(seg->p_segment->height, seg->p_segment->width, CV_8UC1, seg->p_segment->data);
		cv::resize(mat_seg, mat_seg, cv::Size(rect.width, rect.height));


		unsigned char* pimg = ori_img.data;
		for (int i = 0; i < ori_img.cols; ++i) {
			for (int j = 0; j < ori_img.rows; ++j) {
				float alpha = 0;
				int x = i - rect.x;
				int y = j - rect.y;
				if (x < 0 || y < 0 || x >= mat_seg.cols || y >= mat_seg.rows)
					alpha = 0.5;
				else
					alpha = 1 - mat_seg.at<unsigned char>(cv::Point(x, y)) / 255.0;

				switch (bType)
				{
					//figure,skin,head segments
				case 0:
				default:
					ori_img.at<cv::Vec3b>(cv::Point(i, j))[0] = ori_img.at<cv::Vec3b>(cv::Point(i, j))[0] * alpha;
					ori_img.at<cv::Vec3b>(cv::Point(i, j))[1] = ori_img.at<cv::Vec3b>(cv::Point(i, j))[1] * alpha;
					ori_img.at<cv::Vec3b>(cv::Point(i, j))[2] = ori_img.at<cv::Vec3b>(cv::Point(i, j))[2] * alpha;
					break;
					//hair segment
				case 1:
					ori_img.at<cv::Vec3b>(cv::Point(i, j))[0] = ori_img.at<cv::Vec3b>(cv::Point(i, j))[0] * (1 - alpha) + 168 * alpha;
					ori_img.at<cv::Vec3b>(cv::Point(i, j))[1] = ori_img.at<cv::Vec3b>(cv::Point(i, j))[1] * (1 - alpha) + 178 * alpha;
					ori_img.at<cv::Vec3b>(cv::Point(i, j))[2] = ori_img.at<cv::Vec3b>(cv::Point(i, j))[2] * (1 - alpha) + 23 * alpha;
					break;
					//mouth parse
				case 2:
					if (alpha > 0.7)
					{
						ori_img.at<cv::Vec3b>(cv::Point(i, j))[0] = ori_img.at<cv::Vec3b>(cv::Point(i, j))[0] * 0.5 + 0.5 * 255;
						ori_img.at<cv::Vec3b>(cv::Point(i, j))[1] = ori_img.at<cv::Vec3b>(cv::Point(i, j))[1] * 0.5 + 0.5 * 0;
						ori_img.at<cv::Vec3b>(cv::Point(i, j))[2] = ori_img.at<cv::Vec3b>(cv::Point(i, j))[2] * 0.5 + 0.5 * 255;
					}
					break;
				}
			}
		}
		cv::rectangle(ori_img, rect, cv::Scalar(255, 255, 255));
		char idstr[10];
		sprintf(idstr, "%d", seg->face_id);// = itoa(face.ID, 10);
		cv::putText(ori_img, idstr, cv::Point(rect.x, rect.y),
			cv::FONT_HERSHEY_SIMPLEX, 2, CV_RGB(0, 255, 0), 3, 8);
		if (bType != 2)
			cv::imshow("mask", mat_seg);
	}
}

	static  std::map<int, std::vector<std::vector<int> > > linemaps;
static void show_body_result(st_mobile_body_t *p_bodys, int body_count, cv::Mat &img) {
	// draw body
	if (p_bodys && body_count > 0) {
		std::vector<std::pair<int, int> > limbs;
		std::vector<std::pair<int, int> > limbs_contour;
		if(linemaps.empty()) {
			// std::vector<int > tmp17_1 = { 0,1,2,0,4,5,0,7,8, 9, 8,11,12, 8,14,15};
			// std::vector<int > tmp17_2 = { 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
			std::vector<int> tmp17_1 = {16,  8, 10, 16,  9, 11, 16, 15,  1, 14, 1, 2, 4, 1, 3, 5, 2, 3, 2};
			std::vector<int> tmp17_2 = { 8, 10, 12,  9, 11, 13, 15,  1, 14,  0, 2, 4, 6, 3, 5, 7, 8, 9, 3};
			linemaps[17].emplace_back(tmp17_1);
			linemaps[17].emplace_back(tmp17_2);
			std::vector<int > tmp4_1 = { 0,1,1};
			std::vector<int > tmp4_2 = { 1,2,3};
			linemaps[4].emplace_back(tmp4_1);
			linemaps[4].emplace_back(tmp4_2);
			std::vector<int > tmp12_1 = { 0,0,1,2,3,4,3,3,6,7,9,10};
			std::vector<int > tmp12_2 = { 1,2,9,6,4,5,6,9,7,8,10,11};
			linemaps[12].emplace_back(tmp12_1);
			linemaps[12].emplace_back(tmp12_2);
			std::vector<int > tmp14_1 = { 0,2,2,4,3,5,2,3,8,8,10,9,11};
			std::vector<int > tmp14_2 = { 1,3,4,6,5,7,8,9,9,10,12,11,13};
			linemaps[14].emplace_back(tmp14_1);
			linemaps[14].emplace_back(tmp14_2);
			std::vector<int > tmp8_1 = { 0,2,2,4,3,5};
			std::vector<int > tmp8_2 = { 1,3,4,6,5,7};
			linemaps[8].emplace_back(tmp8_1);
			linemaps[8].emplace_back(tmp8_2);
			std::vector<int > tmp21_1 = { 0, 1, 2, 3, 0, 5, 6, 7, 0,  9, 10, 11, 2,  13, 14, 15, 2, 17, 18, 19 };
			std::vector<int > tmp21_2 = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16,17, 18, 19, 20 };
			linemaps[21].emplace_back(tmp21_1);
			linemaps[21].emplace_back(tmp21_2);
			std::vector<int > tmp30_1 = { 0,18,1, 2,19,4, 6,20, 1, 3,22, 5, 7,23, 8,8, 28, 10,12,27, 9,29,11,13,16,14,18,15};
			std::vector<int > tmp30_2 = {18, 1,2,19, 4,6,20,21, 3,22, 5, 7,23,24,27,28,10, 12,25, 9,29,11,13,26,14,18,15,17};
			linemaps[30].emplace_back(tmp30_1);
			linemaps[30].emplace_back(tmp30_2);
			std::vector<int > tmp28_1 = { 0,18,1, 2,19,4, 6, 1, 3,22, 5, 7, 8,8, 21, 10,12,27, 9,24,11,13,14,15,17,16};
			std::vector<int > tmp28_2 = {18, 1,2,19, 4,6,20, 3,22, 5, 7,23,27,21,10, 12,25, 9,24,11,13,26,15,17,16,14};
			linemaps[28].emplace_back(tmp28_1);
			linemaps[28].emplace_back(tmp28_2);
		}
		if (p_bodys->key_points_count > 0) {
			auto & pairs = linemaps[p_bodys->key_points_count];
			//std::cout<<"====================  "<< p_bodys->key_points_count<<std::endl;
			if(!pairs.empty()) {
				for (int i = 0; i < pairs[0].size(); i++) {
					limbs.emplace_back(std::make_pair(pairs[0][i], pairs[1][i]));
				}
			}
		}
		if (p_bodys->contour_points_count > 0) {
			for (int i = 0; i < p_bodys->contour_points_count; i++) {
				if (i + 1 >= p_bodys->contour_points_count)
					limbs_contour.push_back(std::make_pair(i, 0));
				else
				limbs_contour.push_back(std::make_pair(i, i + 1));
			}
		}
		for (int i = 0; i < body_count; i++) {
			for (int j = 0; j < p_bodys[i].key_points_count; j++) {
				if (p_bodys[i].p_key_points_score[j]>0.4) {	
					cv::circle(img, cv::Point2f(p_bodys[i].p_key_points[j].x, p_bodys[i].p_key_points[j].y),
						2, cv::Scalar(255, 255, 0), -1);
					char str[10];
					sprintf(str, "%d", j);
					cv::putText(img, str, cv::Point2f(p_bodys[i].p_key_points[j].x, p_bodys[i].p_key_points[j].y),
						0, 0.5, cv::Scalar(0, 0, 0));
				}
			}

			for (int j = 0; j < p_bodys[i].contour_points_count; j++) {
				if (p_bodys[i].p_contour_points_score[j]>0.8) {
					cv::circle(img, cv::Point2f(p_bodys[i].p_contour_points[j].x, p_bodys[i].p_contour_points[j].y),
						2, cv::Scalar(255, 0, 0), -1);
					char str[10];
					sprintf(str, "%d", j);
					cv::putText(img, str, cv::Point2f(p_bodys[i].p_contour_points[j].x, p_bodys[i].p_contour_points[j].y),
						0, 0.3, cv::Scalar(255, 0, 0));
				}
			}

			for (int j = 0; j < limbs.size(); j++) {
				int ia = limbs[j].first;
				int ib = limbs[j].second;
				if (p_bodys[i].p_key_points_score[ia] > 0.4 && p_bodys[i].p_key_points_score[ib] > 0.4) {
					cv::line(img, cv::Point2f(p_bodys[i].p_key_points[ia].x, p_bodys[i].p_key_points[ia].y),
						cv::Point2f(p_bodys[i].p_key_points[ib].x, p_bodys[i].p_key_points[ib].y),
						cv::Scalar(0, 0, 255), 1);
				}
			}
			for (int j = 0; j < limbs_contour.size(); j++) {
				int ia = limbs_contour[j].first;
				int ib = limbs_contour[j].second;
				if (p_bodys[i].p_contour_points_score[ia] > 0.4 && p_bodys[i].p_contour_points_score[ib] > 0.4) {
					cv::line(img, cv::Point2f(p_bodys[i].p_contour_points[ia].x, p_bodys[i].p_contour_points[ia].y),
						cv::Point2f(p_bodys[i].p_contour_points[ib].x, p_bodys[i].p_contour_points[ib].y),
						cv::Scalar(0, 255, 0), 1);
				}
			}
			int body_action = 0;
			for (int j = 1; j < 5; j++) {
				unsigned long long flag = (unsigned long long)1 << (31 + j);
				if (CHECK_FLAG(p_bodys[i].body_action, flag)) {
					body_action = j;
					break;
				}
			}
			if (body_action > 0) {
				char s[64];
				sprintf(s, "%d", body_action);
				cv::Point center(p_bodys[i].p_key_points[0].x, p_bodys[i].p_key_points[0].y);
				cv::putText(img, s, center, cv::FONT_HERSHEY_SCRIPT_SIMPLEX,
					2, CV_RGB(0, 255,0), 3, 8);
			}
		}
	}
}

static void get_expression(st_mobile_human_action_t& result, st_rotate_type orientation, cv::Mat &img) {
	std::string eye_state = "eye:";
	std::string mouth_state = "mouth:";
	std::string head_state = "head:";
	std::string hand_state = "hand:";
	bool expression_result[ST_MOBILE_EXPRESSION_COUNT];
	st_mobile_get_expression(&result, orientation, false, expression_result);
	if (expression_result[ST_MOBILE_EXPRESSION_TWO_EYE_CLOSE])
		eye_state += "two_eye_close ";
	if (expression_result[ST_MOBILE_EXPRESSION_TWO_EYE_OPEN])
		eye_state += "two_eye_open ";
	if (expression_result[ST_MOBILE_EXPRESSION_LEFTEYE_OPEN_RIGHTEYE_CLOSE])
		eye_state += "lefteye_open_righteye_close ";
	if (expression_result[ST_MOBILE_EXPRESSION_LEFTEYE_CLOSE_RIGHTEYE_OPEN])
		eye_state += "lefteye_close_righteye_open ";


	if (expression_result[ST_MOBILE_EXPRESSION_MOUTH_OPEN])
		mouth_state += "open ";
	if (expression_result[ST_MOBILE_EXPRESSION_MOUTH_CLOSE])
		mouth_state += "close ";
	if (expression_result[ST_MOBILE_EXPRESSION_FACE_LIPS_UPWARD])
		mouth_state += "upward ";
	if (expression_result[ST_MOBILE_EXPRESSION_FACE_LIPS_POUTED])
		mouth_state += "pout ";
	if (expression_result[ST_MOBILE_EXPRESSION_FACE_LIPS_CURL_LEFT])
		mouth_state += "curl_left ";
	if (expression_result[ST_MOBILE_EXPRESSION_FACE_LIPS_CURL_RIGHT])
		mouth_state += "curl_right ";

	if (expression_result[ST_MOBILE_EXPRESSION_HEAD_NORMAL])
		head_state += "normal ";
	if (expression_result[ST_MOBILE_EXPRESSION_SIDE_FACE_LEFT])
		head_state += "side_left ";
	if (expression_result[ST_MOBILE_EXPRESSION_SIDE_FACE_RIGHT])
		head_state += "side_right ";
	if (expression_result[ST_MOBILE_EXPRESSION_TILTED_FACE_LEFT])
		head_state += "tiled_left ";
	if (expression_result[ST_MOBILE_EXPRESSION_TILTED_FACE_RIGHT])
		head_state += "tiled_right ";
	if (expression_result[ST_MOBILE_EXPRESSION_HEAD_RISE])
		head_state += "rise ";
	if (expression_result[ST_MOBILE_EXPRESSION_HEAD_LOWER])
		head_state += "lower ";

	if (expression_result[ST_MOBILE_EXPRESSION_HAND_OK])
		hand_state += "ok ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_SCISSOR])
		hand_state += "scissor ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_GOOD])
		hand_state += "good ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_PALM])
		hand_state += "palm ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_PISTOL])
		hand_state += "pistol ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_LOVE])
		hand_state += "love ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_HOLDUP])
		hand_state += "holdup ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_CONGRATULATE])
		hand_state += "congratulate ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_FINGER_HEART])
		hand_state += "figure_heart ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_FINGER_INDEX])
		hand_state += "figure_index ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_FIST])
		hand_state += "fist ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_666])
		hand_state += "666 ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_BLESS])
		hand_state += "bless ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_ILOVEYOU])
		hand_state += "iloveyou ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_SSH])
		hand_state += "ssh ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_THREE])
		hand_state += "three ";
	if (expression_result[ST_MOBILE_EXPRESSION_HAND_FOUR])
		hand_state += "four ";


	cv::putText(img, eye_state.c_str(), cv::Point2f(0, 300), cv::FONT_HERSHEY_PLAIN, 1.5, cv::Scalar(0, 0, 255), 2);
	cv::putText(img, mouth_state.c_str(), cv::Point2f(0, 350), cv::FONT_HERSHEY_PLAIN, 1.5, cv::Scalar(0, 0, 255), 2);
	cv::putText(img, head_state.c_str(), cv::Point2f(0, 400), cv::FONT_HERSHEY_PLAIN, 1.5, cv::Scalar(0, 0, 255), 2);
	cv::putText(img, hand_state.c_str(), cv::Point2f(0, 450), cv::FONT_HERSHEY_PLAIN, 1.5, cv::Scalar(0, 0, 255), 2);
}

#endif // INCLUDE_HELPER_HUMAN_ACTION_H_
