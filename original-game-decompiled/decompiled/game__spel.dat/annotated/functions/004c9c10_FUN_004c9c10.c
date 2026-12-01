
/* ==== FUN_004c9c10 @ 004c9c10 ==== 
 * signature: undefined __thiscall FUN_004c9c10(void * this, undefined4 * param_1)
 * body: 004c9c10-004c9c3b
 */

void __thiscall FUN_004c9c10(void *this,undefined4 *param_1)

{
  *(undefined4 *)((int)this + 0x48) = *param_1;
  *(undefined4 *)((int)this + 0x58) = 1;
  if (*(int *)((int)this + 0x5c) == 1) {
    *(undefined4 *)((int)this + 0x58) = 0;
    (**(code **)(**(int **)((int)this + 0x54) + 0xc))(*(int **)((int)this + 0x54),this);
  }
  return;
}


