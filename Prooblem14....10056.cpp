#include <iostream>
#include <cstdlib>
#include <cmath>
#include <iomanip>
using namespace std;
int main()
{
	int a;
	cin>>a;
	while(a--) {
		int n,q;
		double p,s;
		cin>>n>>p>>q;
		if(p==0.0){s=0.0;
				  }
		else{
		s=(p*pow(1-p,q-1))/(1-pow(1-p,n));
		}
		cout<<fixed<<setprecision(4)<<s<<"\n";
	}
	return 0;
}
