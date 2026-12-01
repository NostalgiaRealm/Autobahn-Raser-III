
/* ==== FUN_00505480 @ 00505480 ==== 
 * signature: undefined __thiscall FUN_00505480(void * this, uint param_1, undefined4 param_2)
 * body: 00505480-00505508
 */

void __thiscall FUN_00505480(void *this,uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_004fb3c0();
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  iVar1 = *(int *)((int)this + 8);
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  if ((iVar1 == 0) || ((uint)(*(int *)((int)this + 0xc) - iVar1 >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  *(undefined4 *)(*(int *)((int)this + 8) + param_1 * 4) = param_2;
  FUN_0050daf0(iVar2);
  FUN_004fb3c0();
  if (DAT_007a665c != (int *)0x0) {
    FUN_00505110(this,DAT_007a665c);
  }
  return;
}


