#include <iostream>
#include <iomanip>
using namespace std;
//This program calculates a linear equation from a set of data pairs. It finds the slope and y-intercept and shows
//it to the user.
//Author: Badtothebunny
//This function below helps calculate the y-intercept and slope for the linear equation.
float slope (float &w, float &z, int size, float &c)
{
	float xsum=0,ysum=0,n=0,xav,yav;
	int cnt=0;
	//The for loop here calculates the sum of the x values and y values, which will be useful soon.
	for (j=0; j<size-1; j++)
	{
		//This while loop is added because its possible user didn't enter max amount of data.
		while (w[j] != 0 && z[j]!= 0)
		{
			xsum+=w[j];
			ysum+=z[j];
			j++;
			cnt++;
		}
	}
	//Now to calculate the averages.
	xav=xsum/cnt;
	yav=ysum/cnt;
	//Last is to calculate the slope.
	n=((xsum*ysum-xsum)*yav)/((xsum*xsum-xsum)*xav)
	//Before we can return the slope, we have to calculate the y-intercept, which is a reference variable.
	c=yav-(n*xav);
	return n;
}
int main(int argc, char** argv) 
{
	int y[15],i=0,flag=0;
	float x[15],m,b=0;
	//This while loop is to collect the data from the user.
	while (i<15 && flag == -1)
	{
		cout<<"Enter the temperature and resistance separated by a space (Entering -1 terminates):"<<endl;
		cin>>x[i]>>y[i];
		if (x[i] != -1 && y[i] != -1)
			i++;
		else 
			flag = -1;
		if (i == 15)
			cout<<"Max amount of data has been entered.";
	}
	//Here I'm finding the slope by using the function I wrote.
	m=slope(&x[15], &y[15], 15, &b);
	//Now it is time to show the user the linear data we calculated.
	cout<<"Linear equation: y="<<m<<"x+"<<b<<endl<<"Temperature(x)"<<setw(7)<<"Resistance(y)";
	//Here I am using a while loop to output the data. 
	i=0;
	while (x[i] != 0 || y[i] != 0)
	{
		cout<<x[i]<<setprecision (6)<<y[i];
		i++;
	}
}

