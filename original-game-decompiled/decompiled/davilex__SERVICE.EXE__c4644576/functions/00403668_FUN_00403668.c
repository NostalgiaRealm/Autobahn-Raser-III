
/* ==== FUN_00403668 @ 00403668 ==== 
 * signature: undefined4 __register FUN_00403668(void)
 * body: 00403668-0040376a;0040378b-00403790
 */

undefined4 FUN_00403668(void)

{
  DWORD DVar1;
  int iVar2;
  LONG LVar3;
  PEXCEPTION_RECORD pEVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  PEXCEPTION_RECORD in_stack_00000004;
  PCONTEXT in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    pEVar4 = in_stack_00000004;
    if (in_stack_00000004->ExceptionCode != 0xeedfade) {
      FUN_004030e8();
      if (DAT_0052500c == (code *)0x0) {
        return 1;
      }
      iVar2 = (*DAT_0052500c)();
      if (iVar2 == 0) {
        return 1;
      }
      pEVar4 = in_stack_00000004;
      if (((in_stack_00000004->ExceptionCode != 0xeefface) &&
          (FUN_00403588(iVar2,in_stack_0000000c), pEVar4 = in_stack_00000004, DAT_0052000c != 0)) &&
         (DAT_00520008 == '\0')) {
        LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0x00000004);
        if (LVar3 == 0) {
          return 1;
        }
        goto LAB_0040371c;
      }
    }
    in_stack_00000004 = pEVar4;
    if (((DAT_0052000c < 2) || (DAT_00520008 != '\0')) ||
       (LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0x00000004), LVar3 != 0)) {
LAB_0040371c:
      in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
      RtlUnwind(in_stack_00000008,(PVOID)0x40373f,in_stack_00000004,(PVOID)0x0);
      pvVar5 = FUN_00407364();
      *(undefined1 **)pvVar5 = &stack0xffffffdc;
      DVar1 = in_stack_00000008->Dr0;
      in_stack_00000008->Dr0 = (DWORD)thunk_FUN_0040391c;
      FUN_004035d0();
                    /* WARNING: Could not recover jumptable at 0x00403769. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*(code *)(DVar1 + 5))();
      return uVar6;
    }
  }
  return 1;
}


