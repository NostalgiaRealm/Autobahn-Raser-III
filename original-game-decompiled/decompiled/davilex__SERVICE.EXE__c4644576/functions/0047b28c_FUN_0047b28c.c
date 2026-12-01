
/* ==== FUN_0047b28c @ 0047b28c ==== 
 * signature: undefined FUN_0047b28c(void)
 * body: 0047b28c-0047b2e4
 */

int FUN_0047b28c(int param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  uStack_14 = 0;
  while ((int)uStack_14 < *(int *)(param_1 + 4)) {
    uVar1 = uStack_14;
    if (0xe < uStack_14) {
      uVar1 = thunk_FUN_00402868(uStack_14);
    }
    uVar1 = *(uint *)(param_1 + 8 + uVar1 * 4);
    if (uVar1 == param_2) {
      bVar2 = SCARRY4(uStack_10,1);
      uStack_10 = uStack_10 + 1;
      if (bVar2) {
        uVar1 = thunk_FUN_00402868(uVar1);
      }
    }
    bVar2 = SCARRY4(uStack_14,1);
    uStack_14 = uStack_14 + 1;
    if (bVar2) {
      thunk_FUN_00402868(uVar1);
    }
  }
  return uStack_10;
}


