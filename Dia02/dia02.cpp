#include <numeric>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

vector<vector<int>> contagem_passos(const string& caminho){
  string padrao;
  int passos = 0;
  int i = 0;
  vector<vector<int>> posicoes(6);
  padrao = "roygbv";
  do {
    passos++;
    char atual = padrao[passos%6];
    if (caminho[i] == atual){
      posicoes[passos%6].push_back(i);
      i++;
    } 
  }while (i<caminho.size());
  cout << "O robô precisou dar "<< passos<< " passos." <<endl;
  return posicoes;
}
int main (){
  ifstream arquivo("dia02.input");
  string caminho;
  getline(arquivo, caminho);
  
  vector<vector<int>> posicoes = contagem_passos(caminho);
  
  string caminhoMlongo;
  int ordem[6] = {0, 5, 4, 3, 2, 1};
  for (int idx : ordem){
    for (size_t j=0; j<posicoes[idx].size(); j++){
      caminhoMlongo.push_back(caminho[posicoes[idx][j]]);
    }
  }
  contagem_passos(caminhoMlongo);
}
