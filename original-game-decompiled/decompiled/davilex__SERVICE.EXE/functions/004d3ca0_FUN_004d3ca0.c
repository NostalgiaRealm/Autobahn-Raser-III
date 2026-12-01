
/* ==== FUN_004d3ca0 @ 004d3ca0 ==== 
 * signature: undefined __register FUN_004d3ca0(int param_1, VARIANTARG * param_2)
 * body: 004d3ca0-004d3cdd
 */

void FUN_004d3ca0(int param_1,VARIANTARG *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004d21a8(param_1,&local_8);
  FUN_00405300(param_2,local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004d3ce5;
  pcStack_14 = (code *)0x4d3cdd;
  FUN_00406368((int *)&local_8);
  return;
}


