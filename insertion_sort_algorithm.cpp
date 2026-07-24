#include <iostream>
using namespace std;


int main() {
    int n=6;
    int a[]={5,4,10,1,6,2};
    cout<< " Before Sorting:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<< " ";
    }
    cout<<endl;
    for(int i=1;i<n;i++)
    {
        int temp=a[i];
        int j=i-1;
        while(j>=0 && a[j]>temp)
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=temp;
    }
    cout<< " After Sorting:"<<endl;
     for(int i=0;i<n;i++)
    {
        cout<<a[i]<< " ";
    }
    cout<<endl;

    return 0;
}
