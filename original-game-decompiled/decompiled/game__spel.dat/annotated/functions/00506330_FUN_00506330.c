
/* ==== FUN_00506330 @ 00506330 ==== 
 * signature: undefined __thiscall FUN_00506330(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00506330-00506348
 */

void __thiscall FUN_00506330(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined ***)this = &PTR_FUN_005cab94;
  return;
}


