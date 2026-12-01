
/* ==== TAppSortOrder.Destroy @ 0048e938 ==== 
 * signature: undefined TAppSortOrder.Destroy(void)
 * body: 0048e938-0048e993
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAppSortOrder_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x48e943;
  piStack_8 = FUN_004035c0(param_1,param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  FUN_00403220((int *)piStack_8[5]);
  FUN_00403220((int *)piStack_8[4]);
  FUN_00403220((int *)piStack_8[6]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0048e99b;
  pcStack_14 = (code *)0x48e993;
  TDaviObject_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


