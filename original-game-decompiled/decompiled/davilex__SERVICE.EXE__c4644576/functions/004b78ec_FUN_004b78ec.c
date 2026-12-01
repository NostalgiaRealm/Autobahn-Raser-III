
/* ==== FUN_004b78ec @ 004b78ec ==== 
 * signature: undefined FUN_004b78ec(void)
 * body: 004b78ec-004b7959
 */

void FUN_004b78ec(int param_1)

{
  uint uVar1;
  uint uVar2;
  int extraout_EDX;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  short sStack_20;
  int iStack_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    iStack_8 = param_1;
    FUN_004b6874(param_1,&uStack_7c);
    uStack_78 = 0x200000;
    uVar1 = FUN_00402c8c();
    uVar2 = uVar1 + 0x8000;
    if (extraout_EDX + (uint)(0xffff7fff < uVar1) != 0 || 0xffff < uVar2) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    sStack_20 = (short)uVar2 + -0x8000;
    FUN_004b68e8(iStack_8,&uStack_7c);
  }
  return;
}


