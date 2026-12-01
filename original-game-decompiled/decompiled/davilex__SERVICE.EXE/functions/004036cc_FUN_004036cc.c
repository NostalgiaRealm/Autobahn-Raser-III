
/* ==== FUN_004036cc @ 004036cc ==== 
 * signature: undefined4 __register FUN_004036cc(void)
 * body: 004036cc-00403775;00403796-0040379b
 */

undefined4 FUN_004036cc(void)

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
    FUN_00403148();
    if (DAT_0050b00c == (code *)0x0) {
      return 1;
    }
    iVar1 = (*DAT_0050b00c)();
    if (iVar1 == 0) {
      return 1;
    }
    if (in_stack_00000004->ExceptionCode != 0xeefface) {
      FUN_004035ec(iVar1,in_stack_0000000c);
    }
  }
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  RtlUnwind(in_stack_00000008,(PVOID)0x40374a,in_stack_00000004,(PVOID)0x0);
  pvVar2 = FUN_00407078();
  *(undefined1 **)pvVar2 = &stack0xffffffdc;
  iVar1 = *(int *)((int)in_stack_00000008 + 4);
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_004038d4;
  FUN_00403634();
                    /* WARNING: Could not recover jumptable at 0x00403774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)(iVar1 + 5))();
  return uVar3;
}


