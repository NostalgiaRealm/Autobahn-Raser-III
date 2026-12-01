
/* ==== FUN_0042f330 @ 0042f330 ==== 
 * signature: undefined __thiscall FUN_0042f330(void * this, undefined4 param_1, int param_2)
 * body: 0042f330-0042f47e
 */

void __thiscall FUN_0042f330(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *this_00;
  float10 fVar4;
  longlong lVar5;
  
  iVar2 = (*(code *)**(undefined4 **)((int)this + 0x48))();
  if (iVar2 != 0) {
    FUN_005a7c65();
    iVar1 = *(int *)(*(int *)(*(int *)((int)this + 0x54) + 4) + param_2 * 0x10);
    lVar5 = __ftol();
    fVar4 = FUN_004aa1c0(0x76d660);
    if ((float10)((float)((int)lVar5 + iVar1) * 0.001) <=
        fVar4 - (float10)*(float *)((int)this + 0x60)) {
      iVar1 = *(int *)(*(int *)(*(int *)((int)this + 0x54) + 4) + 8 + param_2 * 0x10);
      lVar5 = __ftol();
      uVar3 = FUN_005a7c65();
      this_00 = (void *)FUN_004a1630(&DAT_0075690c,
                                     *(int *)(*(int *)(*(int *)((int)this + 0x4c) + 4) +
                                             ((int)uVar3 % iVar2) * 4));
      FUN_004a0fc0(this_00,0);
      FUN_004a0d80(this_00,(int)lVar5 + iVar1);
      fVar4 = FUN_004aa1c0(0x76d660);
      *(float *)((int)this + 0x60) = (float)fVar4;
    }
  }
  return;
}


