
/* ==== FUN_0048e1a8 @ 0048e1a8 ==== 
 * signature: undefined __register FUN_0048e1a8(int * param_1, undefined4 param_2)
 * body: 0048e1a8-0048e2ec
 */

void FUN_0048e1a8(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  int local_118;
  byte local_114 [256];
  int local_14;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_10 = 0;
  local_14 = 0;
  local_118 = 0;
  pcStack_120 = thunk_FUN_004038d4;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  local_c = param_2;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403168(*local_8,local_114);
    FUN_00402d08(local_114,&DAT_0048e2f8);
    FUN_00404050(&local_14,local_114);
    FUN_0048e788((int)local_8);
    FUN_00406310((undefined4 *)PTR_PTR_0050a5f8,&local_118);
    FUN_0040416c(&local_10,3);
    FUN_00403e14(local_10);
  }
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if (cVar1 != '\0') {
    FUN_00403168(*local_8,local_114);
    FUN_00402d08(local_114,&DAT_0048e2f8);
    FUN_00404050(&local_14,local_114);
    FUN_0048e788((int)local_8);
    FUN_0040416c(&local_10,3);
    FUN_00403e14(local_10);
  }
  (**(code **)(*local_8 + 0x14))(local_8,local_c);
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_0048e2f4;
  pcStack_120 = (code *)0x48e2df;
  FUN_00403e30(&local_118);
  pcStack_120 = (code *)0x48e2ec;
  FUN_00403e54(&local_14,2);
  return;
}


