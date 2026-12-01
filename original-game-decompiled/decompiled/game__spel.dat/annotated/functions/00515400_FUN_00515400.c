
/* ==== FUN_00515400 @ 00515400 ==== 
 * signature: uint __thiscall FUN_00515400(void * this, uint param_1)
 * body: 00515400-00515423
 */

uint __thiscall FUN_00515400(void *this,uint param_1)

{
  uint uVar1;
  
  if (*(int *)((int)this + 4) != *(int *)(param_1 + 4)) {
    return param_1 & 0xffffff00;
  }
  uVar1 = FUN_00512df0((void *)((int)this + 8),param_1 + 8);
  return uVar1;
}


