
/* ==== FUN_004e51d0 @ 004e51d0 ==== 
 * signature: undefined __register FUN_004e51d0(int * param_1)
 * body: 004e51d0-004e522d
 */

void FUN_004e51d0(int *param_1)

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
  pcStack_114 = thunk_FUN_004038d4;
  uStack_118 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_118;
  local_8 = param_1;
  FUN_00403168(*param_1,local_10c);
  FUN_00404050((int *)&local_c,local_10c);
  FUN_00411ac4(local_c,local_8);
  *in_FS_OFFSET = uStack_118;
  pcStack_110 = FUN_004e5235;
  pcStack_114 = (code *)0x4e522d;
  FUN_00403e30((int *)&local_c);
  return;
}


