
/* ==== FUN_0045f7c4 @ 0045f7c4 ==== 
 * signature: undefined FUN_0045f7c4(void)
 * body: 0045f7c4-0045f831
 */

void FUN_0045f7c4(int param_1,undefined *param_2,BYTE *param_3,char param_4,DWORD param_5)

{
  DWORD dwType;
  LPCSTR lpValueName;
  LSTATUS LVar1;
  undefined4 uVar2;
  DWORD Reserved;
  BYTE *lpData;
  undefined *puStack_1c;
  undefined1 uStack_18;
  DWORD DStack_14;
  BYTE *pBStack_10;
  undefined *puStack_c;
  int iStack_8;
  
  pBStack_10 = param_3;
  puStack_c = param_2;
  iStack_8 = param_1;
  dwType = FUN_0045edec(param_4);
  Reserved = 0;
  lpData = pBStack_10;
  DStack_14 = dwType;
  lpValueName = FUN_00404338(puStack_c);
  LVar1 = RegSetValueExA(*(HKEY *)(iStack_8 + 4),lpValueName,Reserved,dwType,lpData,param_5);
  if (LVar1 != 0) {
    puStack_1c = puStack_c;
    uStack_18 = 0xb;
    uVar2 = FUN_0040cff0((int)&DAT_0045ed14,'\x01',(undefined4 *)PTR_PTR_00524478,0,&puStack_1c);
    FUN_00403954(uVar2);
  }
  return;
}


