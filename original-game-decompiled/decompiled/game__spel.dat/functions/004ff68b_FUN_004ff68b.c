
/* ==== FUN_004ff68b @ 004ff68b ==== 
 * signature: undefined __thiscall FUN_004ff68b(void * this)
 * body: 004ff68b-004ff6a4
 */

void __thiscall FUN_004ff68b(void *this)

{
  void *in_stack_00000014;
  undefined4 *in_stack_00000024;
  int in_stack_00000028;
  
  *(undefined8 *)(in_stack_00000024 + 4) =
       *(undefined8 *)(*(int *)((int)this + 4) + in_stack_00000028);
  in_stack_00000024[2] = 1;
  *in_stack_00000024 = &PTR_FUN_005caa08;
  ExceptionList = in_stack_00000014;
  return;
}


