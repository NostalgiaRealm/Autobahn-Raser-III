
/* ==== FUN_005033b0 @ 005033b0 ==== 
 * signature: undefined4 * __thiscall FUN_005033b0(void * this, undefined2 * param_1, undefined4 param_2)
 * body: 005033b0-005033d2
 */

undefined4 * __thiscall FUN_005033b0(void *this,undefined2 *param_1,undefined4 param_2)

{
  FUN_0050b560((void *)((int)this + 4),param_1);
  *(undefined ***)this = &PTR_FUN_005cab90;
  *(undefined4 *)((int)this + 0x28) = param_2;
  return this;
}


