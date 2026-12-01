#include<iostream>
#include<array>

using namespace std;

int main(){
	const int Frames= 3;
	const int Process= 9;

	array<int,Frames> frames;
	array<int,Frames> lastused;
	array<int,Process> process;

	int filled;
	int faults;

	cout << "##############################################################################\n";
	cout << "size of Memory: " << Frames << endl;
	cout << "##############################################################################\n";
	cout << "number of process: " << Process << endl;
	cout << "##############################################################################\n";
	cout << endl;

	for(int i = 0; i<Process ; i++){
		cout <<"Enter process: " << i+1 <<": " ;
		cin >>process.at(i) ;
	}

	cout <<endl <<"Process: " ;
	
	for(int i =0; i<Process ; i++){
		cout << process.at(i) << "| ";
	}

	cout <<endl;

	for(int i=0 ; i< Process ; i++){
		int current = process.at(i);

		int found=-1;

		for(int y=0 ; y< filled ; y++){
			if (process.at(y)==current){
				found = y;
				break;
			}
		}

		if(found !=-1){
			//HIT 
			lastused.at(found)= i;
			if(filled ==Frames){
				cout <<current <<" --------> hit" <<endl;
			}

		}else {
			faults++;
			if(filled < Frames){ // if frames are available

				frames.at(filled)= current;
				lastused.at(filled) = i;
				filled++;
			} 
			else{//Memory full
			     int victim =0 ;

			     for(int y=1 ; y<Frames ; y++){
				     if(lastused.at(y)<lastused.at(victim)){
					     victim = y;
				     }
			     }
			     frames.at(victim)= current;
			     lastused.at(victim) = i;
			}

			cout << current <<"-------> fault " <<endl;
		}

		//showing memory 
		for (int y =0 ; y <filled ; y++){
			cout << frames.at(y) <<"| " ;
		}
		cout <<endl;
	}
	cout << "our final Stack " <<endl;
	for(int y=0; y<filled ; y++){
		cout << frames.at(y) <<"| ";
	}
	cout<<endl;
	cout << "page faults " << faults;

	return 0;
}
