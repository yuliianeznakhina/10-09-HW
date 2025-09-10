//#include<iostream>
//using namespace std;
//
//class Elevator
//{
//	int min;
//	int max;
//	int position;
//	bool state;
//public:
//	Elevator(int _min, int _max): min(_min), max(_max)
//	{
//		position = min;
//		state = false;
//	}
//	Elevator()
//	{
//		min = 0;
//		max = 0;
//		position = 0;
//		state = false;
//	}
//
//	void SetRange(int _min, int _max)
//	{
//		min = _min;
//		max = _max;
//		position = _min;
//	}
//	void SetState(bool working)
//	{
//		state = working;
//	}
//	bool GetState()
//	{
//		return state;
//	}
//	int GetPosition()
//	{
//		return position;
//	}
//	void CallElevator(int floor)
//	{
//		position = floor;
//	}
//};
//
//int main()
//{
//	Elevator obj1;
//	obj1.SetRange(1, 7);
//	obj1.SetState(true);
//	bool working = obj1.GetState();
//	if (working)
//	{
//		cout << "The elevator is working.\n";
//	}
//	else {
//		cout << "The elevator is not working.\n";
//	}
//	obj1.CallElevator(3);
//	cout << "The elevator is at floor " << obj1.GetPosition();
//}