
/* ==== FUN_004b7840 @ 004b7840 ==== 
 * signature: undefined FUN_004b7840(void)
 * body: 004b7840-004b7899
 */

void FUN_004b7840(int param_1)

{
  int extraout_EDX;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_6c;
  int iStack_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    iStack_8 = param_1;
    FUN_004b6874(param_1,&uStack_7c);
    uStack_78 = 0x10000000;
    uStack_6c = FUN_00402c8c();
    if ((int)uStack_6c >> 0x1f != extraout_EDX) {
      uStack_6c = thunk_FUN_00402868(uStack_6c);
    }
    FUN_004b68e8(iStack_8,&uStack_7c);
  }
  return;
}


