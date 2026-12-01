
/* ==== FUN_00411d60 @ 00411d60 ==== 
 * signature: undefined __register FUN_00411d60(int * param_1, int param_2)
 * body: 00411d60-00411dd1
 */

void FUN_00411d60(int *param_1,int param_2)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, param_1[2] <= param_2)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a924,&local_8);
    (**(code **)(*param_1 + 4))(*param_1,local_8,param_2);
    pcVar1 = pcStack_14;
  }
  pcStack_14 = pcVar1;
  param_1[2] = param_1[2] + -1;
  if (param_2 < param_1[2]) {
    FUN_00402a98((undefined4 *)(param_1[1] + 4 + param_2 * 4),
                 (undefined4 *)(param_1[1] + param_2 * 4),(param_1[2] - param_2) * 4);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00411dd9;
  pcStack_18 = (code *)0x411dd1;
  FUN_00403e30(&local_8);
  return;
}


