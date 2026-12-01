
/* ==== FUN_0059a889 @ 0059a889 ==== 
 * signature: undefined __thiscall FUN_0059a889(void * this, undefined4 param_1)
 * body: 0059a889-0059a8aa
 */

void __thiscall FUN_0059a889(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)((int)this + 0x1c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (*(code *)puVar1[2])(param_1,this,puVar1[1]);
  }
  return;
}


