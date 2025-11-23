#pragma once
using namespace std;
#include <iostream>
template <typename T>
class Stack
{
private:
	T* data;
	int capacite;
	int sommet;
public:
	Stack(int);
	void push(const T& item);
	void pop(const T&);
	T& top();
	bool vide()const;
	bool plein()const;
	void afficher()const;
	~Stack();
};

template<typename T>
inline Stack<T>::Stack(int cap)
{
	capacite = cap;
	data = new T[capacite];
	sommet = -1;
}

template<typename T>
inline void Stack<T>::push(const T& elem)
{
	if (!plein())
	{
		sommet++;
		data[sommet] =elem;
	}
}
template<typename T>
inline void Stack<T>::pop(const T&)
{
	if (!vide())
	{
		--sommet;
	}

}

template<typename T>
inline T& Stack<T>::top()
{
	
	return data[sommet];
}

template<typename T>
inline bool Stack<T>::vide() const
{
	return sommet == -1;
}

template<typename T>
inline bool Stack<T>::plein() const
{
	return sommet == capacite - 1;
}

template<typename T>
void Stack<T>::afficher() const
{
	for (int i = this->sommet; i >= 0; i--)
	{
		cout << data[i] << endl;
	}
	
}

template<typename T>
inline Stack<T>::~Stack()
{
	delete[] data;
}
