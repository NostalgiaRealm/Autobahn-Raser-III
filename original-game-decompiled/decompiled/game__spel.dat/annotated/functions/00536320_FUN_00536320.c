
/* ==== FUN_00536320 @ 00536320 ==== 
 * signature: undefined __thiscall FUN_00536320(void * this, undefined4 param_1)
 * body: 00536320-00536381
 */

void __thiscall FUN_00536320(void *this,undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)((int)this + 10);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    (**(code **)(**(int **)(*(int *)((int)this + 0xc) + uVar2 * 4) + 4))(param_1);
    uVar1 = uVar2;
    if ((int)uVar2 < (int)(*(ushort *)((int)this + 10) - 1)) {
      do {
        uVar1 = uVar1 + 1;
        *(undefined4 *)(*(int *)((int)this + 0xc) + -4 + uVar1 * 4) =
             *(undefined4 *)(*(int *)((int)this + 0xc) + uVar1 * 4);
      } while ((int)uVar1 < (int)(*(ushort *)((int)this + 10) - 1));
    }
    *(short *)((int)this + 10) = *(short *)((int)this + 10) + -1;
  }
  if ((*(int *)((int)this + 4) != 0) && (this != (void *)0x0)) {
    (**(code **)(*(int *)this + 8))(1);
  }
  return;
}


