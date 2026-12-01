
/* ==== FUN_004ff590 @ 004ff590 ==== 
 * signature: undefined __thiscall FUN_004ff590(void * this)
 * body: 004ff590-004ff5ae
 */

void __thiscall FUN_004ff590(void *this)

{
  int iVar1;
  void *in_stack_00000018;
  undefined4 *in_stack_00000028;
  
  iVar1 = *(int *)((int)this + 8) + -8;
  *(int *)((int)this + 8) = iVar1;
  *(undefined8 *)(in_stack_00000028 + 4) = *(undefined8 *)(*(int *)((int)this + 4) + iVar1);
  in_stack_00000028[2] = 1;
  *in_stack_00000028 = &PTR_FUN_005caa08;
  ExceptionList = in_stack_00000018;
  return;
}


