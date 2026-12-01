
/* ==== FUN_0042f4f0 @ 0042f4f0 ==== 
 * signature: undefined __thiscall FUN_0042f4f0(void * this, undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0042f4f0-0042f586
 */

void __thiscall FUN_0042f4f0(void *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)((int)this + 4) != 0) {
    iVar1 = FUN_004a1630(&DAT_0075690c,*(int *)((int)this + 8));
    uVar2 = FUN_004a1110(iVar1);
    if (uVar2 == 0) {
      if (*(int *)((int)this + 0x10) == -1) {
        FUN_0042f4c0((int)this);
      }
      for (iVar1 = 0;
          (iVar1 < *(int *)this &&
          (*(int *)(*(int *)(*(int *)((int)this + 0x5c) + 4) + iVar1 * 4) < param_3));
          iVar1 = iVar1 + 1) {
      }
      if (iVar1 == *(int *)this) {
        iVar1 = iVar1 + -1;
      }
      FUN_0042f230(*(int *)((int)this + 0x24),(int)this + 0x28,param_3,iVar1);
      FUN_0042f230(*(int *)((int)this + 0x30),(int)this + 0x34,param_3,iVar1);
      FUN_0042f230(*(int *)((int)this + 0x3c),(int)this + 0x40,param_3,iVar1);
      FUN_0042f330(this,param_3,iVar1);
    }
  }
  return;
}


