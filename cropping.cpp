#include <opencv2/opencv.hpp>
#include <iostream>


void run_lesson_4()
{
	cv::Mat img = cv::imread("test.jpg", cv::IMREAD_UNCHANGED);
	std::cout << "height: " << img.rows << std::endl;
	std::cout << "height: " << img.size().height << std::endl;
	std::cout << "width: " << img.cols << std::endl;
	std::cout << "width: " << img.size().width << std::endl;
	std::cout << "channels: " << img.channels() << std::endl;

	// croping
	//cv::Mat croped_img = img(cv::Range(180, 750), cv::Range(280, 920)); // img() ==> operator overloading, (rows(height), cols(width))
	int x = 280, y = 180;
	int width = 500;
	int height = 470;
	cv::Rect roi(x, y, width, height);

	cv::Mat croped_img = img(roi); //


	cv::imshow("img", img);
	cv::waitKey();
	cv::imshow("croped", croped_img);
	cv::waitKey();

}

void run_lesson_4_patching()
{
	cv::Mat img = cv::imread("test.jpg", cv::IMREAD_UNCHANGED);

	cv::Mat img_copy = img.clone();
	int imgheight = img.rows;
	int imgwidth = img.cols;

	int M = 76;
	int N = 105;
	int x1{}, y1{};

	for (int y = 0; y < imgheight; y += M)
	{
		for (int x = 0; x < imgwidth; x += N)
		{
			if ((imgheight - y) < M || (imgwidth - x) < N)
				break;

			y1 = std::min(y + M, imgheight);
			x1 = std::min(x + N, imgwidth);

			cv::Mat tiles = img_copy(cv::Range(y, y1), cv::Range(x, x1));
			imwrite("saved_patches/tile" + std::to_string(x) + '_' + std::to_string(y) + ".jpg", tiles);

			cv::rectangle(img, cv::Point(x, y), cv::Point(x1, y1), cv::Scalar(0, 255, 0), 1);

		}
	}

	//for (int y = 0; y < imgheight; y = y + M)
	//{
	//	for (int x = 0; x < imgwidth; x = x + N)
	//	{
 //           if ((imgheight - y) < M || (imgwidth - x) < N)
 //           {
 //               break;
 //           }
 //           y1 = y + M;
 //           x1 = x + N;
 //           std::string a = std::to_string(x);
 //           std::string b = std::to_string(y);

 //           if (x1 >= imgwidth && y1 >= imgheight)
 //           {
 //               x = imgwidth - 1;
 //               y = imgheight - 1;
 //               x1 = imgwidth - 1;
 //               y1 = imgheight - 1;

 //               // crop the patches of size MxN
 //               cv::Mat tiles = img_copy(cv::Range(y, imgheight), cv::Range(x, imgwidth));
 //               //save each patches into file directory
 //               imwrite("saved_patches/tile" + a + '_' + b + ".jpg", tiles);
 //               cv::rectangle(img, cv::Point(x, y), cv::Point(x1, y1), cv::Scalar(0, 255, 0), 1);
 //           }
 //           else if (y1 >= imgheight)
 //           {
 //               y = imgheight - 1;
 //               y1 = imgheight - 1;

 //               // crop the patches of size MxN
 //               cv::Mat tiles = img_copy(cv::Range(y, imgheight), cv::Range(x, x + N));
 //               //save each patches into file directory
 //               imwrite("saved_patches/tile" + a + '_' + b + ".jpg", tiles);
 //               cv::rectangle(img, cv::Point(x, y), cv::Point(x1, y1), cv::Scalar(0, 255, 0), 1);
 //           }
 //           else if (x1 >= imgwidth)
 //           {
 //               x = imgwidth - 1;
 //               x1 = imgwidth - 1;

 //               // crop the patches of size MxN
 //               cv::Mat tiles = img_copy(cv::Range(y, y + M), cv::Range(x, imgwidth));
 //               //save each patches into file directory
 //               imwrite("saved_patches/tile" + a + '_' + b + ".jpg", tiles);
 //               rectangle(img, cv::Point(x, y), cv::Point(x1, y1), cv::Scalar(0, 255, 0), 1);
 //           }
 //           else
 //           {
 //               // crop the patches of size MxN
 //               cv::Mat tiles = img_copy(cv::Range(y, y + M), cv::Range(x, x + N));
 //               //save each patches into file directory
 //               imwrite("saved_patches/tile" + a + '_' + b + ".jpg", tiles);
 //               rectangle(img, cv::Point(x, y), cv::Point(x1, y1), cv::Scalar(0, 255, 0), 1);
 //           }
	//	}
	//}

    cv::imshow("Patched Image", img);
    imwrite("patched.jpg", img);
    cv::waitKey();
    cv::destroyAllWindows();

}