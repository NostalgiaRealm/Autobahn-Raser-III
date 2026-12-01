
/* ==== FUN_004b73e4 @ 004b73e4 ==== 
 * signature: undefined FUN_004b73e4(void)
 * body: 004b73e4-004b742b
 */

int FUN_004b73e4(int param_1)

{
  undefined1 auStack_80 [12];
  int iStack_74;
  int iStack_c;
  int iStack_8;
  
  iStack_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    FUN_004b689c(param_1,auStack_80);
    iStack_c = iStack_74 / 0x14;
  }
  else {
    iStack_c = FUN_004a71ac(*(int *)(param_1 + 0xc));
  }
  return iStack_c;
}


