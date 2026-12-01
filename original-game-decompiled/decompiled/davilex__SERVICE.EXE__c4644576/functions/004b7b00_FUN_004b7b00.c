
/* ==== FUN_004b7b00 @ 004b7b00 ==== 
 * signature: undefined FUN_004b7b00(void)
 * body: 004b7b00-004b7b35
 */

undefined4 FUN_004b7b00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_80 [113];
  undefined1 uStack_f;
  undefined1 uStack_9;
  int iStack_8;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(char *)(iVar2 + 0x2ee) == '\0') {
    iStack_8 = param_1;
    uVar1 = FUN_004b689c(param_1,auStack_80);
    iVar2 = CONCAT31((int3)((uint)uVar1 >> 8),uStack_f);
    uStack_9 = uStack_f;
  }
  else {
    uStack_9 = 0;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),uStack_9);
}


