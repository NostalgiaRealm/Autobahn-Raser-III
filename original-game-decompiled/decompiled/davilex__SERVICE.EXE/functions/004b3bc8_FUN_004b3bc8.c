
/* ==== FUN_004b3bc8 @ 004b3bc8 ==== 
 * signature: undefined __register FUN_004b3bc8(int * param_1)
 * body: 004b3bc8-004b3c02
 */

void FUN_004b3bc8(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  int *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = param_1;
  FUN_004b3078(param_1);
  FUN_004b3b38(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_004b3c0a;
  pcStack_10 = (code *)0x4b3c02;
  FUN_004b30a0(local_8);
  return;
}


