
/* ==== FUN_00468b70 @ 00468b70 ==== 
 * signature: undefined __thiscall FUN_00468b70(void * this, undefined4 * param_1)
 * body: 00468b70-00468b7e
 */

void __thiscall FUN_00468b70(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  *(undefined4 *)this = *puVar1;
  *param_1 = puVar1;
  return;
}


