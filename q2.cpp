

#include<iostream>
using namespace std;
class ballsfaced;
class runs{
	int r;
	public:
		runs(int r){
		   this->r=r;
		}
	friend void calculateStrikeRate(runs , ballsfaced);
};
class ballsfaced{
	int b;
	public:
		ballsfaced(int b){
		   this->b=b;
		}
	friend void calculateStrikeRate(runs , ballsfaced);
};
void calculateStrikeRate(runs r1 , ballsfaced b1){
	cout<<"strike rate : "<<((double)r1.r/ b1.b )*100;
}
int main(){
	runs r1(85);
	ballsfaced b1(60);
	calculateStrikeRate(r1 , b1);
}
