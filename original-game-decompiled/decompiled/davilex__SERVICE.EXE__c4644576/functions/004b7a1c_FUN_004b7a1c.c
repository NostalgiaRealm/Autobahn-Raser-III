
/* ==== FUN_004b7a1c @ 004b7a1c ==== 
 * signature: undefined FUN_004b7a1c(void)
 * body: 004b7a1c-004b7a6c
 */

undefined4 FUN_004b7a1c(int param_1)

{
  byte bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar2;
  undefined1 auStack_80 [8];
  byte bStack_78;
  undefined1 uStack_10;
  undefined1 uStack_9;
  int iStack_8;
  
  iStack_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    FUN_004b689c(param_1,auStack_80);
    uVar2 = extraout_var_00;
    if ((bStack_78 & 4) == 0) {
      uStack_9 = 0;
    }
    else {
      uStack_9 = uStack_10;
    }
  }
  else {
    bVar1 = FUN_004a7104(*(int *)(param_1 + 0xc));
    uStack_9 = (bVar1 & 4) != 0;
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,uStack_9);
}


