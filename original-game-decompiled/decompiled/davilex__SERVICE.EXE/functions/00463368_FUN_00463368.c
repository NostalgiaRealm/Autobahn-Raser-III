
/* ==== FUN_00463368 @ 00463368 ==== 
 * signature: undefined __register FUN_00463368(byte * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00463368-004633b3
 */

void FUN_00463368(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0040a2bc(param_1,param_2,param_3,(int *)&local_8);
  FUN_004632bc(local_8,param_4);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004633bb;
  pcStack_1c = (code *)0x4633b3;
  FUN_00403e30((int *)&local_8);
  return;
}


