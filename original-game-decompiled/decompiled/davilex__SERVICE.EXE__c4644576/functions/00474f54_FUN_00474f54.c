
/* ==== FUN_00474f54 @ 00474f54 ==== 
 * signature: undefined __register FUN_00474f54(int param_1, int param_2, int * param_3)
 * body: 00474f54-00474fed
 */

void FUN_00474f54(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint cbMultiByte;
  LPSTR lpMultiByteStr;
  LPCWSTR lpWideCharStr;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpDefaultChar;
  LPBOOL lpUsedDefaultChar;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x474f6c;
  FUN_004750e8(param_1);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  iVar1 = FUN_00475024(param_1,param_2);
  if (iVar1 == 0) {
    FUN_00403ed8(param_3);
  }
  else {
    lpWideCharStr = (LPCWSTR)(*(int *)(param_1 + 0xc) + *(int *)(iVar1 + 4));
    iVar1 = *(int *)(iVar1 + 8);
    cbMultiByte = WideCharToMultiByte(0,0,lpWideCharStr,iVar1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_004044a8(param_3,cbMultiByte);
    lpUsedDefaultChar = (LPBOOL)0x0;
    lpDefaultChar = (LPCSTR)0x0;
    lpMultiByteStr = FUN_00404338((undefined *)*param_3);
    WideCharToMultiByte(0,0,lpWideCharStr,iVar1,lpMultiByteStr,cbMultiByte,lpDefaultChar,
                        lpUsedDefaultChar);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00474ff5;
  pcStack_20 = (code *)0x474fed;
  FUN_00475358(param_1);
  return;
}


