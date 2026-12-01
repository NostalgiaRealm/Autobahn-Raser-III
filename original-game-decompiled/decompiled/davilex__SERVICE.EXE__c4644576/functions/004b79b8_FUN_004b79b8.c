
/* ==== FUN_004b79b8 @ 004b79b8 ==== 
 * signature: undefined FUN_004b79b8(void)
 * body: 004b79b8-004b7a15
 */

void FUN_004b79b8(int param_1)

{
  uint uVar1;
  int extraout_EDX;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined2 uStack_e;
  int iStack_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    iStack_8 = param_1;
    FUN_004b6874(param_1,&uStack_7c);
    uStack_78 = 0x100000;
    uVar1 = FUN_00402c8c();
    if (extraout_EDX != 0 || 0xffff < uVar1) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    uStack_e = (undefined2)uVar1;
    FUN_004b68e8(iStack_8,&uStack_7c);
  }
  return;
}


