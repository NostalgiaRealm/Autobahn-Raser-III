
/* ==== FUN_00474100 @ 00474100 ==== 
 * signature: undefined __thiscall FUN_00474100(void * this, undefined4 * param_1)
 * body: 00474100-0047410e
 */

void __thiscall FUN_00474100(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  *(undefined4 *)this = *puVar1;
  *param_1 = puVar1;
  return;
}


