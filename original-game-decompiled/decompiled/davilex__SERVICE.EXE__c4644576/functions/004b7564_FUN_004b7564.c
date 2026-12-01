
/* ==== FUN_004b7564 @ 004b7564 ==== 
 * signature: undefined FUN_004b7564(void)
 * body: 004b7564-004b75b3
 */

void FUN_004b7564(int param_1,uint param_2)

{
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_20;
  uint uStack_c;
  int iStack_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    uStack_c = param_2;
    iStack_8 = param_1;
    FUN_004b6874(param_1,&uStack_80);
    uStack_7c = 0x4000000;
    uStack_20 = FUN_0041b884(uStack_c);
    if ((int)uStack_20 < 0) {
      uStack_20 = thunk_FUN_00402868(uStack_20);
    }
    FUN_004b68e8(iStack_8,&uStack_80);
  }
  return;
}


