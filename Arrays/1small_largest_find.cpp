
/*find the size of array
 total size 
 int mark[]={95,96,97,98,99};
 cout<<sizeof(mark);

 size of array
 int mark[]={95,96,97,98,99};

 cout<<sizeof(mark)/sizeof(int);
*/

/* find the smallest and largest number on on array.

 #include<iostream>
 using namespace std;
 int main(){
    int mark[]={5,15,22,1,-15,-24};
    int size=6;              
    int smallest= INT8_MAX;
    int largest= INT8_MIN;                              //OR
    for(int i=0;i<size;i++){                           //for(int i=0;i<size;i++){   
       smallest = min(mark[i], smallest);             // if(mark[i]<smallest){
       largest = max(mark[i],largest);               //   smallest=mark[i]; as same as for largest.}
    }                                                 if(marks[i]>largest){largest=marks[i];}
    cout<<"smallest= "<<smallest<<endl;
    cout<<"largest= "<<largest<<endl;
    return 0;
}*/

/*by function
 #include<iostream>
 using namespace std;
 int find(int arr[],int size,int smallest){
    for(int i=0;i<size;i++){
     if(arr[i]<smallest){
      smallest=arr[i];
     }
    }
    return smallest;
 }
 int main(){
 int arr[]={45,12,89,3,67};
 //int size=sizeof(arr)/sizeof(int);
 int size=5;
 int smallest=INT8_MAX;
 find(arr,size,smallest);
 return 0;
}*/

// interview

/* Find the second-largest number (distinct).
 #include<iostream>
 using namespace std;
 int main(){
    int seclargest = INT8_MIN; //its a negative infinity number.
    int largest = INT8_MIN;
    int arr[]={10,5,20,8,20,15};
    //expacted:- 15
    for(int i=0;i<=5;i++){
       if(arr[i]>largest){
          seclargest=largest;
          largest=arr[i];
       }
       else if(arr[i]>seclargest && arr[i]<largest){
        seclargest=arr[i];
       }
    }
    cout<<"largest num:-"<<largest<<endl;
    cout<<"second largest num:-"<<seclargest;
}*/

// by vector

 #include<iostream>
 #include<vector>
 #include<climits>
 using namespace std;
 int main(){
    vector<int> v={10,15,1,20,55};
    int largest=INT_MIN;
    int smallest=INT_MAX;
    int seclargest=INT_MIN;
    for(int i=0;i<v.size();i++){
        if(v[i]>largest){
           seclargest=largest;
            largest=v[i];
        }
        else if(v[i]>seclargest && v[i]<largest){
            seclargest=v[i];
        }
        else if(v[i]<smallest){
            smallest=v[i];
        }
    }
    cout<<"largest:-  "<<largest<<endl;
    cout<<"smallest:-  "<<smallest<<endl;   
    cout<<"Second largest:-  "<<seclargest<<endl;
}