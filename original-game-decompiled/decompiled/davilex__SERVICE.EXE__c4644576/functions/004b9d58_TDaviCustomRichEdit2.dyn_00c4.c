
/* ==== TDaviCustomRichEdit2.dyn_00c4 @ 004b9d58 ==== 
 * signature: undefined TDaviCustomRichEdit2.dyn_00c4(void)
 * body: 004b9d58-004b9e57
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviCustomRichEdit2_dyn_00c4(int *param_1,UINT *param_2)

{
  code *pcVar1;
  int iVar2;
  UINT UVar3;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *puStack_1c;
  ushort *puStack_18;
  ushort *puStack_14;
  int *piStack_10;
  UINT *pUStack_c;
  int *piStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_1c = (undefined *)0x0;
  piStack_10 = (int *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_14 = (ushort *)0x0;
  pcVar1 = (code *)&stack0xfffffffc;
  pUStack_c = param_2;
  piStack_8 = param_1;
  if ((char)param_1[0xbe] == '\0') {
    puStack_18 = (ushort *)param_2[2];
    puStack_14 = puStack_18;
    FUN_004047d4((int *)&piStack_10,(uint)*puStack_18);
    iVar2 = 0;
    piVar4 = piStack_10;
    if (piStack_10[-1] == 0) {
      iVar2 = thunk_FUN_00402868(0);
      piVar4 = extraout_EDX;
    }
    pUStack_c[2] = (int)piVar4 + (iVar2 + 1) * 2 + -2;
    iVar2 = 0;
    piVar4 = piStack_10;
    if (piStack_10[-1] == 0) {
      iVar2 = thunk_FUN_00402868(0);
      piVar4 = extraout_EDX_00;
    }
    *(ushort *)((int)piVar4 + (iVar2 + 1) * 2 + -2) = *puStack_18;
    pcVar1 = pcStack_20;
  }
  pcStack_20 = pcVar1;
  UVar3 = FUN_004ba788(piStack_8,*pUStack_c,pUStack_c[1],pUStack_c[2]);
  pUStack_c[3] = UVar3;
  if ((char)piStack_8[0xbe] == '\0') {
    FUN_004af62c(piStack_10,*(ushort *)(piStack_8 + 0x9d),(int *)&puStack_1c);
    FUN_0040a0d8((char *)puStack_14,puStack_1c);
    pUStack_c[2] = (UINT)puStack_14;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004b9e5f;
  pcStack_24 = (code *)0x4b9e4f;
  FUN_00403ed8((int *)&puStack_1c);
  pcStack_24 = (code *)0x4b9e57;
  FUN_0040454c(&piStack_10);
  return;
}


