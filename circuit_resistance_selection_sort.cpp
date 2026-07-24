#include <iostream>
using namespace std;
class Circuit{
    int R1,R2,R3;
public:
    void SetData(int r1,int r2,int r3)
    {
        R1=r1;
        R2=r2;
        R3=r3;
    }
   int EquivCkt()
    {
        int equiv = R1 + ((R2 * R3) / (R2 + R3));
        return equiv;
    }
    void AfterSorting()
    {
       cout << EquivCkt() << " ";

    }




};


int main() {
    /*
    int n=6;
    int a[]={7,4,10,8,3,1};
    cout<< "Before Sorting"<<endl;
    for(int i=0;i<n;i++){
        cout<<a[i]<< " ";
    }
    cout<<endl;
    for(int i=0;i<n-1;i++){
        int min_idx=i;
        for(int j=i+1;j<n;j++){
            if(a[j]<a[min_idx]){
                min_idx=j;
            }
        }
        swap(a[i],a[min_idx]);
    }
    cout<< "After Sorting"<<endl;
    for(int i=0;i<n;i++){
        cout<<a[i]<< " ";
    }
    */
    Circuit ckt[4];
    ckt[0].SetData(10,11,12);
    //ckt[0].EquivCkt();
    ckt[1].SetData(7,8,9);
    //ckt[1].EquivCkt();
    ckt[2].SetData(4,5,6);
    //ckt[2].EquivCkt();
    ckt[3].SetData(1,2,3);
    //ckt[3].EquivCkt();
    for(int i=0;i<4;i++)
    {
         cout<< "Equivalent Resistance= "<<ckt[i].EquivCkt()<<endl;

    }
    cout<<"After Sorting The Equivalent Resistances"<<endl;
    for(int i=0;i<4-1;i++)
    {
        int min_idx=i;
        for(int j=i+1;j<4;j++)
        {
            if(ckt[j].EquivCkt()<ckt[min_idx].EquivCkt())
            {
                min_idx=j;

            }
        }
        swap(ckt[i],ckt[min_idx]);
    }
    for(int i=0;i<4;i++)
    {
         ckt[i].AfterSorting();
    }



    return 0;
}
