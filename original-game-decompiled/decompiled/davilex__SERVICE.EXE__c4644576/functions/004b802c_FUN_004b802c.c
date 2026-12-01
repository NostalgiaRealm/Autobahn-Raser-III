
/* ==== FUN_004b802c @ 004b802c ==== 
 * signature: undefined FUN_004b802c(void)
 * body: 004b802c-004b8063
 */

bool FUN_004b802c(int param_1)

{
  undefined1 auStack_80 [9];
  byte bStack_77;
  bool bStack_9;
  int iStack_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    iStack_8 = param_1;
    FUN_004b689c(param_1,auStack_80);
    bStack_9 = (bStack_77 & 4) != 0;
  }
  else {
    bStack_9 = false;
  }
  return bStack_9;
}


