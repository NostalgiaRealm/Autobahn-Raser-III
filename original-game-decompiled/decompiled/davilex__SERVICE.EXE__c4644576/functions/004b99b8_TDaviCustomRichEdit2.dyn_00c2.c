
/* ==== TDaviCustomRichEdit2.dyn_00c2 @ 004b99b8 ==== 
 * signature: undefined TDaviCustomRichEdit2.dyn_00c2(void)
 * body: 004b99b8-004b9a6e
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviCustomRichEdit2_dyn_00c2(int *param_1,UINT *param_2)

{
  code *pcVar1;
  int iVar2;
  UINT UVar3;
  int extraout_EDX;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_14;
  int iStack_10;
  UINT *pUStack_c;
  int *piStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_14 = 0;
  iStack_10 = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = (code *)&stack0xfffffffc;
  pUStack_c = param_2;
  piStack_8 = param_1;
  if ((char)param_1[0xbe] == '\0') {
    FUN_00404090(&iStack_14,(char *)param_2[2]);
    FUN_004af570(iStack_14,*(ushort *)(piStack_8 + 0x9d),&iStack_10);
    iVar2 = 0;
    iVar4 = iStack_10;
    if (*(int *)(iStack_10 + -4) == 0) {
      iVar2 = thunk_FUN_00402868(0);
      iVar4 = extraout_EDX;
    }
    pUStack_c[2] = iVar4 + -2 + (iVar2 + 1) * 2;
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  pUStack_c[1] = 1;
  UVar3 = FUN_004ba788(piStack_8,*pUStack_c,pUStack_c[1],pUStack_c[2]);
  pUStack_c[3] = UVar3;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004b9a76;
  pcStack_1c = (code *)0x4b9a66;
  FUN_00403ed8(&iStack_14);
  pcStack_1c = (code *)0x4b9a6e;
  FUN_0040454c(&iStack_10);
  return;
}


