
/* ==== TDaviCustomRichEdit2.dyn_000d @ 004b9fb8 ==== 
 * signature: undefined TDaviCustomRichEdit2.dyn_000d(void)
 * body: 004b9fb8-004ba0ae
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviCustomRichEdit2_dyn_000d(int *param_1,int param_2)

{
  int iVar1;
  HWND hWnd;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  LPWSTR lpString;
  UINT nMaxCount;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *puStack_1c;
  UINT UStack_18;
  char *pcStack_14;
  int *piStack_10;
  int iStack_c;
  int *piStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_1c = (undefined *)0x0;
  piStack_10 = (int *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iStack_c = param_2;
  piStack_8 = param_1;
  if ((char)param_1[0xbe] == '\0') {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  else {
    pcStack_14 = *(char **)(param_2 + 8);
    pcStack_20 = (code *)&stack0xfffffffc;
    UStack_18 = FUN_00433580((int)param_1,0xe,0,0);
    FUN_004047d4((int *)&piStack_10,UStack_18);
    iVar1 = 0;
    piVar2 = piStack_10;
    if (piStack_10[-1] == 0) {
      iVar1 = thunk_FUN_00402868(0);
      piVar2 = extraout_EDX;
    }
    *(int *)(iStack_c + 8) = (int)piVar2 + (iVar1 + 1) * 2 + -2;
    iVar1 = 0;
    piVar2 = piStack_10;
    nMaxCount = UStack_18;
    if (piStack_10[-1] == 0) {
      iVar1 = thunk_FUN_00402868(0);
      piVar2 = extraout_EDX_00;
    }
    lpString = (LPWSTR)((int)piVar2 + (iVar1 + 1) * 2 + -2);
    hWnd = (HWND)FUN_004386b4(piStack_8);
    GetWindowTextW(hWnd,lpString,nMaxCount);
    FUN_004af62c(piStack_10,*(ushort *)(piStack_8 + 0x9d),(int *)&puStack_1c);
    FUN_0040a0d8(pcStack_14,puStack_1c);
    *(char **)(iStack_c + 8) = pcStack_14;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004ba0b6;
  pcStack_24 = (code *)0x4ba0a6;
  FUN_00403ed8((int *)&puStack_1c);
  pcStack_24 = (code *)0x4ba0ae;
  FUN_0040454c(&piStack_10);
  return;
}


