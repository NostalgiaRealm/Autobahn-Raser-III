
/* ==== FUN_004d3cec @ 004d3cec ==== 
 * signature: undefined __register FUN_004d3cec(short * param_1, int param_2)
 * body: 004d3cec-004d3d48
 */

void FUN_004d3cec(short *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_c;
  int *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_004051b8((int *)&local_c,param_1);
  FUN_0040639c((int *)&local_8,local_c);
  FUN_004d21f8(param_2,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004d3d50;
  pcStack_1c = (code *)0x4d3d40;
  FUN_00406368((int *)&local_c);
  pcStack_1c = (code *)0x4d3d48;
  FUN_00406368((int *)&local_8);
  return;
}


