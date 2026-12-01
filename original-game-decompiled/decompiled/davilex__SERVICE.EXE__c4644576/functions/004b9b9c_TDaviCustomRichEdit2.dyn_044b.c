
/* ==== TDaviCustomRichEdit2.dyn_044b @ 004b9b9c ==== 
 * signature: undefined TDaviCustomRichEdit2.dyn_044b(void)
 * body: 004b9b9c-004b9ca2
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviCustomRichEdit2_dyn_044b(int *param_1,UINT *param_2)

{
  code *pcVar1;
  uint uVar2;
  UINT UVar3;
  int iVar4;
  uint uVar5;
  int *extraout_EDX;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined *puStack_20;
  UINT UStack_1c;
  int *piStack_18;
  char *pcStack_14;
  int *piStack_10;
  UINT *pUStack_c;
  int *piStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_20 = (undefined *)0x0;
  piStack_10 = (int *)0x0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_14 = (char *)0x0;
  pcVar1 = (code *)&stack0xfffffffc;
  pUStack_c = param_2;
  piStack_8 = param_1;
  if ((char)param_1[0xbe] == '\0') {
    piStack_18 = (int *)param_2[2];
    pcStack_14 = (char *)piStack_18[2];
    uVar2 = piStack_18[1] - *piStack_18;
    pcVar1 = (code *)&stack0xfffffffc;
    if (SBORROW4(piStack_18[1],*piStack_18)) {
      uVar2 = thunk_FUN_00402868(uVar2);
      pcVar1 = pcStack_24;
    }
    pcStack_24 = pcVar1;
    uVar5 = (int)uVar2 >> 0x1f;
    UVar3 = (uVar2 ^ uVar5) - uVar5;
    if (SBORROW4(uVar2 ^ uVar5,uVar5)) {
      UVar3 = thunk_FUN_00402868(UVar3);
    }
    FUN_004047d4((int *)&piStack_10,UVar3);
    iVar4 = 0;
    piVar6 = piStack_10;
    if (piStack_10[-1] == 0) {
      iVar4 = thunk_FUN_00402868(0);
      piVar6 = extraout_EDX;
    }
    piStack_18[2] = (int)piVar6 + (iVar4 + 1) * 2 + -2;
    pcVar1 = pcStack_24;
  }
  pcStack_24 = pcVar1;
  UVar3 = FUN_004ba788(piStack_8,*pUStack_c,pUStack_c[1],pUStack_c[2]);
  pUStack_c[3] = UVar3;
  if ((char)piStack_8[0xbe] == '\0') {
    UStack_1c = pUStack_c[2];
    FUN_004af62c(piStack_10,*(ushort *)(piStack_8 + 0x9d),(int *)&puStack_20);
    FUN_0040a0d8(pcStack_14,puStack_20);
    *(char **)(UStack_1c + 8) = pcStack_14;
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004b9caa;
  pcStack_28 = (code *)0x4b9c9a;
  FUN_00403ed8((int *)&puStack_20);
  pcStack_28 = (code *)0x4b9ca2;
  FUN_0040454c(&piStack_10);
  return;
}


