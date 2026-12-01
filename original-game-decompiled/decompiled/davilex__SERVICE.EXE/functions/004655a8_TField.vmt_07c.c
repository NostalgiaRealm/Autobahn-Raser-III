
/* ==== TField.vmt_07c @ 004655a8 ==== 
 * signature: undefined TField.vmt_07c(void)
 * body: 004655a8-004655ea
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_07c(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_1 + 0x58))(param_1,&puStack_8);
  FUN_00403e84(param_2,puStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004655f2;
  pcStack_18 = (code *)0x4655ea;
  FUN_00403e30((int *)&puStack_8);
  return;
}


