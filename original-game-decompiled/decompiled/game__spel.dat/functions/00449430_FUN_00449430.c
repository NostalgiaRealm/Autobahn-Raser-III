
/* ==== FUN_00449430 @ 00449430 ==== 
 * signature: undefined __thiscall FUN_00449430(void * this, undefined4 * param_1)
 * body: 00449430-0044943e
 */

void __thiscall FUN_00449430(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  *(undefined4 *)this = *puVar1;
  *param_1 = puVar1;
  return;
}


