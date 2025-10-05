#include <opencv2/opencv.hpp>
#include <iostream>
#include <string>

// Namespace nullifies the use of cv::function();
using namespace std;
using namespace cv;

void run_lesson_2_play_video() {

	cv::VideoCapture vid_capture("output.mp4"); //"vid_planner.mp4"

	if (vid_capture.isOpened())
	{
		cout << "Frames Per Second: " << vid_capture.get(CAP_PROP_FPS) << endl;

		cout << "Frame counts: " << vid_capture.get(CAP_PROP_FRAME_COUNT) << endl;

		auto frame_width = vid_capture.get(CAP_PROP_FRAME_WIDTH);
		auto frame_height = vid_capture.get(CAP_PROP_FRAME_HEIGHT);

		cout << "frame width: " << frame_width << endl;
		cout << "frame height: " << frame_height << endl;

		while (vid_capture.isOpened())
		{
			// read frames
			Mat frame;
			auto success = vid_capture.read(frame);

			if (success)
				imshow("frames", frame);
			else
			{
				cout << "cannot read frame! \n";
				break;
			}

			int key = waitKey(16);
			if (key == 'q') // q=113
			{
				cout << "some key pressed: " << key << endl;
				break;
			}
		}
	}
	else
	{
		cout << "Error cannot open the video! \n";
	}

	vid_capture.release();
	destroyAllWindows();
}

void run_lesson_2_record_video() 
{
	cv::VideoCapture vid_capture(1); //"vid_planner.mp4"

	if (!vid_capture.isOpened())
	{
		cout << "Error cannot open the video! \n";
		return ; 
	}

	auto fps = vid_capture.get(CAP_PROP_FPS);
	cout << "frame per second: " << fps << endl;
	int frame_width = static_cast<int>(vid_capture.get(CAP_PROP_FRAME_WIDTH));
	int frame_height = static_cast<int>(vid_capture.get(CAP_PROP_FRAME_HEIGHT));
	Size frame_size(frame_width, frame_height);

	//cv::VideoWriter vid_writer("output.mp4", VideoWriter::fourcc('M', 'J', 'P', 'G'), fps, frame_size);
	cv::VideoWriter vid_writer("output.mp4", VideoWriter::fourcc('X', 'V', 'I', 'D'), fps, frame_size);

	while (vid_capture.isOpened())
	{

		// read frames
		Mat frame;
		auto success = vid_capture.read(frame);

		if (success)
		{
			imshow("frame", frame);
			vid_writer.write(frame);
		}
		else
		{
			cout << "cannot read frame! \n";
			break;
		}

		int key = waitKey(16);
		if (key == 'q') // q=113
		{
			cout << "some key pressed: " << key << endl;
			break;
		}

	}

	vid_capture.release();
	vid_writer.release();
	destroyAllWindows();
}