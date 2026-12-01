
/* ==== FUN_004b731c @ 004b731c ==== 
 * signature: undefined FUN_004b731c(void)
 * body: 004b731c-004b737c
 */

undefined1 FUN_004b731c(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_80 [25];
  byte bStack_67;
  undefined1 uStack_9;
  int iStack_8;
  
  iStack_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    FUN_004b689c(param_1,auStack_80);
    bStack_67 = bStack_67 & 3;
    if (bStack_67 == 0) {
      uStack_9 = 0;
    }
    else if (bStack_67 == 1) {
      uStack_9 = 2;
    }
    else if (bStack_67 == 2) {
      uStack_9 = 1;
    }
    else {
      uStack_9 = 0;
    }
  }
  else {
    uVar1 = FUN_004a7200(*(int *)(param_1 + 0xc));
    uStack_9 = (undefined1)uVar1;
  }
  return uStack_9;
}


