#pragma once

template<class T>
class Smartptr
{
private:
	T* ptr;
public:
	Smartptr(T* p=nullptr);
	Smartptr(const Smartptr&) = delete;
	Smartptr & operator=(const Smartptr&) = delete;
	T& operator*()const;
	T* operator->()const;
	~Smartptr();
};
template<class T>
Smartptr<T>::Smartptr(T* p ):ptr(p){}

template<class T>
T& Smartptr<T>:: operator*()const{
	return *ptr;
}

template<class T>
T* Smartptr<T>:: operator->()const{
	return ptr;
}

template<class T>
Smartptr<T>::~Smartptr(){
	delete ptr;
}