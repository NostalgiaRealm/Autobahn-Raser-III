
/* ==== FUN_004b5230 @ 004b5230 ==== 
 * signature: undefined __thiscall FUN_004b5230(void * this, undefined4 * param_1)
 * body: 004b5230-004b524d
 */

void __thiscall FUN_004b5230(void *this,undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x60) = *param_1;
    *(undefined4 *)((int)this + 100) = param_1[1];
    *(undefined4 *)((int)this + 0x68) = param_1[2];
  }
  return;
}


