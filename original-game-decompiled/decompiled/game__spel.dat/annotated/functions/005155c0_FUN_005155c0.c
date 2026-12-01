
/* ==== FUN_005155c0 @ 005155c0 ==== 
 * signature: uint __thiscall FUN_005155c0(void * this, uint param_1)
 * body: 005155c0-005155e3
 */

uint __thiscall FUN_005155c0(void *this,uint param_1)

{
  uint uVar1;
  
  if (*(int *)((int)this + 4) != *(int *)(param_1 + 4)) {
    return param_1 & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)((int)this + 8) + 0x2c))(*(undefined4 *)(param_1 + 8));
  return uVar1;
}


