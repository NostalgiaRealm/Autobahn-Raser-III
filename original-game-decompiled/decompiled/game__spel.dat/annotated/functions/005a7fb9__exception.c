
/* ==== exception::~exception @ 005a7fb9 ==== 
 * signature: void __thiscall ~exception(exception * this)
 * body: 005a7fb9-005a7fce
 * note: Library Function - Single Match  public: virtual __thiscall exception::~exception(void)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_005cccd0;
  if (*(int *)(this + 8) != 0) {
    FUN_00599079(*(LPVOID *)(this + 4));
  }
  return;
}


