
/* ==== FUN_004b7b7c @ 004b7b7c ==== 
 * signature: undefined FUN_004b7b7c(void)
 * body: 004b7b7c-004b7bc2
 */

undefined4 FUN_004b7b7c(int param_1)

{
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar1;
  undefined1 auStack_80 [8];
  byte bStack_78;
  bool bStack_9;
  int iStack_8;
  
  iStack_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    FUN_004b689c(param_1,auStack_80);
    uVar1 = extraout_var_00;
  }
  else {
    bStack_78 = FUN_004a7104(*(int *)(param_1 + 0xc));
    uVar1 = extraout_var;
  }
  bStack_9 = (bStack_78 & 1) != 0;
  return CONCAT31(uVar1,bStack_9);
}


