
/* ==== FUN_004120cc @ 004120cc ==== 
 * signature: undefined __register FUN_004120cc(int * param_1, int param_2, undefined4 param_3)
 * body: 004120cc-00412123
 */

void FUN_004120cc(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a924,&local_8);
    (**(code **)(*param_1 + 4))(*param_1,local_8,param_2);
  }
  *(undefined4 *)(param_1[1] + param_2 * 4) = param_3;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041212b;
  pcStack_1c = (code *)0x412123;
  FUN_00403e30(&local_8);
  return;
}


