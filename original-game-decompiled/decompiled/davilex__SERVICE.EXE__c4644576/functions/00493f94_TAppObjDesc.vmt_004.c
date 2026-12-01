
/* ==== TAppObjDesc.vmt_004 @ 00493f94 ==== 
 * signature: undefined TAppObjDesc.vmt_004(void)
 * body: 00493f94-0049406a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppObjDesc_vmt_004(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  char *pcStack_130;
  undefined4 uStack_124;
  code *pcStack_120;
  undefined1 *puStack_11c;
  byte abStack_118 [256];
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  puStack_11c = &stack0xfffffffc;
  iStack_14 = 0;
  iStack_18 = 0;
  pcStack_120 = thunk_FUN_0040391c;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  puStack_c = param_2;
  piStack_8 = param_1;
  iStack_10 = FUN_00494ac4(param_1);
  iVar1 = FUN_00491a88(*(int *)(iStack_10 + 0x10));
  if (iVar1 < 1) {
    iVar1 = FUN_00491a88(*(int *)(iStack_10 + 0x14));
    if (iVar1 < 1) {
      FUN_00403108(*piStack_8,abStack_118);
      FUN_004040fc(&iStack_18,abStack_118);
      pcStack_130 = "A sortorder must define a field";
      FUN_00404234(&iStack_14,3);
      FUN_00403ebc(iStack_14);
    }
    else {
      FUN_00491e54(*(int **)(iStack_10 + 0x14),0,puStack_c);
    }
  }
  else {
    FUN_00491e54(*(int **)(iStack_10 + 0x10),0,puStack_c);
  }
  *in_FS_OFFSET = pcStack_130;
  FUN_00403efc(&iStack_18,2);
  return;
}


