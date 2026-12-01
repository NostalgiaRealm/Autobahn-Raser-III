
/* ==== TDateProp.vmt_06c @ 0049531c ==== 
 * signature: undefined __register TDateProp.vmt_06c(int * param_1)
 * body: 0049531c-00495417
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDateProp_vmt_06c(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte local_114 [256];
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_11c = thunk_FUN_004038d4;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403168(*local_8,local_114);
    FUN_00402d08(local_114,&DAT_00495428);
    FUN_00402d08(local_114,&DAT_00495434);
    FUN_00404050(&local_14,local_114);
    FUN_00403e14(local_14);
  }
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if (cVar1 != '\0') {
    FUN_00403168(*local_8,local_114);
    FUN_00402d08(local_114,&DAT_00495428);
    FUN_00402d08(local_114,&DAT_0049546c);
    FUN_00404050(&local_14,local_114);
    FUN_00403e14(local_14);
  }
  local_10 = local_8[0xc];
  local_c = local_8[0xd];
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_0049541f;
  pcStack_11c = (code *)0x495417;
  FUN_00403e30(&local_14);
  return;
}


