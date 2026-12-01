
/* ==== FUN_00402c10 @ 00402c10 ==== 
 * signature: undefined4 __register FUN_00402c10(void)
 * body: 00402c10-00402cb9;00402cda-00402cdf
 */

undefined4 FUN_00402c10(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  
  if ((in_stack_00000004->ExceptionFlags & 6) != 0) {
    return 1;
  }
  if (in_stack_00000004->ExceptionCode != 0xeedfade) {
    FUN_00402918();
    if (DAT_0041100c == (code *)0x0) {
      return 1;
    }
    iVar1 = (*DAT_0041100c)();
    if (iVar1 == 0) {
      return 1;
    }
    if (in_stack_00000004->ExceptionCode != 0xeefface) {
      FUN_00402b30(iVar1,in_stack_0000000c);
    }
  }
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  RtlUnwind(in_stack_00000008,(PVOID)0x402c8e,in_stack_00000004,(PVOID)0x0);
  pvVar2 = FUN_004053a8();
  *(undefined1 **)pvVar2 = &stack0xffffffdc;
  iVar1 = *(int *)((int)in_stack_00000008 + 4);
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402e18;
  FUN_00402b78();
                    /* WARNING: Could not recover jumptable at 0x00402cb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)(iVar1 + 5))();
  return uVar3;
}


