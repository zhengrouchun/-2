#include <iostream>
using namespace std;
typedef double EleType
typedef struct
{
	double real;
	double img;
}Complex;
void initComplex(Complex* &z)
{
	z=new Complex;
}
void delete(Complex*&z)
{
	
}
void  AssignComplex(double v1,double v2,Complex*&z)
{
	z=new Complex;
	v1=z->real;
	v2=z->img;
}
void disComplex(Complex*z)
{
	if(z->img<0)
	{
		cout<<z->real<<"+"<<z->img<<endl;
	}
	else if(z->img>0)
	{
		cout<<z->real<<"-"<<z->img<<endl;
	}
	else
	{
		cont<<z->real<<endl;
	}
	 
}
void add(Complex* a,Complex*b,Complex*&z)
{
	z->real=a->real+b->real;
	z->img=a->img+b->img;
}
void mul(Complex* a,Complex*b,Complex*&z)//乘 
{
	z->rel=(a->rel*b->rel)-(a->img*b->img);
	z->img=(a->rel*b->img)+(a->img*b->rel);
}
void div(Complex* a,Complex*b,Complex*&z)//除
{
	z->rel=(a->rel*b->rel-a->img*b->img)/(b->rel*b->rel+b->img*b->img);
	z->img=(a->rel*b->img+a->img*b->rel)/(b->rel*b->rel+b->img*b->img);
}
void mol(Complex* a,double z)
 {
 	z=sqrt(a->real*a->real+a->img*a->img); 	
 }
 void destroy(Complex*&z)
 {
 	z->real=0;
 	z->img=0;
 }
int main()
{
	Complex*x;
	double a,b;
	cout<<"请输入复数的实部"；cin>>a;cout<<endl;
	cout<<"请输入复数的虚部"；cin>>b;cout<<endl;
	AssignComplex(a,b,x);
	cout<<"复数为"； disComplex(x);cout<<endl;
	Complex*y;
	cout<<"请输入复数的实部"；cin>>c;cout<<endl;
	cout<<"请输入复数的虚部"；cin>>d;cout<<endl;
	AssignComplex(c,d,y);
	cout<<"复数为"； disComplex(y);cout<<endl; 
	Complex*sum;
	add(x,y,sum);
	cout<<"复数和为";disComplex(sum);cout<<endl; 
	Complex*res1;
	mul(x,y,res1);
    cout<<"复数乘积为";disComplex(res1);cout<<endl;
	Complex*res2;
	div(x,y,res2);
	cout<<"复数除结果为";disComplex(res2);cout<<endl;
	Complex*res3;
	mol(x,y,res3);
	cout<<"复数取模结果为";disComplex(res3);cout<<endl;
	Complex*res4;
	destroy(x,y,res4);
	cout<<"销毁结果为";disComplex(res3);cout<<endl;     
}




