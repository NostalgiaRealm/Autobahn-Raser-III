
/* ==== FUN_004b81b8 @ 004b81b8 ==== 
 * signature: undefined FUN_004b81b8(void)
 * body: 004b81b8-004b81ef
 */

bool FUN_004b81b8(int param_1)

{
  undefined1 auStack_80 [8];
  byte bStack_78;
  bool bStack_9;
  int iStack_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    iStack_8 = param_1;
    FUN_004b689c(param_1,auStack_80);
    bStack_9 = (bStack_78 & 0x20) != 0;
  }
  else {
    bStack_9 = false;
  }
  return bStack_9;
}


