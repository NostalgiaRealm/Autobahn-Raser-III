
/* ==== FUN_0049ce88 @ 0049ce88 ==== 
 * signature: undefined FUN_0049ce88(void)
 * body: 0049ce88-0049ce97
 */

void FUN_0049ce88(int *param_1)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  pcStack_10 = (code *)0x49cea3;
  piStack_8 = FUN_0040355c(param_1,-2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  FUN_004031bc((int *)piStack_8[0x12]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0049cee5;
  pcStack_14 = (code *)0x49cedd;
  TDaviObject_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


