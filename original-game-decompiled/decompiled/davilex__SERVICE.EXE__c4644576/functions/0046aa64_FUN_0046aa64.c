
/* ==== FUN_0046aa64 @ 0046aa64 ==== 
 * signature: undefined FUN_0046aa64(void)
 * body: 0046aa64-0046aaa7
 */

void FUN_0046aa64(int param_1,int param_2,uint param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00417160(param_2,(int *)&puStack_8,param_3);
  FUN_00403f2c((int *)(param_1 + 0x70),puStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046aaaf;
  pcStack_18 = (code *)0x46aaa7;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


