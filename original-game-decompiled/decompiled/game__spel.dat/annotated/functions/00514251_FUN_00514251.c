
/* ==== FUN_00514251 @ 00514251 ==== 
 * signature: undefined4 * __stdcall FUN_00514251(void)
 * body: 00514251-005142a7
 */

undefined4 * FUN_00514251(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  void *this;
  int unaff_EBP;
  void *in_stack_000000b8;
  
  puVar2 = FUN_0047a1b0(*(void **)(unaff_EBP + 0x10),&stack0x00000058);
  pbVar3 = *(byte **)(puVar2 + 4);
  if (pbVar3 == (byte *)0x0) {
    pbVar3 = &DAT_005c9368;
  }
  uVar4 = FUN_005a8ae2(this,pbVar3);
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  puVar1[2] = 2;
  puVar1[4] = uVar4;
  *puVar1 = &PTR_FUN_005caa08;
  FUN_00402930(&stack0x00000058,'\x01');
  ExceptionList = in_stack_000000b8;
  return puVar1;
}


