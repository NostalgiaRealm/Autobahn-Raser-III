
/* ==== TDaviApplication.Destroy @ 004e2c90 ==== 
 * signature: undefined TDaviApplication.Destroy(void)
 * body: 004e2c90-004e2cdf
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviApplication_Destroy(int *param_1,char param_2)

{
  int iVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x4e2c9b;
  piStack_8 = FUN_0040355c(param_1,param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  iVar1 = FUN_004e2e6c();
  (**(code **)(**(int **)(iVar1 + 0x5c) + 0x18))(*(int **)(iVar1 + 0x5c),piStack_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e2ce7;
  pcStack_14 = (code *)0x4e2cdf;
  TServiceItem_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


