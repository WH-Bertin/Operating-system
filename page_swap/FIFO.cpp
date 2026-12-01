#include<iostream>
#include<array>

using namespace std;

int main(){
 	//int const n;
	// int m;
	int tracker =3;
	cout<<"##############################################################################\n";
	cout<<"size of Memory: 3" <<endl;
	//cin>>n;
	cout <<"#############################################################################\n";
	cout << " number of process: 9 " <<endl;
	//cin>> m ;
	cout <<"#############################################################################\n";
	cout << endl;

	array<int,3>stack;
	array<int,9>process;

	for(int i=0;i<process.size();i++){
		cout<<"Enter all process: ";
		cin>>process.at(i);
	}

	cout <<endl;
	cout<<"process: ";
	for(int i=0 ;i<process.size();i++){
		cout << process[i] << "| ";
	}
	cout<<endl;
	for(int i=0 ;i<process.size();i++){
		if (tracker < stack.size()){
			for(int x=0; x<stack.size() ;x++){
				stack.at(x)=process.at(i);
				tracker++;
			}
		}else if(tracker == stack.size()){
			for(int y=0; y<stack.size();y++){
				if(process.at(i)==stack.at(y)){
					break ;
				}else {
					for(int t=0 ; t<i ;t++){
						if(process.at(t)==stack.at(y)){
							stack.at(y)=process.at(t);
							break;
						}
					}
				}
			}
		}
	}
	cout << "our final stack "<<endl;
	for (int y=0 ; y<stack.size() ;y++){
		cout << stack[y] <<"| " <<endl;
	}
	
	cout<< stack.size() <<endl;
	return 0;
}
