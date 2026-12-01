
/* ==== TBooleanProp.vmt_06c @ 004960a0 ==== 
 * signature: undefined __register TBooleanProp.vmt_06c(int * param_1)
 * body: 004960a0-00496195
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanProp_vmt_06c(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte local_110 [256];
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403168(*local_8,local_110);
    FUN_00402d08(local_110,&DAT_004961a4);
    FUN_00402d08(local_110,&DAT_004961b0);
    FUN_00404050(&local_10,local_110);
    FUN_00403e14(local_10);
  }
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if (cVar1 != '\0') {
    FUN_00403168(*local_8,local_110);
    FUN_00402d08(local_110,&DAT_004961a4);
    FUN_00402d08(local_110,(byte *)FUN_004961ec);
    FUN_00404050(&local_10,local_110);
    FUN_00403e14(local_10);
  }
  local_9 = (undefined1)local_8[0xc];
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_0049619d;
  pcStack_118 = (code *)0x496195;
  FUN_00403e30(&local_10);
  return;
}


