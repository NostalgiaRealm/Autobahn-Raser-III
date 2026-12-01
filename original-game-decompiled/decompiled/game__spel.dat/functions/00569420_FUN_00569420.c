
/* ==== FUN_00569420 @ 00569420 ==== 
 * signature: undefined __thiscall FUN_00569420(void * this, uint param_1, uint param_2)
 * body: 00569420-00569459
 */

void __thiscall FUN_00569420(void *this,uint param_1,uint param_2)

{
  void *this_00;
  uint local_8 [2];
  
  this_00 = *(void **)((int)this + 0x18);
  local_8[param_2 < param_1] = param_1;
  local_8[1 - (uint)(param_2 < param_1)] = param_2;
  FUN_0053c310(this_00,(byte *)local_8);
  return;
}


