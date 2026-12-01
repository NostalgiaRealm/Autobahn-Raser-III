
/* ==== FUN_005099d0 @ 005099d0 ==== 
 * signature: undefined __stdcall FUN_005099d0(void)
 * body: 005099d0-00509af7
 */

void FUN_005099d0(void)

{
  void *pvVar1;
  undefined1 *puVar2;
  uint *puVar3;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  LPVOID in_stack_00000024;
  undefined4 uStack0000002c;
  undefined4 uStack00000050;
  undefined1 uStack00000110;
  void *in_stack_00000118;
  void *in_stack_0000011c;
  int in_stack_00000120;
  
  uStack00000050 = 4;
  uStack00000110 = 5;
  pvVar1 = (void *)FUN_0050ebc0(&stack0x000000f0,in_stack_00000120,&stack0x00000048,
                                in_stack_0000011c);
  uStack00000008 = 0x509a22;
  FUN_004f14b0(&stack0x00000070,pvVar1);
  FUN_004f19f0((undefined4 *)&stack0x00000100);
  FUN_004f19f0((undefined4 *)&stack0x00000058);
  uStack00000008 = 0x509a5b;
  FUN_005a95cc(*(LPVOID *)(unaff_ESI + unaff_EDI * 4));
  uStack00000008 = 0x509a6c;
  puVar2 = FUN_0047a1b0(&stack0x00000070,&stack0x00000030);
  puVar3 = *(uint **)(puVar2 + 4);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)&DAT_005c9368;
  }
  uStack00000008 = 0x509a7e;
  puVar3 = FUN_005b9582(puVar3);
  *(uint **)(unaff_ESI + unaff_EDI * 4) = puVar3;
  uStack00000008 = 0x509a8f;
  FUN_00402930(&stack0x00000030,'\x01');
  uStack00000004 = 0x509aaa;
  FUN_0042f850();
  uStack00000008 = 0x509ab4;
  FUN_00599079(in_stack_00000024);
  uStack0000002c = 0;
  FUN_004f19f0((undefined4 *)&stack0x00000070);
  ExceptionList = in_stack_00000118;
  return;
}


