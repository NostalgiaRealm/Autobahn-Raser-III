
/* ==== FUN_004f6450 @ 004f6450 ==== 
 * signature: undefined4 * __thiscall FUN_004f6450(void * this, undefined4 * param_1)
 * body: 004f6450-004f6470
 */

undefined4 * __thiscall FUN_004f6450(void *this,undefined4 *param_1)

{
  if (this != param_1) {
    *(undefined4 *)this = *param_1;
    FUN_004f7a70((void *)((int)this + 4),(int)(param_1 + 1));
  }
  return this;
}


