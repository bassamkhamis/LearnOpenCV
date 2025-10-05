#include <opencv2/opencv.hpp>
#include <iostream>
#include <string>

using namespace std;
using namespace cv;

void run_lesson_3_resize()
{
	Mat original = imread("image_car.jpg", cv::IMREAD_UNCHANGED);
	Mat orignal_down, orignal_down2;

	auto rows = original.rows;
	auto cols = original.cols;

	//resize(orginal, down2, Size(700, 200),0, 0, INTER_NEAREST);
	resize(original, orignal_down2, Size(), 0.6, 0.6, INTER_AREA);
	cout << "rows: " << rows << " cols: " << cols << endl;

	resize(original, orignal_down,Size(), 0.6, 0.6, INTER_LINEAR);

	imshow("orignal car", original);
	// waitKey();

	imshow("down scale car", orignal_down);
	// waitKey();

	imshow("down scale car 2", orignal_down2);
	waitKey();

	destroyAllWindows();

}

void run_lesson_3_resize_2()
{
	Mat original = imread("image_car.jpg", cv::IMREAD_UNCHANGED);
	Mat res_linear, res_nearest, res_area, res_cubic;

	auto rows = original.rows;
	auto cols = original.cols;


	resize(original, res_area, Size(), 0.2, 0.4, INTER_AREA);
	resize(original, res_linear, Size(), 0.2, 0.4, INTER_LINEAR);
	resize(original, res_nearest, Size(), 0.2, 0.4, INTER_NEAREST);
	resize(original, res_cubic, Size(), 0.2, 0.4, INTER_CUBIC);
	
	Mat a, b, c;

	vconcat(res_linear, res_area,a );
	vconcat(res_nearest, res_cubic, b);
	vconcat(a, b, c);

	// horizontal
	Mat hResualt;
	vector<Mat> res = { res_area, res_linear, res_nearest, res_cubic };
	hconcat(res, hResualt);

	imshow("linear, area, nearest, cubic", c);
	imshow("area, linear, nearest, cubic", hResualt);
	waitKey();

	destroyAllWindows();

}