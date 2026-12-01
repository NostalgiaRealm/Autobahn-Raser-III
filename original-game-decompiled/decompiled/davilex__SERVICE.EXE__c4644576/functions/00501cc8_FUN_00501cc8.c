
/* ==== FUN_00501cc8 @ 00501cc8 ==== 
 * signature: undefined __register FUN_00501cc8(int param_1, int param_2, LPSTR param_3, int param_4)
 * body: 00501cc8-00501d76
 */

void FUN_00501cc8(int param_1,int param_2,LPSTR param_3,int param_4)

{
  int iVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  
  pcStack_20 = (code *)0x501ce4;
  FUN_00501f28(param_1);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00501e64(param_1,param_2);
  if (iVar1 != 0) {
    lpWideCharStr = (LPCWSTR)(*(int *)(param_1 + 0xc) + *(int *)(iVar1 + 4));
    iVar1 = *(int *)(iVar1 + 8);
    iVar2 = WideCharToMultiByte(0,0,lpWideCharStr,iVar1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    while (param_4 <= iVar2) {
      iVar1 = iVar1 + -1;
      iVar2 = WideCharToMultiByte(0,0,lpWideCharStr,iVar1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    }
    WideCharToMultiByte(0,0,lpWideCharStr,iVar1,param_3,param_4,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00501d7e;
  pcStack_24 = (code *)0x501d76;
  FUN_00502198(param_1);
  return;
}


