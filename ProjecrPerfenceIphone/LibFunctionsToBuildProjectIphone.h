#ifndef LIBFUNCTIONSTOBUILDPROJECTIPHONE_H_INCLUDED
#define LIBFUNCTIONSTOBUILDPROJECTIPHONE_H_INCLUDED


#define RESET   "\033[0m"
#define BG_GREEN   "\033[42m"




#include <iostream>
using namespace std ;


enum enModelIphone
{
	iphone11 = 1 ,
	iphone12 = 2 ,
	iphone13 = 3 ,
	iphone14 = 4 ,
	iphone15 = 5 ,
	iphone16 = 6 ,
	iphone17 = 7
};



struct stPrefrencesIphone
{
	string NameIphone ;
	string Proccessore ;
	string HowManyMoney ;
	string Color ;
	string QualityVideo ;
};

struct stModelIphone
{
	enModelIphone Model ;
	stPrefrencesIphone Prefrences ;
};


namespace LibProjectIphone
{

void PrintMenueIphone ()
 {
 	printf("iphone11 = %d \n" , 1) ;
 	printf("iphone12 = %d \n" , 2) ;
 	printf("iphone13 = %d \n" , 3) ;
 	printf("iphone14 = %d \n" , 4) ;
 	printf("iphone15 = %d \n" , 5) ;
 	printf("iphone16 = %d \n" , 6) ;
 	printf("iphone17 = %d \n" , 7) ;


 	printf("\n***************************** \n") ;
 }


int ReadChoiceUserToIphone ()
 {
 	int Number = 0 ;


 	printf("Choice Model Iphone : ") ;
 	cin >> Number ;


 	return Number ;
 }



void PrintPerfences ( stModelIphone Iphone )
 {

 	printf("%s\n", "========================================== \n" );

 	cout << BG_GREEN ;
 	printf("%s", "The Name Iphone " );
 	cout << RESET ;

 	cout << " " << Iphone.Prefrences.NameIphone << endl ;

 	cout << endl ;

 	cout << BG_GREEN ;
 	printf("%s", "The Proccessore " );
 	cout << RESET ;

 	cout << " " << Iphone.Prefrences.Proccessore << endl ;

 	cout << endl ;

 	cout << BG_GREEN ;
 	printf("%s", "Money " );
 	cout << RESET ;

 	cout << " " << Iphone.Prefrences.HowManyMoney << endl ;

 	cout << endl ;

 	cout << BG_GREEN ;
 	printf("%s", "Color Iphone " );
 	cout << RESET ;

 	cout << " " << Iphone.Prefrences.Color << endl ;

 	cout << endl ;

 	cout << BG_GREEN ;
 	printf("%s", "The Quality Video " );
 	cout << RESET ;

 	cout << " " << Iphone.Prefrences.QualityVideo << endl ;


 	printf("%s\n", "========================================== \n" );
 }




void FillIphonePerfences (stModelIphone &Iphone , int Number )
 {
 	Iphone.Model = enModelIphone(Number) ;

 	switch ( Iphone.Model )
 	{
 		case iphone11 :

 			Iphone.Prefrences.NameIphone = "Iphone 11 " ;
 			Iphone.Prefrences.Proccessore = "M2 , this speed Proccessore 3.40G " ;
 			Iphone.Prefrences.HowManyMoney = "400$" ;
 			Iphone.Prefrences.Color = "Yellow" ;
 			Iphone.Prefrences.QualityVideo = "1080p" ;

 			PrintPerfences(Iphone) ;

 		break ;


 		case iphone12 :

 			Iphone.Prefrences.NameIphone = "Iphone 12 " ;
 			Iphone.Prefrences.Proccessore = "M3 , this speed Proccessore 3.60G " ;
 			Iphone.Prefrences.HowManyMoney = "469$" ;
 			Iphone.Prefrences.Color = "Black" ;
 			Iphone.Prefrences.QualityVideo = "1080p" ;

 			PrintPerfences(Iphone) ;

 		break ;


 		case iphone13 :

 			Iphone.Prefrences.NameIphone = "Iphone 13 " ;
 			Iphone.Prefrences.Proccessore = "M3 , this speed Proccessore 3.90G " ;
 			Iphone.Prefrences.HowManyMoney = "499$" ;
 			Iphone.Prefrences.Color = "Black" ;
 			Iphone.Prefrences.QualityVideo = "2160p" ;

 			PrintPerfences(Iphone) ;

 		break ;


 		case iphone14 :

 			Iphone.Prefrences.NameIphone = "Iphone 14 " ;
 			Iphone.Prefrences.Proccessore = "M4 , this speed Proccessore 4.00G " ;
 			Iphone.Prefrences.HowManyMoney = "599$" ;
 			Iphone.Prefrences.Color = "Red" ;
 			Iphone.Prefrences.QualityVideo = "2160p" ;

 			PrintPerfences(Iphone) ;

 		break ;

 		case iphone15 :

 			Iphone.Prefrences.NameIphone = "Iphone 15 " ;
 			Iphone.Prefrences.Proccessore = "M4 , this speed Proccessore 4.50G " ;
 			Iphone.Prefrences.HowManyMoney = "650$" ;
 			Iphone.Prefrences.Color = "Yellow" ;
 			Iphone.Prefrences.QualityVideo = "4240p" ;

 			PrintPerfences(Iphone) ;

 		break ;

 		case iphone16 :

 			Iphone.Prefrences.NameIphone = "Iphone 16 " ;
 			Iphone.Prefrences.Proccessore = "M4 , this speed Proccessore 4.60G " ;
 			Iphone.Prefrences.HowManyMoney = "699$" ;
 			Iphone.Prefrences.Color = "Green" ;
 			Iphone.Prefrences.QualityVideo = "4240p" ;

 			PrintPerfences(Iphone) ;

 		break ;

 		case iphone17 :

 			Iphone.Prefrences.NameIphone = "Iphone 17 " ;
 			Iphone.Prefrences.Proccessore = "M4 , this speed Proccessore 4.99G " ;
 			Iphone.Prefrences.HowManyMoney = "800$" ;
 			Iphone.Prefrences.Color = "Blue" ;
 			Iphone.Prefrences.QualityVideo = "4240p" ;

 			PrintPerfences(Iphone) ;

 		break ;


 		default :

 			Iphone.Prefrences.NameIphone = "Iphone 17 " ;
 			Iphone.Prefrences.Proccessore = "M4 , this speed Proccessore 4.99G " ;
 			Iphone.Prefrences.HowManyMoney = "800$" ;
 			Iphone.Prefrences.Color = "Blue" ;
 			Iphone.Prefrences.QualityVideo = "4240p" ;

 			PrintPerfences(Iphone) ;


 	}
 }



void ChoiceIphone ( int Number )
 {
 	stModelIphone Prefrences ;
 	FillIphonePerfences(Prefrences , Number) ;
 }


void ReadAgainOrNot ()
 {
 	cout << "Are You Again [Y/N] : " ;
 }


void StartProgram ()
 {
	stModelIphone Iphone ;

	char Again = 'Y' ;

	do
	{
		PrintMenueIphone() ;
		ChoiceIphone(ReadChoiceUserToIphone()) ;

		ReadAgainOrNot() ;
		cin >> Again ;
	}
	while( Again == 'Y' || Again == 'y') ;
 }
}


#endif // LIBFUNCTIONSTOBUILDPROJECTIPHONE_H_INCLUDED
