
/* ==== FUN_00509943 @ 00509943 ==== 
 * signature: undefined __stdcall FUN_00509943(void)
 * body: 00509943-005099cf
 */

void FUN_00509943(void)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack00000020;
  LPVOID pvStack00000024;
  undefined4 uStack0000002c;
  undefined1 uStack00000110;
  void *in_stack_00000118;
  void *in_stack_0000011c;
  int in_stack_00000120;
  
  uVar1 = *(ulonglong *)(unaff_ESI + unaff_EDI * 8);
  pvStack00000024 = (LPVOID)(uVar1 >> 0x20);
  uVar2 = pvStack00000024;
  uStack00000020 = (undefined4)uVar1;
  uVar3 = uStack00000020;
  _uStack00000020 = uVar1;
  FUN_00509b10(&stack0x00000090,uVar3,uVar2);
  uStack00000110 = 4;
  iVar4 = FUN_0050ebc0(&stack0x000000c0,in_stack_00000120,&stack0x00000090,in_stack_0000011c);
  *(undefined8 *)(unaff_ESI + unaff_EDI * 8) = *(undefined8 *)(iVar4 + 0x10);
  FUN_004f19f0((undefined4 *)&stack0x000000d0);
  FUN_004f19f0((undefined4 *)&stack0x000000a0);
  uStack00000008 = pvStack00000024;
  uStack00000004 = 0x509aaa;
  FUN_0042f850();
  uStack00000008 = 0x509ab4;
  FUN_00599079(pvStack00000024);
  _uStack00000020 = _uStack00000020 & 0xffffffff;
  uStack0000002c = 0;
  FUN_004f19f0((undefined4 *)&stack0x00000070);
  ExceptionList = in_stack_00000118;
  return;
}


