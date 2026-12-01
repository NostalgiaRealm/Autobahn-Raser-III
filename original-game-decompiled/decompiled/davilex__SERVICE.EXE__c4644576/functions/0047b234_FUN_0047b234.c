
/* ==== FUN_0047b234 @ 0047b234 ==== 
 * signature: undefined FUN_0047b234(void)
 * body: 0047b234-0047b288
 */

bool FUN_0047b234(int param_1,uint param_2)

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
      uVar1 = thunk_FUN_00402868(uStack_14);
    }
    uVar1 = *(uint *)(param_1 + 8 + uVar1 * 4);
    bStack_d = uVar1 == param_2;
    bVar2 = SCARRY4(uStack_14,1);
    uStack_14 = uStack_14 + 1;
    if (bVar2) {
      thunk_FUN_00402868(uVar1);
    }
  }
  return bStack_d;
}


