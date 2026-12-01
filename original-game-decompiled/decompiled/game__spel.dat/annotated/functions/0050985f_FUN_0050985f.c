
/* ==== FUN_0050985f @ 0050985f ==== 
 * signature: undefined __stdcall FUN_0050985f(void)
 * body: 0050985f-005098cf
 */

void FUN_0050985f(void)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  LPVOID in_stack_00000024;
  undefined4 uStack0000002c;
  undefined1 uStack00000110;
  void *in_stack_00000118;
  void *in_stack_0000011c;
  int in_stack_00000120;
  
  FUN_00509b30(&stack0x00000078,*(undefined4 *)(unaff_ESI + unaff_EDI * 4));
  uStack00000110 = 2;
  iVar1 = FUN_0050ebc0(&stack0x000000d8,in_stack_00000120,&stack0x00000078,in_stack_0000011c);
  *(undefined4 *)(unaff_ESI + unaff_EDI * 4) = *(undefined4 *)(iVar1 + 0x10);
  FUN_004f19f0((undefined4 *)&stack0x000000e8);
  FUN_004f19f0((undefined4 *)&stack0x00000088);
  uStack00000004 = 0x509aaa;
  FUN_0042f850();
  uStack00000008 = 0x509ab4;
  FUN_00599079(in_stack_00000024);
  uStack0000002c = 0;
  FUN_004f19f0((undefined4 *)&stack0x00000070);
  ExceptionList = in_stack_00000118;
  return;
}


