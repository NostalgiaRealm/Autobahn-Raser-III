
/* ==== TDateProp.vmt_038 @ 00495060 ==== 
 * signature: undefined TDateProp.vmt_038(void)
 * body: 00495060-004950ae
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDateProp_vmt_038(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStack_20;
  code *pcStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_10 = (undefined1 *)0x495074;
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_00404260(param_2);
  pcStack_14 = thunk_FUN_004038d4;
  pcStack_18 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_0040bf28(iStack_c);
  (**(code **)(*piStack_8 + 0x70))();
  uStack_20 = SUB84((double)in_ST0,0);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004950b6;
  FUN_00403e30(&iStack_c);
  return;
}


