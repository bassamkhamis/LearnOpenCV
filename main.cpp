#include<opencv2/opencv.hpp>
#include<iostream>
#include <string>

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
	// run_lesson_1();
	//run_lesson_2_play_video();
	//run_lesson_2_record_video();
	//run_lesson_3_resize();
	//run_lesson_3_resize_2();
	//run_lesson_4();
	//run_lesson_4_patching();

	//run_lesson_5_image_rotate();
	//run_lesson_5_image_transalte();
	//run_lesson_5_affine_matrix();

	// run_lesson_6_annotate_line();
	//run_lesson_6_annotate_circle();
	//1run_lesson_6_annotate_rect();
	//run_lesson_6_annotate_text();

	//run_lesson_7_filter();
	//run_lesson_7_filter_gaussin();

	// run_lesson_7_sharpen();
	//run_lesson_7_bilateral_filter();

	//lesson_9_blob_detection();

	// run_lesson_8_binary_thersholding();

	// run_lesson_10_sobel();

	//run_lesson_11_mouse();

	//run_lesson_11_trackbar();

	run_lesson_12_contour();

	return 0;
}
