#include <iostream>
#include <string>
using namespace std ;

struct match{
string team1;
string team2;
string date;
string time;
int score1;
int score2;
string status;
};

match matches[200];
int matchescount = 0;

////////////////////////////////////////here is the (update match result) function definition

void UpdateMatchResult(){
    
///////////////////////////////////////here we print the upcoming matches
cout<<"update match results"<<endl;
bool upcoming = false ;
cout<<"current upcoming matches"<<endl;
for ( int i = 0 ; i < matchescount ; i++ )
{

if( matches[i].status == "upcoming" ){
cout<<matches[i].team1<<" "<<matches[i].team2<<" "<<matches[i].date<<" "<<matches[i].time<<endl;
upcoming = true ;
}
}

if(!upcoming)
{
cout<<"there is no upcoming matches !!!"<<endl;
return;
}



/////////////////////here we input the two teams

string input_team1 ;
string input_team2 ;
cout<<"enter team 1"<<endl;
cin>>input_team1;
cout<<"enter team 2"<<endl;
cin>>input_team2;


////////////////////here we search for the match 

bool matchfound = false ;
for ( int i = 0 ; i < matchescount ; i++ ) 
{    
if( matches[i].team1 == input_team1 && matches[i].team2 == input_team2 && matches[i].status == "upcoming" ){   
cout << "Match found!"<<endl;
cout <<"Enter final score for " << matches[i].team1<<endl;
cin >> matches[i].score1;            
cout << "Enter final score for " << matches[i].team2 <<endl;
cin >> matches[i].score2;
matches[i].status = "past";             
cout << "Match updated successfully!" << endl;
matchfound = true;
break;
}
}

if(!matchfound)
cout <<"Error: Match not found or it is already in the past. Please check your spelling."<< endl;


}
