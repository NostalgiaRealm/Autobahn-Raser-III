
/* ==== FUN_0050ee7a @ 0050ee7a ==== 
 * signature: undefined4 * __stdcall FUN_0050ee7a(void)
 * body: 0050ee7a-0050ee8f
 */

undefined4 * FUN_0050ee7a(void)

{
  undefined4 *puVar1;
  int in_EAX;
  char unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  void *in_stack_00000068;
  undefined1 uStack00000070;
  
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  puVar1[2] = 2;
  puVar1[4] = (uint)(in_EAX != unaff_ESI);
  *puVar1 = &PTR_FUN_005caa08;
  FUN_00402930(&stack0x00000038,unaff_BL);
  uStack00000070 = 0;
  FUN_00402930(&stack0x00000048,unaff_BL);
  ExceptionList = in_stack_00000068;
  return puVar1;
}


