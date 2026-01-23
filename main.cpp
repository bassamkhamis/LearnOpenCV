#include<opencv2/opencv.hpp>
#include<iostream>
#include <string>
#include "HybridImage.h"

// Namespace nullifies the use of cv::function();
using namespace std;
using namespace cv;


extern void run_lesson_1();
extern void run_lesson_2_play_video();
extern void run_lesson_2_record_video();
extern void run_lesson_3_resize();
extern void run_lesson_3_resize_2();
extern void run_lesson_4();
extern void run_lesson_4_patching();

extern void run_lesson_5_image_rotate();
extern void run_lesson_5_image_transalte();
extern void run_lesson_5_affine_matrix();

extern void run_lesson_6_annotate_line();
extern void run_lesson_6_annotate_circle();
extern void run_lesson_6_annotate_rect();
extern void run_lesson_6_annotate_text();

extern void run_lesson_7_filter();
extern void run_lesson_7_filter_gaussin();
extern void run_lesson_7_filter_median();

extern void run_lesson_7_sharpen();
extern void run_lesson_7_bilateral_filter();

extern void run_lesson_8_binary_thersholding();
extern void lesson_9_blob_detection();

extern void run_lesson_10_sobel();

extern void run_lesson_11_mouse();
extern void run_lesson_11_trackbar();

extern void run_lesson_12_contour();


int main()
{
	HybridImage h{};
	h.process();
	h.show();

	return 0;
}
