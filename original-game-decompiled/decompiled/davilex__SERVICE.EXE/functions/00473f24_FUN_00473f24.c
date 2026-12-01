
/* ==== FUN_00473f24 @ 00473f24 ==== 
 * signature: undefined FUN_00473f24(void)
 * body: 00473f24-00473f78
 */

bool FUN_00473f24(int param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  uint uStack_14;
  bool bStack_d;
  
  bStack_d = false;
  uStack_14 = 0;
  while ((bStack_d == false && ((int)uStack_14 < *(int *)(param_1 + 4)))) {
    uVar1 = uStack_14;
    if (0xe < uStack_14) {
      uVar1 = thunk_FUN_00402890(uStack_14);
    }
    uVar1 = *(uint *)(param_1 + 8 + uVar1 * 4);
    bStack_d = uVar1 == param_2;
    bVar2 = SCARRY4(uStack_14,1);
    uStack_14 = uStack_14 + 1;
    if (bVar2) {
      thunk_FUN_00402890(uVar1);
    }
  }
  return bStack_d;
}


