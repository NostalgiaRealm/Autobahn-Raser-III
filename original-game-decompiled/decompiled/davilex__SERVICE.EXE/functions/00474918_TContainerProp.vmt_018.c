
/* ==== TContainerProp.vmt_018 @ 00474918 ==== 
 * signature: undefined __register TContainerProp.vmt_018(int * param_1, undefined4 param_2, int * param_3)
 * body: 00474918-004749a1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TContainerProp_vmt_018(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  byte local_114 [256];
  int local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_120 = thunk_FUN_004038d4;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_1;
  FUN_00403168(*param_1,local_114);
  FUN_00402d08(local_114,&DAT_004749b0);
  FUN_00402d08(local_114,(byte *)0x4749c4);
  FUN_00404050(&local_14,local_114);
  FUN_0046f708(local_14);
  FUN_00403e30(local_c);
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_004749a9;
  pcStack_120 = (code *)0x4749a1;
  FUN_00403e30(&local_14);
  return;
}


