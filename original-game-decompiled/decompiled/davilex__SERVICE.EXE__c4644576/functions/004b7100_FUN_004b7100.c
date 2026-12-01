
/* ==== FUN_004b7100 @ 004b7100 ==== 
 * signature: undefined FUN_004b7100(void)
 * body: 004b7100-004b7157
 */

uint FUN_004b7100(int param_1)

{
  undefined1 auStack_80 [11];
  byte bStack_75;
  uint uStack_6c;
  uint uStack_c;
  int iStack_8;
  
  iStack_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    FUN_004b689c(param_1,auStack_80);
    if ((bStack_75 & 0x40) == 0) {
      uStack_c = uStack_6c;
      if ((int)uStack_6c < 0) {
        uStack_c = thunk_FUN_00402868(uStack_6c);
      }
    }
    else {
      uStack_c = 0x80000008;
    }
  }
  else {
    uStack_c = FUN_004a7008(*(int *)(param_1 + 0xc));
  }
  return uStack_c;
}


