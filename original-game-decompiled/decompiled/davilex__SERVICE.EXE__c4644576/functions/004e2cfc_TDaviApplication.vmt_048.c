
/* ==== TDaviApplication.vmt_048 @ 004e2cfc ==== 
 * signature: undefined TDaviApplication.vmt_048(void)
 * body: 004e2cfc-004e2d7e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviApplication_vmt_048(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  undefined1 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  uStack_20 = 0;
  iStack_24 = 0;
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uStack_c = param_2;
  iStack_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x6c))(*(int **)(param_1 + 0x20),&uStack_20);
  uStack_1c = uStack_20;
  uStack_18 = 0xb;
  (**(code **)(**(int **)(iStack_8 + 0x2c) + 0x6c))(*(int **)(iStack_8 + 0x2c),&iStack_24);
  iStack_14 = iStack_24;
  uStack_10 = 0xb;
  FUN_0040a7a0("%s (%s)",&uStack_1c,1,param_2);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004e2d86;
  pcStack_2c = (code *)0x4e2d7e;
  FUN_00403efc(&iStack_24,2);
  return;
}


