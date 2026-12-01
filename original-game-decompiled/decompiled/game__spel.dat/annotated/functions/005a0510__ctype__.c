
/* ==== ~ctype<> @ 005a0510 ==== 
 * signature: undefined __fastcall ~ctype<>(undefined4 * param_1)
 * body: 005a0510-005a052f
 * note: Library Function - Multiple Matches With Same Base Name  protected: virtual __thiscall std::ctype<unsigned short>::~ctype<unsigned short>(void)  protected: virtual __thiscall std::ctype<wchar_t>::~ctype<wchar_t>(void)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual __thiscall std::ctype<unsigned short>::~ctype<unsigned short>(void)
    protected: virtual __thiscall std::ctype<wchar_t>::~ctype<wchar_t>(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __fastcall ~ctype<>(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_005cc9dc;
  if (param_1[5] != 0) {
    FUN_005a95cc((LPVOID)param_1[4]);
  }
  *param_1 = &PTR_FUN_005cc6ac;
  return;
}


