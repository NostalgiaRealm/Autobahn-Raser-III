
/* ==== FUN_004b742c @ 004b742c ==== 
 * signature: undefined FUN_004b742c(void)
 * body: 004b742c-004b7485
 */

void FUN_004b742c(int param_1,int param_2)

{
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_74;
  int iStack_c;
  int iStack_8;
  
  iStack_c = param_2;
  iStack_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    FUN_004b6874(param_1,&uStack_80);
    uStack_7c = 0x80000000;
    uStack_74 = (uint)((longlong)iStack_c * 0x14);
    if ((longlong)(int)uStack_74 != (longlong)iStack_c * 0x14) {
      uStack_74 = thunk_FUN_00402868(uStack_74);
    }
    FUN_004b68e8(iStack_8,&uStack_80);
  }
  else {
    FUN_004a71c8(*(int *)(param_1 + 0xc),param_2);
  }
  return;
}


