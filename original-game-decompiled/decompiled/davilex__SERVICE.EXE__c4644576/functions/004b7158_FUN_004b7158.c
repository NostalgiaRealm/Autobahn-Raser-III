
/* ==== FUN_004b7158 @ 004b7158 ==== 
 * signature: undefined FUN_004b7158(void)
 * body: 004b7158-004b71c9
 */

void FUN_004b7158(int param_1,uint param_2)

{
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_6c;
  uint uStack_c;
  int iStack_8;
  
  uStack_c = param_2;
  iStack_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    FUN_004b6874(param_1,&uStack_80);
    uStack_7c = 0x40000000;
    if (uStack_c == 0x80000008) {
      uStack_78 = 0x40000000;
    }
    else {
      uStack_6c = FUN_0041b884(uStack_c);
      if ((int)uStack_6c < 0) {
        uStack_6c = thunk_FUN_00402868(uStack_6c);
      }
    }
    FUN_004b68e8(iStack_8,&uStack_80);
  }
  else {
    FUN_004a7028(*(int *)(param_1 + 0xc),param_2);
  }
  return;
}


