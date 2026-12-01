
/* ==== TAppProp.vmt_050 @ 00498500 ==== 
 * signature: undefined TAppProp.vmt_050(void)
 * body: 00498500-004985ac
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppProp_vmt_050(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte abStack_114 [256];
  int iStack_14;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  iStack_14 = 0;
  pcStack_11c = thunk_FUN_0040391c;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  piStack_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403108(*piStack_8,abStack_114);
    FUN_004040fc(&iStack_14,abStack_114);
    FUN_00498790((int)piStack_8);
    FUN_00404234(&iStack_10,4);
    FUN_00403ebc(iStack_10);
  }
  uStack_9 = (*(byte *)(piStack_8 + 0xc) & 4) == 0;
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_004985b4;
  pcStack_11c = (code *)0x4985ac;
  FUN_00403efc(&iStack_14,2);
  return;
}


