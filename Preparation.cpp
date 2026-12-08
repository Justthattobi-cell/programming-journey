#include<iostream>
#include<string>

using namespace std;




int main (){
    int coursesOfferining;
    int counter=0;
   

    cout<< "How many courses are you offering" << endl;
    cin>> coursesOfferining;
     string SubjectList[coursesOfferining];
    int SubjectScore [coursesOfferining];
    int UnitScore[coursesOfferining];


     while (counter<coursesOfferining){
    cout<< "What are the courses you're offering " << endl;   
    cin>> SubjectList[counter];
     counter++;}

     //Updating the value of counter
     counter=0;

    while (counter<coursesOfferining){
    cout<< "What's your score in "<< SubjectList[counter] << endl;   
    cin>> SubjectScore[counter];
 
           
    if (SubjectScore[counter]>70)
    {
            cout<< "Invalid!!" << endl;   
          cout<< "What's your score in "<< SubjectList[counter] << endl; 
       cin>> SubjectScore[counter]; 
       
    }
        
    }
   
     counter++;
     





    return 0;

}