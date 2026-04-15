
#include <iostream>
using namespace std;
class time;
class speed{
	int s;
	public:
		speed(int s){
			this->s=s;
		}
	friend void calculatedistance(speed , time);
};
class time{
    double t;
    public:
		time(double t){
			this->t=t;
		}
	friend void calculatedistance(speed , time);
};
void calculatedistance(speed s1 , time t1){
	cout<<"distance is: "<<s1.s*t1.t<<"km"<<endl;
}
int main(){
       speed s1(60);
       time t1(2);
       calculatedistance(s1 , t1);
}
