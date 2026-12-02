#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <fstream>

int main (){
  using namespace std;
  std::ifstream arquivo("dia01.input");
  std::vector<int> dados;
  std::vector<int> contagem;
  
  int posicao;
  int valor;
  int k=3;

  while (arquivo >> valor){
    auto eai = find(dados.begin(), dados.end(), valor);
    if (eai != dados.end()){
      posicao = eai-dados.begin();
      contagem[posicao]++;
    } else {
      dados.push_back(valor);
      contagem.push_back(1);
    }
  }
  std::vector<int> indices(dados.size());
  iota(indices.begin(), indices.end(), 0);

  partial_sort(indices.begin(), indices.begin()+k, indices.end(),[&contagem](int a, int b){
    return contagem[a] > contagem[b];
  });
  int produto = dados[indices[0]]*dados[indices[1]]*dados[indices[2]];
  cout << "O produto dos três valores mais presentes é: " << produto <<std::endl;

  partial_sort(indices.begin(), indices.begin()+k, indices.end(), [&contagem](int a, int b){
    return contagem[a]<contagem[b];
  });
  produto = dados[indices[0]]*dados[indices[1]]*dados[indices[2]];
  cout << "O produto dos três valores menos presentes é: " << produto <<std::endl;

  
  return 0;
}
