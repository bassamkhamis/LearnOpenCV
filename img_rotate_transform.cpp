#include <opencv2/opencv.hpp>
#include <iostream>

using namespace cv;
using namespace std;

void run_lesson_5_image_rotate()
{
	Mat img = imread("image-15.png", IMREAD_UNCHANGED);
	//resize(img, img, Size(640, 640), INTER_CUBIC);
	imshow("original img", img);
	waitKey(); // defualt argument 0 ==> infinite

	double angle = -45;

	// calcuale center of roation

	Point2f center((img.cols - 1) / 2.0f, (img.rows - 1)  / 2.0f);

	/*
	pure rotation matrix	
	|cos @ sin @  |
	|-sin @ cos @ |	
	*/
	Mat rotation_matrix = getRotationMatrix2D(center, angle, 1);

	Mat rotated_img;
	warpAffine(img, rotated_img, rotation_matrix, img.size());

	imshow("rotated img", rotated_img);
	waitKey();

	img.release();
	rotation_matrix.release();
	rotated_img.release();
	destroyAllWindows();

}

void run_lesson_5_image_transalte()
{
	Mat img = imread("image-15.png", IMREAD_UNCHANGED);
	imshow("image",img);
	waitKey();

	float tx = img.cols / 8.0f, ty = img.rows / 8.0f;
	float warp_matrix[] = {1, 0, tx, 0, 1, ty};
	Mat translation_matrix = Mat(2, 3, CV_32F, warp_matrix);

	Mat translated_image;
	warpAffine(img, translated_image,translation_matrix,img.size() + Size((int)tx, (int)ty),1 , 0, Scalar(255,255,255));

	imshow("translated_img", translated_image);
	waitKey();

	img.release();
	translation_matrix.release();
	translated_image.release();

	destroyAllWindows();
}

void run_lesson_5_affine_matrix()
{
	Mat src = imread("image-15.png", IMREAD_UNCHANGED);

	// this express custom relation between 2 images
	Point2f srcTri[3];
	srcTri[0] = Point2f(0.f, 0.f);
	srcTri[1] = Point2f(src.cols - 1.f, 0.f);
	srcTri[2] = Point2f(0.f, src.rows - 1.f);

	Point2f dstTri[3];
	dstTri[0] = Point2f(0.f, src.rows * 0.33f);
	dstTri[1] = Point2f(src.cols * 0.85f, src.rows * 0.25f);
	dstTri[2] = Point2f(src.cols * 0.15f, src.rows * 0.7f);

	Mat warp_mat = getAffineTransform(srcTri, dstTri);
	Mat warp_dst;//= Mat::zeros(src.rows, src.cols, src.type());
	warpAffine(src, warp_dst, warp_mat, warp_dst.size());

	Point center = Point(warp_dst.cols / 2, warp_dst.rows / 2);
	double angle = -50.0;
	double scale = 0.6;

	Mat rot_mat = getRotationMatrix2D(center, angle, scale);
	Mat warp_rotate_dst;
	warpAffine(warp_dst, warp_rotate_dst, rot_mat, warp_dst.size());

	imshow("Source image", src);
	imshow("Warp", warp_dst);
	imshow("Warp + Rotate", warp_rotate_dst);
	waitKey();

	src.release();
	warp_mat.release();
	warp_dst.release();
	warp_rotate_dst.release();

	destroyAllWindows();
}