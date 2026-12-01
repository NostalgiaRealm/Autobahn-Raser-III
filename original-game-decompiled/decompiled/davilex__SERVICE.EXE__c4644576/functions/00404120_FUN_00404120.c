
/* ==== FUN_00404120 @ 00404120 ==== 
 * signature: undefined FUN_00404120(void)
 * body: 00404120-00404137
 */

void FUN_00404120(int *param_1,LPCWSTR param_2,uint param_3)

{
  uint uVar1;
  int cchWideChar;
  LPCWSTR pWVar2;
  bool bVar3;
  CHAR aCStack_810 [2048];
  
  bVar3 = true;
  uVar1 = param_3;
  pWVar2 = param_2;
  do {
    if (uVar1 == 0) break;
    uVar1 = uVar1 - 1;
    bVar3 = *pWVar2 == L'\0';
    pWVar2 = pWVar2 + 1;
  } while (!bVar3);
  if (bVar3) {
    uVar1 = ~uVar1;
  }
  cchWideChar = uVar1 + param_3;
  if (cchWideChar < 1) {
    FUN_00403ed8(param_1);
  }
  else {
    if (cchWideChar < 0x400) {
      uVar1 = WideCharToMultiByte(0,0,param_2,cchWideChar,aCStack_810,0x800,(LPCSTR)0x0,(LPBOOL)0x0)
      ;
      if (0 < (int)uVar1) {
        FUN_00403fc0(param_1,(undefined4 *)aCStack_810,uVar1);
        return;
      }
    }
    uVar1 = WideCharToMultiByte(0,0,param_2,cchWideChar,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_00403fc0(param_1,(undefined4 *)0x0,uVar1);
    WideCharToMultiByte(0,0,param_2,cchWideChar,(LPSTR)*param_1,uVar1,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  return;
}


