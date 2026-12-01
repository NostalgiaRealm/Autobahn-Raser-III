
/* ==== FUN_005006b4 @ 005006b4 ==== 
 * signature: undefined4 * __thiscall FUN_005006b4(void * this, undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 005006b4-005006dd
 */

undefined4 * __thiscall
FUN_005006b4(void *this,undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (this == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)this;
    }
    this = (void *)((int)this + 4);
    param_3 = param_3 + 1;
  } while (this != param_2);
  return param_3;
}


