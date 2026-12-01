
/* ==== FUN_004161b8 @ 004161b8 ==== 
 * signature: undefined __register FUN_004161b8(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 004161b8-00416200
 */

void FUN_004161b8(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00417034(*(int *)(param_4 + -0xc),param_2,param_3);
  FUN_00406310((undefined4 *)PTR_PTR_0050a994,(int *)&local_8);
  FUN_00415294(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00416208;
  pcStack_10 = (code *)0x416200;
  FUN_00403e30((int *)&local_8);
  return;
}


