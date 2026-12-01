
/* ==== TDaviCustomRichEdit2.dyn_043e @ 004b9a7c ==== 
 * signature: undefined TDaviCustomRichEdit2.dyn_043e(void)
 * body: 004b9a7c-004b9b90
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviCustomRichEdit2_dyn_043e(int *param_1,UINT *param_2)

{
  int iVar1;
  int iVar2;
  UINT UVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  int cchWideChar;
  LPSTR lpMultiByteStr;
  LPCSTR lpDefaultChar;
  LPBOOL lpUsedDefaultChar;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  UINT UStack_18;
  LPSTR pCStack_14;
  int iStack_10;
  UINT *pUStack_c;
  int *piStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pUStack_c = param_2;
  piStack_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0xb8))();
  if (iVar1 == 0) {
    pUStack_c[3] = 0;
  }
  else {
    pCStack_14 = (LPSTR)0x0;
    UStack_18 = 0;
    if ((char)piStack_8[0xbe] == '\0') {
      pCStack_14 = (LPSTR)pUStack_c[2];
      UStack_18 = (**(code **)(*piStack_8 + 0xb8))();
      FUN_004047d4(&iStack_10,UStack_18);
      iVar2 = 0;
      iVar1 = iStack_10;
      if (*(int *)(iStack_10 + -4) == 0) {
        iVar2 = thunk_FUN_00402868(0);
        iVar1 = extraout_EDX;
      }
      pUStack_c[2] = iVar1 + -2 + (iVar2 + 1) * 2;
    }
    UVar3 = FUN_004ba788(piStack_8,*pUStack_c,pUStack_c[1],pUStack_c[2]);
    pUStack_c[3] = UVar3;
    if ((char)piStack_8[0xbe] == '\0') {
      lpUsedDefaultChar = (LPBOOL)0x0;
      lpDefaultChar = (LPCSTR)0x0;
      cchWideChar = -1;
      iVar2 = 0;
      iVar1 = iStack_10;
      lpMultiByteStr = pCStack_14;
      UVar3 = UStack_18;
      if (*(int *)(iStack_10 + -4) == 0) {
        iVar2 = thunk_FUN_00402868(0);
        iVar1 = extraout_EDX_00;
      }
      WideCharToMultiByte((uint)*(ushort *)(piStack_8 + 0x9d),0,
                          (LPCWSTR)(iVar1 + -2 + (iVar2 + 1) * 2),cchWideChar,lpMultiByteStr,UVar3,
                          lpDefaultChar,lpUsedDefaultChar);
      pUStack_c[2] = (UINT)pCStack_14;
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004b9b98;
  pcStack_20 = (code *)0x4b9b90;
  FUN_0040454c(&iStack_10);
  return;
}


