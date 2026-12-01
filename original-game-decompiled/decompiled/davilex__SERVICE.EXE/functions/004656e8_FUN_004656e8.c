
/* ==== FUN_004656e8 @ 004656e8 ==== 
 * signature: undefined FUN_004656e8(void)
 * body: 004656e8-0046572b
 */

void FUN_004656e8(int param_1,int param_2,uint param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00416e2c(param_2,(int *)&puStack_8,param_3);
  FUN_00403e84((int *)(param_1 + 0x68),puStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00465733;
  pcStack_18 = (code *)0x46572b;
  FUN_00403e30((int *)&puStack_8);
  return;
}


