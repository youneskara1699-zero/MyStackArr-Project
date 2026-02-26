#include <iostream>
using namespace std;

template <class T>

class clsDynamicArray 
{

protected:
    int _Size = 0;
    T* _TempArray;
  
public:
    T* OriginalArray;

    clsDynamicArray(int Size = 0)
    {
        if (Size < 0)
            Size = 0;

        _Size = Size;

        OriginalArray = new T[_Size];

    }

    ~clsDynamicArray()
    {

        delete[]  OriginalArray;

    }

    bool SetItem(int index, T Value)
    {

        if (index >= _Size || _Size <0)
        {
            return false;
        }

        OriginalArray[index] = Value;
        return true;

    }

    int Size()
    {
        return _Size;
    }

    bool IsEmpty()
    {
        return (_Size == 0 ? true : false);

    }

    void PrintList()

    {

        for (int i = 0; i <= _Size - 1; i++)
        {
            cout << OriginalArray[i] << " ";
        }

        cout << "\n";

    }

    void Resize(int NewSize)
    {
       
        if (NewSize < 0)
        {
            NewSize = 0;
        };

        _TempArray = new T[NewSize];

        if (NewSize < _Size)
            _Size = NewSize;

        for (int i = 0; i < _Size; i++)
        {
            _TempArray[i] = OriginalArray[i];
        }

        _Size = NewSize;

        delete[] OriginalArray;
        OriginalArray = _TempArray;
    
    }
    
    void Reverse()
    {
        _TempArray = new T[_Size];
        int Counter = 0;

        for (int i = _Size-1; i >= 0; i--)
        {
            _TempArray[Counter] = OriginalArray[i];
            Counter++;
        }
        
        delete[] OriginalArray;
        OriginalArray = _TempArray;
    }
    
    void Clear()
    {
        _Size = 0;
        _TempArray = new T[0];
        delete[] OriginalArray;
        OriginalArray = _TempArray;
    }
    
    T GetItem(int Index)
    {
        return OriginalArray[Index];
    }
    
    bool DeleteItemAt(int Index)
    {
        if (Index > _Size || Index <0)
        {
            return false;
        }
        
        _Size--;
        _TempArray = new T[_Size];

        for (int i = 0; i < Index; i++)
        {
            _TempArray[i] = OriginalArray[i];
        }

        for (int i = Index+1; i <= _Size; i++)
        {
            _TempArray[i-1] = OriginalArray[i];
        }
        
        delete[] OriginalArray;
        OriginalArray = _TempArray;
        return true;
    }
    
    void DeleteLastItem()
    {   
        DeleteItemAt(_Size-1);
    }
    
    void DeleteFirstItem()
    {
        DeleteItemAt(0);
    }

    int Find(T value)
    {
        for (int i = 0; i < _Size; i++)
        {
            if (OriginalArray[i] == value)
            {
                return i;
            }    
        }
        
        return -1;
    }
    
    bool DeleteItem(T value)
    {
        int Index = Find(value);

        if (Index == -1)
        {
           return false;
        }
        
        DeleteItemAt(Index);
        return true;
    }
    
    bool InsertAt(int Index, T value)
    {
        if (Index > _Size || Index <0)
        {
            return false;
        }
        
        _Size++;
        _TempArray = new T[_Size];

        for (int i = 0; i < Index; i++)
        {    
            _TempArray[i] = OriginalArray[i];
        }

        _TempArray[Index] = value;
  
        for (int i = Index; i < _Size-1; i++)
        {
            _TempArray[i+1] = OriginalArray[i]; 
        }
        
        delete[] OriginalArray;
        OriginalArray = _TempArray;
        return true;      
    }
    
    bool InsertAtBeginning(T value)
    {
        return InsertAt(0,value);
    }
    
    bool InsertBefore(int Index, T value)
    {
        if (Index < 1)
            return InsertAt(0, value);
        else
           return InsertAt(Index-1, value);  
    }
    
    bool InsertAfter(int Index, T value)
    {
        if (Index >= _Size)
            return InsertAt(_Size-1, value);
        else
           return InsertAt(Index+1, value);
    }

    bool InsertAtEnd(T value)
    {
        return InsertAt(_Size,value);
    }
    
};

template <class T>

class clsMyStackArr 
{
protected:
   clsDynamicArray <T> _MyArray; 

public:

int Size()
{
    return _MyArray.Size();
}


void Clear()
{
   _MyArray.Clear();
}

void Print()
{
    _MyArray.PrintList();
}

void Push(T value)
{
    _MyArray.InsertAtBeginning(value);
}

void Reverse()
{
    _MyArray.Reverse();
}

void Pop()
{
    _MyArray.DeleteFirstItem();
}

bool UpdateItem(int Index, T NewValue)
{
   return _MyArray.SetItem(Index, NewValue);
}

void InsertAfter(int Index, T value)
{
    _MyArray.InsertAfter(Index, value);
}

void InsertAtFront(T value)
{
    _MyArray.InsertAtBeginning(value);
}

void InsertAtBack(T value)
{
    _MyArray.InsertAtEnd(value);
}

T GetItem(int Index)
{
    return _MyArray.GetItem(Index);
}

T Top()
{
    return _MyArray.GetItem(0);
}

T Bottom()
{
    return _MyArray.GetItem(Size()-1);
}

bool IsEmpty()
{
    return _MyArray.IsEmpty();
}
   
};




int main()
{
    clsMyStackArr<int> MyStack;

    MyStack.Push(10);
    MyStack.Push(20);
    MyStack.Push(30);
    MyStack.Push(40);
    MyStack.Push(50);

    cout << "\nStack:\n";
    MyStack.Print();

    cout << "\nStack Size  : " << MyStack.Size();
    cout << "\nStack Top   : " << MyStack.Top();
    cout << "\nStack Bottom: " << MyStack.Bottom();

    MyStack.Pop();

    cout << "\n\nStack after Pop(): \n";
    MyStack.Print();

    cout << "\n\nItem(2): " << MyStack.GetItem(2);

    MyStack.Reverse();

    cout << "\n\nStack after Reverse(): \n";
    MyStack.Print();

    MyStack.UpdateItem(2, 600);

    cout << "\n\nStack after Updating Item(2) to 600: \n";
    MyStack.Print();

    MyStack.InsertAfter(2, 800);

    cout << "\n\nStack after Inserting 800 after Item(2): \n";
    MyStack.Print();

    MyStack.InsertAtFront(1000);

    cout << "\n\nStack after Inserting 1000 at front: \n";
    MyStack.Print();

    MyStack.InsertAtBack(2000);

    cout << "\n\nStack after Inserting 2000 at back: \n";
    MyStack.Print();

    MyStack.Clear();

    cout << "\n\nStack after Clear(): \n";
    MyStack.Print();


    return 0;
}
