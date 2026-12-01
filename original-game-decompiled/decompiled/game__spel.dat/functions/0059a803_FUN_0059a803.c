
/* ==== FUN_0059a803 @ 0059a803 ==== 
 * signature: undefined __thiscall FUN_0059a803(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0059a803-0059a838
 */

void __thiscall FUN_0059a803(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = *(undefined4 *)((int)this + 0x1c);
    puVar1[1] = param_2;
    puVar1[2] = param_1;
  }
  *(undefined4 **)((int)this + 0x1c) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0059e22c();
  }
  return;
}


