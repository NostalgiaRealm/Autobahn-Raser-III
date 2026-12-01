
/* ==== FUN_00479235 @ 00479235 ==== 
 * signature: HMODULE __register FUN_00479235(void)
 * body: 00479235-0047930e
 */

HMODULE FUN_00479235(void)

{
  bool bVar1;
  UINT uMode;
  undefined3 extraout_var;
  HMODULE pHVar2;
  undefined4 uVar3;
  DWORD DVar4;
  int in_stack_00000004;
  LPCSTR in_stack_00000008;
  CHAR local_314 [260];
  CHAR local_210 [520];
  LPSTR local_8;
  
  uMode = SetErrorMode(0x8000);
  if (in_stack_00000004 == 0) {
    FUN_00479050();
  }
  FUN_00479078();
  bVar1 = FUN_004790e5();
  if ((((CONCAT31(extraout_var,bVar1) == 0) ||
       (pHVar2 = LoadLibraryA(local_314), pHVar2 == (HMODULE)0x0)) &&
      ((uVar3 = FUN_00479117(), (short)uVar3 != 0 ||
       ((DVar4 = SearchPathA(local_210,in_stack_00000008,(LPCSTR)0x0,0x104,local_314,&local_8),
        DVar4 == 0 || (pHVar2 = LoadLibraryA(local_314), pHVar2 == (HMODULE)0x0)))))) &&
     (pHVar2 = LoadLibraryA(in_stack_00000008), pHVar2 == (HMODULE)0x0)) {
    GetLastError();
  }
  SetErrorMode(uMode);
  return pHVar2;
}


