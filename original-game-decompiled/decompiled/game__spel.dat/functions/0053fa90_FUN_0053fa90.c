
/* ==== FUN_0053fa90 @ 0053fa90 ==== 
 * signature: undefined __thiscall FUN_0053fa90(void * this, int param_1, void * param_2)
 * body: 0053fa90-0053fb1b
 */

void __thiscall FUN_0053fa90(void *this,int param_1,void *param_2)

{
  void *this_00;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(ushort *)((int)this + 8) <= *(ushort *)((int)this + 10)) {
    FUN_0052a190((ushort *)((int)this + 8));
  }
  *(int *)(*(int *)((int)this + 0xc) + (uint)*(ushort *)((int)this + 10) * 4) = param_1;
  *(short *)((int)this + 10) = *(short *)((int)this + 10) + 1;
  *(undefined4 *)(*(int *)(param_1 + 0x22c) + 0x30) = 1;
  uVar3 = (uint)*(ushort *)(*(int *)((int)this + 0x20) + 0x36);
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    this_00 = *(void **)(*(int *)(*(int *)((int)this + 0x20) + 0x38) + uVar3 * 4);
    if ((((*(int *)((int)this_00 + 0x2c) == param_1) || (*(int *)((int)this_00 + 0x30) == param_1))
        && (this_00 != param_2)) &&
       ((iVar1 = FUN_0053fb20(this,(int)this_00), iVar1 == 0 &&
        (uVar2 = FUN_0058aa90(this_00,*(void **)((int)this + 0x20)), 0 < (int)uVar2)))) {
      FUN_0053fa40(this,this_00);
    }
  }
  return;
}


