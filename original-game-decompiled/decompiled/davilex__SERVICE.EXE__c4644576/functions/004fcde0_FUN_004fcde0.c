
/* ==== FUN_004fcde0 @ 004fcde0 ==== 
 * signature: undefined __register FUN_004fcde0(int * param_1)
 * body: 004fcde0-004fce3d
 */

void FUN_004fcde0(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_118;
  code *pcStack_114;
  code *pcStack_110;
  byte local_10c [256];
  undefined *local_c;
  int *local_8;
  
  pcStack_110 = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_114 = thunk_FUN_0040391c;
  uStack_118 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_118;
  local_8 = param_1;
  FUN_00403108(*param_1,local_10c);
  FUN_004040fc((int *)&local_c,local_10c);
  FUN_004121c0(local_c,local_8);
  *in_FS_OFFSET = uStack_118;
  pcStack_110 = FUN_004fce45;
  pcStack_114 = (code *)0x4fce3d;
  FUN_00403ed8((int *)&local_c);
  return;
}


