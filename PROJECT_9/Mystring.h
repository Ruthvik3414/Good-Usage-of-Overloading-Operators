#ifndef _MYSTRING_H_
#define _MYSTRING_H_

class Mystring {
    friend std::ostream &operator<<(std::ostream &os, const Mystring &rhs);
    friend std::istream &operator>>(std::istream &in, Mystring &rhs);
    
private:
    char *str;
public:
    Mystring();
    Mystring(const char *str);
    Mystring(const Mystring &source);
    Mystring(Mystring &&source);
    ~Mystring();    

    Mystring &operator=(const Mystring &rhs);
    Mystring &operator=(Mystring &&rhs);

    void display() const;

    int get_length() const;
    const char *get_str() const;

    //Overloaded operator member methods
    Mystring operator-() const;
    Mystring operator+(const Mystring &rhs) const;
    bool operator==(const Mystring &rhs) const;
    bool operator!=(const Mystring &rhs) const;
    bool operator<(const Mystring &rhs) const;
    bool operator>(const Mystring &rhs) const;
    Mystring &operator+=(const Mystring &rhs);
    Mystring operator*(int n) const;
    Mystring &operator*=(int n);
    Mystring &operator++();
    Mystring operator++(int);



    
};

#endif // _MYSTING_H_