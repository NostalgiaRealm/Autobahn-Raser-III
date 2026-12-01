
/* ==== TDaviApplication.Destroy @ 004c6200 ==== 
 * signature: undefined TDaviApplication.Destroy(void)
 * body: 004c6200-004c624f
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
  
  pcStack_10 = (code *)0x4c620b;
  piStack_8 = FUN_004035c0(param_1,param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  iVar1 = FUN_004c63dc();
  (**(code **)(**(int **)(iVar1 + 0x5c) + 0x18))(*(int **)(iVar1 + 0x5c),piStack_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004c6257;
  pcStack_14 = (code *)0x4c624f;
  TServiceItem_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


