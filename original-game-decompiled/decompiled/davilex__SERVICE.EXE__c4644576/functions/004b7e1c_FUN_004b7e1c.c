
/* ==== FUN_004b7e1c @ 004b7e1c ==== 
 * signature: undefined FUN_004b7e1c(void)
 * body: 004b7e1c-004b7e53
 */

bool FUN_004b7e1c(int param_1)

{
  undefined1 auStack_80 [8];
  byte bStack_78;
  bool bStack_9;
  int iStack_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    iStack_8 = param_1;
    FUN_004b689c(param_1,auStack_80);
    bStack_9 = (bStack_78 & 0x40) != 0;
  }
  else {
    bStack_9 = false;
  }
  return bStack_9;
}


