
/* ==== FUN_004ff5af @ 004ff5af ==== 
 * signature: undefined4 * __thiscall FUN_004ff5af(void * this)
 * body: 004ff5af-004ff5f5
 */

undefined4 * __thiscall FUN_004ff5af(void *this)

{
  undefined1 *puVar1;
  void *in_stack_00000018;
  undefined4 *in_stack_00000028;
  
  puVar1 = FUN_004fef40(this,&stack0x00000008);
  FUN_004f16d0(in_stack_00000028,puVar1);
  *in_stack_00000028 = &PTR_FUN_005caa08;
  FUN_00402930(&stack0x00000008,'\x01');
  ExceptionList = in_stack_00000018;
  return in_stack_00000028;
}


