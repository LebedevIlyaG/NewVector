// ННГУ, ВМК, Курс "Методы программирования-2", С++, ООП
//
// tset.h - Copyright (c) Гергель В.П. 07.05.2001
//   Переработано для Microsoft Visual Studio 2008 Сысоевым А.В. (19.04.2015)
//
// Множество

#ifndef __SET_H__
#define __SET_H__

#include <vector>

template <class T>
class Matrix
{
private:
  std::vector<T> data; 
  int N; // Размер
  int L; // Кол-во лент

public:
  Matrix(int mp, int _L = 1);
  Matrix(const Matrix &s);       // конструктор копирования
  Matrix(std::vector<T> bf); // конструктор преобразования типа

  // доступ к битам
  int GetSize(void) const;  
  bool IsHave(int i, int j);

  // теоретико-множественные операции
  bool operator== (const Matrix &s) const; 
  bool operator!= (const Matrix &s) const; 
  Matrix& operator=(const Matrix &s);  
  Matrix operator+ (const T Elem); 
                                   
  Matrix operator- (const T Elem); 
                                   
  Matrix operator+ (const Matrix &s);  
  Matrix operator* (const Matrix &s); 

  std::vector<T>& operator[] (int i);


  //friend istream &operator>>(istream &istr, Matrix &bf);
  //friend ostream &operator<<(ostream &ostr, const Matrix &bf);
};
#endif

template<class T>
inline Matrix<T>::Matrix(int mp, int _L)
{
  if (mp < 0 || _L < 0 || _L > int(mp / 2))
    throw - 1;
  N = mp;
  L = _L;

  int nz = 0;
  for (int i = 0; i <= L; i++)
    nz = nz + (N - i);

  data.resize(nz);
}

template<class T>
inline Matrix<T>::Matrix(const Matrix& s)
{
  data = s.data;
  N = s.N;
  L = s.L;
}

template<class T>
inline Matrix<T>::Matrix(std::vector<T> bf)
{
  int nz = bf.size();
  N = (nz + 1) / 2;
  L = 1;
  data = bf;
}



template<class T>
inline int Matrix<T>::GetSize(void) const
{
  return N;
}

template<class T>
inline bool Matrix<T>::IsHave(int i, int j)
{
  return false;
}

template<class T>
inline bool Matrix<T>::operator==(const Matrix& s) const
{
  if (N != s.N || L != s.L || data.size() != s.data.size())
    return 0;
  for (int i = 0; i < data.size(); i++)
  {
    if (data[i] != s.data[i])
      return 0;
  }
  return 1;
}

template<class T>
inline bool Matrix<T>::operator!=(const Matrix& s) const
{
  return !operator==(s);
}

template<class T>
inline Matrix<T>& Matrix<T>::operator=(const Matrix& s)
{
  data = s.data;
  N = s.N;
  L = s.L;
  return *this;
}

template<class T>
inline Matrix<T> Matrix<T>::operator+(const T Elem)
{

  Matrix<T> res(*this);

  for (int i = 0; i < N; i++)
  {
    data[i] += elem;
  }

  return res;
}

template<class T>
inline Matrix<T> Matrix<T>::operator-(const T Elem)
{

  Matrix<T> res(*this);

  for (int i = 0; i < N; i++)
  {
    data[i] -= elem;
  }

  return res;
}

template<class T>
inline Matrix<T> Matrix<T>::operator+(const Matrix& s)
{
  if (N != s.N || L != s.L || data.size() != s.data.size())
    throw - 1;
  Matrix<T> res(*this);
  for (int i = 0; i < data.size(); i++)
  {
    res.data[i] += s.data[i];
  }
  return res;
}

template<class T>
inline Matrix<T> Matrix<T>::operator*(const Matrix& s)
{
  if (N != s.N || L != s.L || data.size() != s.data.size())
    throw - 1;
  Matrix<T> res(N, L);
  for (int i = 0; i < N; i++)
  {
    for (int j = 0; j < N; j++)
    {
      if (isHave(i, j))
        res[i][j] = (*this)[i] * s[j];
    }
  }
  return res;
}

template<class T>
inline std::vector<T>& Matrix<T>::operator[](int i)
{
  std::vector<T> res(N);

  

  return res;
}

