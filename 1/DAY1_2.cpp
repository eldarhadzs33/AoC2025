#include<iostream>
#include<string>

using namespace std;
int main(){

  int brojac = 0;
  int referentni=50;
  std::string ulaz;
  for(;;){
    string broj;
    std::cin>>ulaz;
    for(int i = 1; i<ulaz.length(); i++){
      broj = broj + ulaz[i];
    }
    if(ulaz[0]=='R'){
      referentni = referentni + stoi(broj);
    }else if(ulaz[0]=='L'){
      referentni = referentni - stoi(broj);   
    }

   while(referentni<0){
    referentni += 100; 
      brojac++;
  }

    while(referentni>99){
      referentni-=100;
      brojac++;
    }


    //if(referentni == 0) brojac++;
    std::cout<<brojac<<" "<<referentni<<endl;
    std::cin.ignore(100000, '\n');
  }
}
