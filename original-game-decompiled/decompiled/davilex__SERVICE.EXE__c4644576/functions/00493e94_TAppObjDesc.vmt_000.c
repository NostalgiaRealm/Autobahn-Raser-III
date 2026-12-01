
/* ==== TAppObjDesc.vmt_000 @ 00493e94 ==== 
 * signature: undefined TAppObjDesc.vmt_000(void)
 * body: 00493e94-00493f1f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppObjDesc_vmt_000(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  byte abStack_114 [256];
  int iStack_14;
  int aiStack_10 [2];
  int *piStack_8;
  
  puStack_118 = &stack0xfffffffc;
  aiStack_10[0] = 0;
  iStack_14 = 0;
  pcStack_11c = thunk_FUN_0040391c;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  aiStack_10[1] = 0;
  piStack_8 = param_1;
  FUN_00403108(*param_1,abStack_114);
  FUN_004040fc(&iStack_14,abStack_114);
  FUN_00404234(aiStack_10,3);
  FUN_00403ebc(aiStack_10[0]);
  *in_FS_OFFSET = "Should be overriden";
  FUN_00403efc(&iStack_14,2);
  return;
}


