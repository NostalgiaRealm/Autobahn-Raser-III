
/* ==== TDaviCustomRichEdit2.dyn_000c @ 004b9ecc ==== 
 * signature: undefined TDaviCustomRichEdit2.dyn_000c(void)
 * body: 004b9ecc-004b9f76
 * note: Name source: Delphi dynamic method table
 */

/* WARNING: Type propagation algorithm not settling */
/* Name source: Delphi dynamic method table */

void TDaviCustomRichEdit2_dyn_000c(int *param_1,UINT *param_2)

{
  code *pcVar1;
  UINT UVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int aiStack_14 [2];
  UINT *pUStack_c;
  int *piStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  aiStack_14[0] = 0;
  aiStack_14[1] = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pUStack_c = param_2;
  piStack_8 = param_1;
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    pcVar1 = (code *)&stack0xfffffffc;
    if ((char)param_1[0xbe] == '\0') {
      FUN_00404090(aiStack_14,(char *)param_2[2]);
      FUN_004af570(aiStack_14[0],*(ushort *)(piStack_8 + 0x9d),aiStack_14 + 1);
      pUStack_c[2] = (UINT)(aiStack_14 + 1);
      pcVar1 = pcStack_18;
    }
  }
  else {
    param_2[2] = 0;
    pcVar1 = (code *)&stack0xfffffffc;
  }
  pcStack_18 = pcVar1;
  UVar2 = FUN_004ba788(piStack_8,*pUStack_c,pUStack_c[1],pUStack_c[2]);
  pUStack_c[3] = UVar2;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004b9f7e;
  pcStack_1c = (code *)0x4b9f6e;
  FUN_00403ed8(aiStack_14);
  pcStack_1c = (code *)0x4b9f76;
  FUN_0040454c(aiStack_14 + 1);
  return;
}


