#include <vector>
#include <fstream>
#include <string>
#include <iostream>
#include <numeric>

using namespace std;
int main (){
  ifstream arquivo("dia03.input");
  string linha;
  vector<string> floresta;
  
  while (arquivo >> linha){
    floresta.push_back(linha);
  }
  
  int Nlinhas = floresta.size();
  int Narvores = 0;
  for (int i=0; i<Nlinhas; i++){
    for(int j=0; j<Nlinhas; j++){
      if(floresta[i][j]!='#') continue;
	for (int k=0; k<=j; k++){
	  for (int jl=1;jl+j<Nlinhas && i+k+jl<Nlinhas; jl++){
	    if (floresta[i+k][j+jl] =='#' && floresta[i+jl][j-k]=='#' && floresta[i+k+jl][j+jl-k]=='#'){
	//for (int jl=0;jl<Nlinhas; jl++){ PARTE 1
	//if(floresta[i+k][jl]=='#' && floresta[i+k][jl+k]=='#') {
	    Narvores++;
	    }
	  }
	}
    }
  }
  cout << "O número total de quadrados é: " << Narvores << endl;

  
}
