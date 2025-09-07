#include<iostream>
#include<cmath>
#include<iomanip>
#include <cstdlib>
#include <Windows.h>
#include <thread>
#include <chrono>


#define RESET   "\033[0m"
#define RED     "\033[31m"
#define YELLOW  "\033[33m"
#define CYAN    "\033[36m"
using namespace std;



// THESE FUNCTIONS ARE USED FOR DISPLAYING GUIDE,LIMITATIONS,GIVENS,SOLUTIONS,ANSWERS
void guideOnUsage() {

cout<<"\t\t\033[1;31mGUIDE ON HOW TO USE GROWTH AND DECAY CALCULATOR\033[0m\n\n";
cout<<"\t\033[1;32mUser Interactions:\033[0m\n\t\t\tThe program starts by displaying a prompt asking the user about the nature of the problem (missing initial population or not).\n\tIt takes various inputs from the user, such as times, populations, units, choices (e.g., doubling population or not), etc., to set up the problem-solving process.\n\n";
cout<<"\t\033[1;32mProblem Solving: \033[0m\n\t\t\tBased on user choices, the program determines whether the problem involves finding the initial population or other values.\n\tIt calculates or derives missing values using differential equations related to exponential growth/decay.Functions like getC, getK, getP are used \n\tto compute constants, growth/decay rates, and missing population or time values.\n\n";
cout<<"\t\033[1;32mDisplaying Solutions:\033[0m\n\t\t\tThe program displays the given values, solutions for constants (c or k), and the calculated or derived population or time values.\n\tIt also offers an option to convert time units (if requested) and calculates rates based on certain times.\n\n";
cout<<"\t\n\033[1;32m\tLooping and User Interaction:\033[0m\n\t\t\tThe program asks the user if they want to solve another problem.If the user agrees, the program reiterates \n\tthrough the process. If not, the program exits.\n\n";
cout<<"\t\033[1;32mFunctional Breakdown:\033[0m\n\t\t\t givenA and givenB functions display the given values for the problems.solutionC and solutionK functions calculate \n\tconstants (c or k) based on the problem setup.getK and getP functions calculate values for k and missing populations or times.solutionP and solutionR \n\tfunctions display solutions for populations and rates based on given or derived values.conversion function allows converting time units based on user choice.\n\n";

}

void calculatorLimitations() {
    cout << "\t\t\t\t\t                                    " << endl;
cout<<"\t\t\t\t\033[1;31mLIMITATIONS OF GROWTH AND DECAY CALCULATOR\033[0m\n\n";
cout<<"\t\033[1;32mI:\033[0m\n\t\t\tIt can only convert the time unit from centuries  to years.\n";
cout<<"\t\033[1;32mII:\033[0m\n\t\t\tWhen you are going to input the time unit you must have to input  the exact spelling.\n";
cout<<"\t\033[1;31m\033[0m \t\tIf the time unit is \" yrs \", the program can\'t read, it must be exact spelling  \" years\"";
cout<<"\t\n\033[1;32m\tIII:\033[0m\n\t\t\tIt can\'t solve if the problem being ask is half life.\n";
cout<<"\t\033[1;32mIV:\033[0m\n\t\t\t Can\'t solve fraction form problem. It cant solve  if the problem has double.\n";
cout<<"\t\033[1;32mV:\033[0m\n\t\t\tWithout the compiler the application can't run.\n";
cout<<"\t\033[1;32mVI:\033[0m\n\t\t\tOnly growth and decay problems can be solve.\n";
cout<<"\t\033[1;32mVII:\033[0m\n\t\t\t Uniform units\n";
cout<<"\t\033[1;32mVIII:\033[0m\n\t\t\t Limited conversion\n";
cout<<"\t\033[1;32mIX:\033[0m\n\t\t\t Limited choices\n";
cout<<"\t\033[1;32mX:\033[0m\n\t\t\t Choices are limits  to inputted numbers\n";
}



double givenA(double Time1,double Population1,double Time2,double Population2,string unitP,string unittime) {               // GIVEN

    cout<<CYAN<<"@t = "<<Time1<<" "<<unittime<<", "<<"P/Q = "<<Population1<<" "<<unitP<<endl<<RESET;
    cout<<CYAN<<"@t = "<<Time2<<" "<<unittime<<", "<<"P/Q = "<<Population2<<" "<<unitP<<endl<<RESET;
    return 0;
}

double givenB(double iTime,double iPopulation,double Population1,double Time1,string unitP,string unittime) {

    cout<<"@t = "<<iTime<<" "<<unittime<<", "<<"P/Q = "<<iPopulation<<" "<<unitP<<endl;
    cout<<"@t = "<<Time1<<" "<<unittime<<", "<<"P/Q = "<<Population1<<" "<<unitP<<endl;
    return 0;
}

double solutionC(string unittime,string unitP, double iTime,double Time1, double iPopulation,double Population1,double kindchoice) {        //Solution for C


    if(kindchoice == 0) {
        cout << "@t = " << Time1 <<" "<< unittime <<  "; P = " << Population1<<" "<< unitP <<endl;
        cout << "P = ce^kt" << endl;

        cout << "c = " << Population1 <<"/ek^" <<Time1 <<endl ;
        cout<<CYAN<< " The value of C = "<<RESET;
        cout<<RED<<Population1 <<"/ek^" <<Time1<<endl<<endl<<RESET;
        return 0;

    } else if(kindchoice == 1) {
        cout << "@t = " << iTime<<" " << unittime <<  "; P = " << iPopulation <<" "<< unitP <<endl;
        cout << "P = ce^kt" << endl;
        if (iTime == 0){}
            cout << iPopulation << " = ce^k(" << iTime << ") \n";
            cout << iPopulation << " = c \n";
            return 0;
        } else {
            cout << "c = " << iPopulation <<"/ek^" <<iTime << " \n\n" ;
            return 0;
        }

    }



double getC(int kindchoice,double iPopulation, double Population1, double Time1) {
    double C;
    if (Time1 == 0) {
        if(kindchoice == 0)
            C = Population1;
        return C;
    }
    else if(kindchoice != 0) {
        C = iPopulation;
        return C;
    }

    return 0;
}

double solutionK(string unittime,string unitP, double iTime, double Time1,double Time2, double iPopulation, double Population1,double Population2,double addedpopulation,double perchoice,double kindchoice) {


    if(kindchoice == 0) {
        cout << "@t = " << Time2 <<" "<< unittime << ", P/Q = " << Population2<<" " << unitP << "\n";                       //SOLUTION FOR K
        cout << Population2 << " = " << Population1 << "ek^ (" << Time2 << "-" << Time1 << ") \n";
        int x = Time2 - Time1;

        cout << Population2 << " = " << Population1 << "e^k" << x << "\n";
        cout << Population2 << "/" << Population1 << " = e^k" << x << "\n";
        int y = Population2 / Population1;

        cout << y << " = e^k" << x << "\n\n";
        cout << "ln each side to cancel e \n";
        cout <<"ln(" << y << ") = ";
        cout <<RED<< " ln e^k" << x << "\n"<<RESET; /// PLEASE KO BUTANG UG RED KANANG lne
        cout << "ln(" << y <<") =" << x << "k \n";
        cout << "ln(" << y << "/" << x << ") = k \n";
        return 0;

    } else if(kindchoice == 1) {
        if (iTime == 0) {

            if(perchoice == 0) {
                cout << "@t = " << Time1<<" "<< unittime << ", P = " << addedpopulation<<" " << unitP << "\n";
                cout << addedpopulation << " = " << iPopulation <<"e^k(" << Time1 << ")\n";
                cout << addedpopulation << "/" << iPopulation << " = e^k(" << Time1 << ")\n";
                double ln = addedpopulation/ iPopulation;

                cout << ln << " = e^k(" << Time1 << ")\n\n";
                cout <<CYAN<<"To cancel the e Mutiply ln with each side\n";
                cout << " ln(" <<ln << ") = lne^k(" << Time1 << ")\n";
                cout << " ln(" <<ln << ") = k(" << Time1 << ")\n";
                cout << " ln(" <<ln << ") / " << Time1 << " = k\n ";
                return 0;
            }
            else {
                cout << "@t = " << Time1<<" "<< unittime << ", P = " << Population1<<" " << unitP << "\n";
                cout << Population1 << " = " << iPopulation <<"e^k(" << Time1 << ")\n";
                cout << Population1 << "/" << iPopulation << " = e^k(" << Time1 << ")\n";
                double ln = Population1/ iPopulation;

                cout << ln << " = e^k(" << Time1 << ")\n";
                cout << "To cancel the e Mutiply ln with each side\n";
                cout << " ln(" <<ln << ") = lne^k(" << Time1 << ")\n";
                cout << " ln(" <<ln << ") = k(" << Time1 << ")\n";
                cout << " ln(" <<ln << ") / " << Time1 << " = k\n ";
                return 0;
            }

        } else {
            cout << Population1 << "= (" << iPopulation << "/ek^" << iTime << ") (e^k" << Time1 << ") \n";
            cout << Population1 << "/" << iPopulation << "= e^k" << Time1 - iTime << "\n";
            cout << "ln each side to cancel e \n";
            cout << "ln(" << Population1 << "/" << iPopulation <<") = k" << (Time1 - iTime) << "\n";
            cout << "ln(" << Population1 << "/" << iPopulation <<") / (" << (Time1 - iTime) << ") = k\n";
            return 0;
        }
    }
}


double getK(int multiply, double iPopulation, double Population1,double Population2, double iTime, double Time1,double Time2, double C,double addedpopulation,double perchoice,double kindchoice,double choice, double halflife) {

    if(kindchoice == 0) {
        if (Time1 == 0) {
            double K = log(Population2/ C) / Time2;
            return K;
        }
        else if (multiply == 1) {
            double K = log(Population1) / Time1;
            return K;
        }
        else if (Time1 != 0) { // FORMULA #1
            double K = log(Population2 / Population1) / (Time2 - Time1);
            return K;
        }
    }
    else if(kindchoice == 1) {
        if (iTime == 0) {
            if (multiply == 1) {                                        //getting the value of K
                double K = log(iPopulation) / iTime;
                return K;
            }
            else if (multiply == 0) {
                if (choice == 0 && perchoice == 0) {////FORMULA EX1 && 3
                    double K = log(addedpopulation / C) / Time1;
                    return K;
                }
                else if ( perchoice == 1) {  /// FORMULA2
                        if(choice == 1){
                           if (halflife == 1){
                           double K = log(Population1 / C) / Time1;
                           return K;
                           }//getting the value of K
                    double K = log(Population2 / C) / Time1;
                    return K;
                }
                      else if (choice == 0) {  /// FORMULA EX2P?            //getting the value of K
                    double K = log(Population1 / C) / Time1;
                    return K;

                }
            }

            }

            else if(perchoice == 0) {
                double K = log(addedpopulation / C) / Time1;
                return K;

            } else {
                double K = log(Population1/C)/Time1;
                return K;
            }

        } else {
            double K = log(Population1 / iPopulation) / (Time1 - iTime);
            return K;
        }



    }


}
double solutionP(string unittime,string unitP, int choice, int multiply, double iTime, double Time1, double Time2, double iPopulation, double missPopulation, double Population1, double Population2, double K,double  halflife,double kindchoice,double C) {
    if(kindchoice == 0) {
        if (multiply == 1) {
            cout << "@t = " << Time1<<" " << unittime << " , " << Population1<< " = Pe^k" << Time1 << "\n";                   //SOLUTION FOR P
            cout << Population1 << " = Pe^(" << K << ")(" << Time1 << ")\n";

            double expo = exp(K * Time1);
            cout << Population1 << " = Pe^(" << expo<< ")\n";
            cout << Population1 << "/" << expo << " = P" << expo << "/" <<expo<< "\n";
            cout << Population1 << "/" << expo << " = P\n";
            return 0;
        }
        else if (multiply == 0) {
            cout << "@t = " << Time2 <<" "<< unittime <<  ", P = ?\n";

            if (Time1 == 0) {
                cout << "P = " << Population1 << "e^" << K << "(" << Time2 << ")\n";
                cout << "P = " << Population1 << "e^" << K * Time2 << "\n";
                return 0;

            } else {
                cout << "P = " << Population1 << "e^" << K << "(t - " << Time1 << ")\n";
                cout << "P = " << Population1 << "e^" << K << "(" << Time2 << " - " << Time1 << ")\n";
                cout << "P = " << Population1 << "e^" << K * (Time2 - Time1) << "\n";
                return 0;
            }
        }
    }
    else if(kindchoice == 1) {
        if(choice == 0) {

            cout<<"@t = "<<Time2<<", P = ?"<<endl;
            cout<<"P = "<<C<<"e^"<<K<<"("<<Time2<<")"<<endl;

        } else if (choice == 1) {

            if(halflife == 0) {
                cout << "@t = ? , "<< "@P/Q = " << missPopulation <<" " << unitP <<endl ;
                cout << missPopulation <<" "<< unitP << " = " << iPopulation << "e^(" << K << ")(t)\n";
                cout << missPopulation<<"/"<<iPopulation << " = " << "e^(" << K << ")(t)\n";
                cout <<"ln(" << missPopulation<<"/"<<iPopulation<< ") = ln" << "e^(" << K << ")(t)\n";
                cout <<"ln(" << missPopulation<<"/"<<iPopulation<< ") = (" << K << ")(t)\n";
                cout <<"ln(" <<missPopulation<<"/"<<iPopulation << ") / (" << K << ") = t\n";
                return 0;
            } else {
                cout << "@P = " << Population2<<" " << unitP << " , " << "t = ?\n";
                cout << Population2 <<" "<< unitP << " = " << iPopulation << "e^(" << K << ")(t)\n";
                cout << Population2 <<" " << unitP << " = " << "e^(" << K << ") = t\n";
                cout <<"ln(" << Population2 << ") = ln" << "e^(" << K << ") = t\n";
                cout <<"ln(" << Population2<< ") = (" << K << ") = t\n";
                cout <<"ln(" <<Population2 << ") / (" << K << ") = t\n";
                return 0;
            }                                                                                    //Solution for Population

        }
    }

}

double getP(int choice,int kindchoice, int multiply, double iPopulation, double missPopulation, double Population1, double Population2, double C, double K, double iTime, double Time1, double Time2,double halflife) {

    if(kindchoice == 0) {
        if (multiply == 0) {
            if (Time1 != 0) { // FORMULA #1
                double P = Population1 * exp(K *(iTime - Time1));
                return P;
            }
            else if ( Time1 == 0) {
                if (choice == 0) {
                    double P = Population1 * exp(K *iTime);
                    return P;
                }
                if (choice == 1) {
                    double P = log(iTime / Population1) / K;
                    return P;
                }
            }
        }
        else if (multiply == 1) {
            double P = Population2 / exp(Time2 * K);
            return P;
        }
        else if (choice == 0) {
            double P = C * exp(K * Time2);
            return P;
        }
    } else if(kindchoice == 1) {
        if( iTime == 0) {
            if (multiply == 0 && choice == 1) { ////FORMULA #2 & FORMULA #3 T?
                    if (halflife == 1){
                         double P = log(Population2 / C) /K; /////FORMULA EX2  TT?
                         return P;
                    }
                double P = log(missPopulation /iPopulation) / K;
                return P;

            }
            else if (multiply == 0 && choice == 0) { //// FORMULA #3 P?

                double P = C * exp(K * Time2); /////FORMULA EX2  TT?
                return P;
            }
        }
        else if (multiply == 1) {
            double P = Population1 / exp(Time1 * K);
            return P;
        }
        else if (choice == 0 && iTime == 0) {
            double P = C * exp(K * Time2);
            return P;
        }    else {
            int z = 0;
            double a = z - iTime;
            double P = iPopulation * exp(K * a);
            return P;
        }
    }
}

double solutionR(double timeR,double K,double P,double rate,string unitP,string unittime) { // Solution of Rate
    cout<<"Rate = kP("<<timeR<<"), where: P("<<timeR<<") = "<<ceil(P)<<endl;
    cout<<"Rate = "<<K<<"("<<ceil(P)<<") = "<<rate<<" "<<unitP<<"/"<<unittime<<endl;


    return 0;
}
double getR(double timeR,double K,double P,string unitP,string unittime) { // getting the value of rate
    double rate;

    rate = K*P;

    return rate;
}
double conversion(double P,string unittime) {


    int choicesC;
    int yr =365,weeks =52,century =100;
    float converted;

    cout<<"@t = "<<ceil(P)<<" "<<unittime<<" Convert to?"<<endl;
    cout<<"Choices:"<<endl;
    cout<<"       [0]Days"<<endl;
    cout<<"       [1]Weeks"<<endl;
    cout<<"       [2]Centuries"<<endl;
    cout<<"Enter your choice: ";
    cin>>choicesC;
    switch(choicesC) {

    case 0:

        if(unittime == "years" || unittime == "year") {
            cout<<"Convert t= "<<ceil(P)<<" "<<unittime<<" into Days"<<endl;
            cout<<"Converted  value : "<<ceil(P)* yr<<" Days";
        }

        break;

    case 1:

        if(unittime == "years" || unittime == "year") {
            cout<<"Convert t= "<<ceil(P)<<" "<<unittime<<" into weeks"<<endl;
            cout<<"Converted  value : "<<ceil(P)*weeks <<" Weeks";
        }

        break;

    case 2:

        if(unittime == "years" || unittime == "year") {
            cout<<"Convert t= "<<ceil(P)<<" "<<unittime<<" into Centuries"<<endl;
            converted = ceil(P)/century;
            cout<<"Converted  value : "<<ceil(converted) <<" Centuries";
        }

        break;
    }
    return 0;

}
void loadingAnimation() {
    int consoleWidth = 125; // Set your console width

    int width = 50; // Width of the loading bar
    int totalwidth = width + 10;
    int leftPadding = (consoleWidth - totalwidth) / 2; // Calculate left padding

    for (int i = 0; i <= width; ++i) {
            cout << "\033[7;37m  \033[0m";
        for (int j = 0; j < i; ++j) {
            cout << "\033[7;38m ";
        }
        for (int j = i; j < width; ++j) {
            cout << "\033[7;35m ";
        }
        cout << "\033[0m\033[7;21m \033[0m   \033[0;36m"  << i * 100 / width << "%\033[m" << flush;

        //this_thread::sleep_for(chrono::milliseconds(50)); // Adjust the delay as needed

        // Move the cursor back to the beginning of the line
        cout << "\r";
        cout << setw(leftPadding) << " ";
    }
    cout << setw(consoleWidth) << " " << "\r" << endl;
}
int main() {

    double iPopulation, Population1, Population2,rate;
    double iTime,Time1, Time2,timeR;
    double percent,convertedpercentage,addedpopulation, missPopulation;
    int choice, perchoice,whichoice,kindchoice,indecchoice,multiply,choiceR,halflife,convers;
    int input,selection;
    string unittime, unittime1, unitP;
    char again;

    cout << "\t\t\t\t\t                                    " << endl;
    cout << "\t\t\t\t\t                                    " << endl;
    cout << "\t\t\t\t\t\[====================================]" << endl;
    cout << "\t\t\t\t\t\[                                    ]" << endl;
    cout << "\t\t\t\t\t\[\033[1;32m          Growth and Decay          \033[0m]" << endl;
    cout << "\t\t\t\t\t\[\033[1;31m             CALCULATOR             \033[0m]" << endl;
    cout << "\t\t\t\t\t\[\033[1m                x+-=                \033[0m]" << endl;
    cout << "\t\t\t\t\t\[                                    ]" << endl;
    cout << "\t\t\t\t\t\[                                    ]" << endl;
    cout << "\t\t\t\t\t\[====================================]" << endl;


    cout << "\t\t\t\t\t\033[1m Press 1 to continue: \033[0m";
    cin >> input;

    if (input == 1) {

        system("cls");


       do {
        loadingAnimation();
        cout<<RED<<"\n\t\t\tSELECTION:"<<endl<<endl<<RESET;
        cout<<CYAN<<"[0]Guides"<<RESET<<endl ;
        cout<<CYAN<<"[1]Limitations"<<endl<<RESET;
        cout<<CYAN<<"[2]Solving"<<endl<<RESET;
        cout<<CYAN<<"Enter: "<<RESET;
        cin>>selection;
        system("cls");

        switch(selection){
              case 0:
                  loadingAnimation();
                  guideOnUsage();       // Guide
                  cout<<endl<<endl<<"Enter \'y\' for selection: ";
                  cin>>again;
                 system("cls");
                 break;
             case 1:
                loadingAnimation();
                calculatorLimitations();            //Limitations
                 cout<<endl<<endl<<"Enter \'y\' for selection: ";
                 cin>>again;
                 system("cls");
                 break;
             case 2:

         loadingAnimation();
        cout<<CYAN<<"\t         PROBLEM SOLVING \n\n"<<RESET;
        cout<<CYAN<<"What kind of Problem? "<<endl<<RESET;    //solving
        cout<<CYAN<<"Enter"<<RESET;
        cout<<RED<<"[0]"<<RESET;
        cout<<CYAN<<" if the missing is initial Population and"<<RESET;
        cout<<RED<<"[1]"<<RESET;
        cout<<CYAN<<"if not: "<<RESET;
        cin>>kindchoice;

        cout <<CYAN<<endl<< "Enter the given:"  << endl<<RESET;
        if(kindchoice == 0) {                                            //For if the porblem asked is initial Population

            cout<<CYAN<<endl<<"Enter the 1st time: "<<RESET;
            cin>>Time1;
            cout<<CYAN<<"Enter the 1st Population: "<<RESET;
            cin>>Population1;
            cout<<CYAN<<"Enter the 2nd time: "<<RESET;
            cin>>Time2;
            cout<<CYAN<<"Enter the 2nd Population: "<<RESET;
            cin>>Population2;

            system("cls");
            cout <<CYAN<< "Enter the unit of time(centuries,hours,years,minutes...): "<<RESET;
            cin >> unittime;
            cout <<CYAN<< "Enter the unit of P/Q(people,mg,g...: "<<RESET;
            cin >> unitP;

            system("cls");
            cout <<CYAN<< "Does the Population doubled, triple or etc.? \n"<<RESET;
            cout <<CYAN<< "Enter"<<RESET;
            cout <<RED<< " [0]"<<RESET;
            cout <<CYAN<< " if No,"<<RESET;
            cout <<RED<< " [1] "<<RESET;
            cout <<CYAN<< "if Yes: "<<RESET;
            cin >> multiply;
            cout <<endl;


            if (multiply == 1) {
                cout << "            |    Enter the Population:\n";
                cout << "   double   |    2 \n";
                cout << "   triple   |    3 \n";
                cout << "   etc ...... \n\n";

            }

            iTime = 0;
            choice =0;

            double C = getC(kindchoice, iPopulation, Population1, Time1);
            double K =  getK( multiply,  iPopulation,  Population1, Population2,  iTime,  Time1, Time2,  C, addedpopulation, perchoice, kindchoice,choice, halflife);
            double P = getP(choice,kindchoice, multiply, iPopulation, missPopulation, Population1, Population2, C, K, iTime, Time1, Time2,halflife);


            cout<<RED<<endl<<"\tGiven:"<<endl<<RESET;
            givenA( Time1,Population1, Time2,Population2,unitP, unittime);

            cout<<YELLOW<<"========================================\n\n"<<endl<<RESET;
            iTime = 0;

            cout<<CYAN<<"Req'd : initial Population = ? , t = "<<iTime<<endl<<RESET;

            cout <<YELLOW<<"========================================\n\n"<<endl<<RESET;
            cout<<RED<<endl<<"\tGETTING THR VALUE OF "<<RESET;
            cout<<CYAN<<"C"<<endl<<RESET;
            solutionC(unittime,unitP,iTime,Time1,iPopulation,Population1,kindchoice);



            cout <<YELLOW<<"========================================\n\n"<<endl<<RESET;
            cout<<RED<<endl<<"\tGETTING THR VALUE OF "<<RESET;
            cout<<CYAN<<"K"<<endl<<RESET;
            solutionK( unittime,unitP,iTime,Time1,Time2,iPopulation, Population1,Population2,addedpopulation,perchoice,kindchoice);

            cout <<CYAN<< "k = "<<RESET;
            cout <<RED<< " " << K << "\n"<<RESET;
            cout <<CYAN<< "The value of k is "<<RESET;
            cout <<RED<< " " << K << ". \n\n"<<RESET;
            cout <<YELLOW<<"========================================\n\n"<<endl<<RESET;

            cout<<RED<<endl<<"\tGETTING THR VALUE OF "<<RESET;
            cout<<CYAN<<"P/Q:"<<endl<<RESET;
            solutionP(unittime, unitP,  choice,  multiply,  iTime,  Time1,  Time2,  iPopulation, missPopulation, Population1,  Population2,  K,  halflife, kindchoice, C);
            cout <<CYAN<< "The value of initial Population = "<<RESET;
            cout <<RED<<"" <<P <<" or " <<ceil(P) <<" "<< unitP << endl<<RESET;

            cout <<YELLOW<<"========================================\n\n"<<endl<<RESET;

            cout<<endl<<CYAN<<"Do you want to solve again?("<<endl<<RESET;
            cout<<YELLOW<<"Y"<<RESET;
            cout<<CYAN<<"/"<<RESET;
            cout<<RED<<"N"<<RESET;
            cout<<CYAN<<"): "<<RESET;
            cin>>again;
            system("cls");


        } else if(kindchoice == 1) {                                                          // For NON- Initial population

            cout<<CYAN<<endl<<"Enter the initial Time: "<<RESET;
            cin>>iTime;
            cout<<CYAN<<"Enter the initial Population: "<<RESET;
            cin>>iPopulation;
            cout<<CYAN<<"Enter the Time: "<<RESET;
            cin>>Time1;
            cout<<CYAN<<"Enter the Population: "<<RESET;
            cin>>Population1;

            system("cls");
            cout<<CYAN<<"Does the problem has percentage to add?"<<endl<<RESET;
            cout<<CYAN<<"Enter"<<RESET;
            cout<<RED<<" [0]"<<RESET;
            cout<<CYAN<<" if it does and"<<RESET;
            cout<<RED<<" [1]"<<RESET;
            cout<<CYAN<<" if it doesn't: "<<RESET;
            cin>>perchoice;

            if(perchoice == 0) {
                cout<<CYAN<<endl<<"Which one has percentage?"<<endl<<RESET;
                cout<<CYAN<<"Enter"<<RESET;
                cout<<RED<< "[0]"<<RESET;
                cout<<CYAN<<" if initial Population and"<<RESET;
                cout<<RED<<" [1]"<<RESET;
                cout<<CYAN<< "other Population: "<<RESET;
                cin>>whichoice;
                cout << "\n\n";

                    if(whichoice == 0) {
                        cout<<CYAN<<"Is it increases or decreases(decaying)?"<<endl<<RESET;
                        cout<<CYAN<<"Enter"<<RESET;
                        cout<<RED<<"[0] "<<RESET;
                        cout<<CYAN<<"if increases and"<<RESET;
                        cout<<RED<<" [1]"<<RESET;
                        cout<<CYAN<<" decreases: "<<RESET;
                        cin>>indecchoice;
                        cout<<CYAN<<"Enter the percentage: "<<RESET;
                        cin>>percent;
                        switch(indecchoice) {

                        case 0:
                            convertedpercentage = percent/100;
                            addedpopulation = iPopulation*(1+convertedpercentage);
                            cout<<"Population/Q: "<<addedpopulation<<endl;
                            break;

                        case 1:
                            convertedpercentage = percent/100;
                            addedpopulation = iPopulation*(1-convertedpercentage);
                            cout<<"Population/Q: "<<addedpopulation<<endl;
                            break;
                        }
                    }
                    else if (whichoice == 1) {

                        cout<<CYAN<<"Is it increases or decreases(decaying)?"<<endl<<RESET;
                        cout<<CYAN<<"Enter"<<RESET;
                        cout<<RED<<" [0]"<<RESET;
                        cout<<CYAN<<" if increases and"<<RESET;
                        cout<<RED<<" [1]"<<RESET;
                        cout<<CYAN<<" decreases: "<<RESET;
                        cin>>indecchoice;
                        cout << endl;
                        cout<<CYAN<<"Enter the percentage: "<<RESET;
                        cin>>percent;
                        cout << endl;

                        switch(indecchoice) {

                        case 0:
                            convertedpercentage = percent/100;
                            addedpopulation = Population1*(1+convertedpercentage);
                            cout<<CYAN<<"Population/Q: "<<addedpopulation<<endl<<RESET;
                            break;

                        case 1:
                            convertedpercentage = percent/100;
                            addedpopulation = Population1*(1-convertedpercentage);
                            cout<<CYAN<<"Population/Q: "<<addedpopulation<<endl<<RESET;
                            break;
                        }
                    }
                } else if (perchoice == 1) {
                    cout<<CYAN<<"Population/Q ="<<RESET;
                    cout<<RED<<" "<<iPopulation<<endl<<RESET;
                }

            cout << "\n\n";


            cout <<CYAN<< "Enter the unit of time(centuries,hours,years,minutes...): "<<RESET;
            cin >> unittime;
            system("cls");

            cout <<CYAN<< "Enter the unit of P/Q(people,mg,g...: "<<RESET;
            cin >> unitP;
             system("cls");
            cout <<CYAN<< "Does the Population doubled, triple or etc.? \n"<<RESET;
            cout <<CYAN<< "Enter"<<RESET;
            cout <<RED<<"[0]"<<RESET;
            cout <<CYAN<<" if No,"<<RESET;
            cout <<RED<<" [1] "<<RESET;
            cout <<CYAN<< " if Yes: "<<RESET;
            cin >> multiply;
            cout <<endl;

            if (multiply == 1) {
                cout << "            |    Enter the Population:\n";
                cout << "   double   |    2 \n";
                cout << "   triple   |    3 \n";
                cout << "   etc ...... \n\n";

            }

            system("cls");
            cout <<CYAN<< endl << "Enter the values of Req'd:" << endl<<RESET;               // Finding the missing value
            cout <<CYAN<< "Enter"<<RESET;
            cout <<RED<<" [0]"<<RESET;
            cout<<CYAN<<"if the missing is P and"<<RESET;
            cout <<RED<<" [1]"<<RESET;
            cout <<CYAN<<" if it's T: "<<RESET;
            cin >> choice;
            cout << "\n";

            if (choice == 0) {
                cout <<CYAN<< "Enter the value of t = "<<RESET;
                cin >> Time2;
                cout << "\n";

            } else if (choice == 1) {
                cout<<CYAN<<endl<<"Does the Population is half- life?"<<endl<<RESET;
                cout<<CYAN<<"Enter [0] Yes or [1] No: "<<RESET;
                cin>>halflife;


                ////ako giusab ari bai kay ang number 2
                if(halflife == 0) {
                    Population2 = iPopulation/2;
                    cout<<CYAN << "Enter the value of P = "<<RESET;
                    cin >> missPopulation;

                } else {
                    cout <<CYAN<< "Enter the value of P = "<<RESET;
                    cin >> Population2;
                }
            }

            system("cls");
            // given
            cout <<YELLOW<<"\n\n========================================\n\n"<<RESET;
            cout<<RED<<endl<<"\tGiven:"<<endl<<RESET;
            givenB(iTime,iPopulation,Population1,Time1,unitP,unittime);
            cout <<YELLOW<<"\n\n========================================\n\n"<<RESET;

            // VALUES
            double C = getC(kindchoice, iPopulation, Population1, Time1);
            double K = getK( multiply,  iPopulation,  Population1, Population2,  iTime,  Time1, Time2,  C, addedpopulation, perchoice, kindchoice,choice, halflife);
            double P = getP(choice,kindchoice, multiply, iPopulation, missPopulation, Population1, Population2, C, K, iTime, Time1, Time2,halflife);


            if (multiply == 0) {
                cout<<RED<<endl<<"\tGETTING THR VALUE OF "<<RESET;
                cout<<CYAN<<"C"<<endl<<RESET;
                solutionC(unittime, unitP,iTime, Time1,  iPopulation, Population1, kindchoice);
            }
            if (iTime == 0) {
                cout <<YELLOW<<"========================================\n\n"<<RESET;
            }
            if (multiply == 0) {
                cout<<RED<<endl<<"\tGETTING THR VALUE OF "<<RESET;
                cout<<CYAN<<"K"<<endl<<RESET;
                solutionK( unittime,unitP,iTime,Time1,Time2,iPopulation, Population1,Population2,addedpopulation,perchoice,kindchoice);
            }

            cout <<CYAN<< "k ="<<RESET;
            cout <<RED<<" " << K << "\n"<<RESET;
            cout <<CYAN<< "The value of k = "<<RESET;
            cout <<RED<< " " << K << ". \n\n"<<RESET;
            cout <<YELLOW<<"========================================\n\n"<<RESET;

            cout<<RED<<endl<<"\tGETTING THR VALUE OF "<<RESET;
            cout<<CYAN<<"P"<<endl<<RESET;
            solutionP( unittime, unitP,  choice,  multiply,  iTime,  Time1,  Time2,  iPopulation, missPopulation, Population1,  Population2,  K,  halflife, kindchoice, C);

            if(choice == 0) {
                cout << "The value of P =  " <<P <<" or " <<ceil(P) <<" "<< unitP << endl;
            } else if(choice == 1) {
                cout << "The value of t =  " <<P <<" or " <<ceil(P) <<" "<< unittime << endl;

                cout<<CYAN<<endl<<"Do you want convert the value of time?"<<endl<<RESET;
                cout<<CYAN<<"Enter [0]Yes or [1] No: "<<RESET;
                cin>>convers;

                if(convers ==0) {
                    conversion(P,unittime);
                }
            }

            cout <<YELLOW<<"\n\n========================================\n\n"<<RESET;
            cout<<CYAN<<"Do you want to get the value of the rate of your problem?"<<endl<<RESET;
            cout<<CYAN<<"Yes[0] or No[1]: "<<RESET;
            cin>>choiceR;

            if(choiceR == 0) {
                cout<<CYAN<<endl<<"Enter the asked time: "<<RESET;
                cin>>timeR;
                double rate = getR(timeR,K,P,unitP,unittime);
                cout<<RED<<endl<<"\tGETTING THR VALUE OF "<<RESET;
                cout<<CYAN<<"RATE"<<endl<<RESET;
                solutionR( timeR,K,P,rate,unitP,unittime);
                cout<<CYAN<<"Rate = "<<RESET;
                cout<<RED<<ceil(rate)<<" "<<RESET;
                cout<<CYAN<<unitP<<"/"<<unittime<<endl<<RESET;
            }

            cout <<YELLOW<<"========================================\n\n"<<RESET;;
        }
            cout<<CYAN<<"Do you want to solve again?(";
            cout<<YELLOW<<"Y"<<RESET;
            cout<<CYAN<<"/"<<RESET;
            cout<<RED<<"N"<<RESET;
            cout<<CYAN<<"): "<<RESET;
            cin>>again;
            system("cls");

      }}while(again == 'Y' || again == 'y');
    }
    return 0;
}
