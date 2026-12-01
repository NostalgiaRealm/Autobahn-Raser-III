
/* ==== FUN_00515650 @ 00515650 ==== 
 * signature: undefined __thiscall FUN_00515650(void * this, undefined4 * param_1)
 * body: 00515650-00515670
 */

void __thiscall FUN_00515650(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 8);
  *param_1 = *(undefined4 *)(iVar1 + 0x1c);
  param_1[1] = *(undefined4 *)(iVar1 + 0x20);
  return;
}


