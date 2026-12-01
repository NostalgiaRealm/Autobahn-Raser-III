
/* ==== FUN_004b75b4 @ 004b75b4 ==== 
 * signature: undefined FUN_004b75b4(void)
 * body: 004b75b4-004b75f9
 */

undefined2 FUN_004b75b4(int param_1)

{
  undefined1 auStack_80 [100];
  uint uStack_1c;
  undefined2 uStack_a;
  int iStack_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    iStack_8 = param_1;
    FUN_004b689c(param_1,auStack_80);
    if (0xffff < uStack_1c) {
      uStack_1c = thunk_FUN_00402868(uStack_1c);
    }
    uStack_a = (undefined2)uStack_1c;
  }
  else {
    uStack_a = 0x800;
  }
  return uStack_a;
}


