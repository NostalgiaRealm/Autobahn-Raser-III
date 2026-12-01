
/* ==== FUN_0049af90 @ 0049af90 ==== 
 * signature: undefined FUN_0049af90(void)
 * body: 0049af90-0049afc4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049af90(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_8 [8];
  
  pcVar2 = (char *)(param_3 + 1);
  *param_2 = *param_2 << 1;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  out((short)param_2,param_1);
  in((short)CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + *(char *)(unaff_EBP + -0x75)));
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_8;
  _DAT_00525a24 = _DAT_00525a24 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


