
/* ==== FUN_004d3304 @ 004d3304 ==== 
 * signature: undefined __register FUN_004d3304(int * param_1)
 * body: 004d3304-004d3362
 */

void FUN_004d3304(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_8;
  
  pcStack_14 = (code *)0x4d3319;
  local_8 = param_1;
  FUN_004063c8(param_1);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (DAT_0050bba8 != (code *)0x0) {
    pcStack_14 = (code *)&stack0xfffffffc;
    (*DAT_0050bba8)();
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004d336a;
  pcStack_18 = (code *)0x4d3362;
  FUN_00406368((int *)&local_8);
  return;
}


