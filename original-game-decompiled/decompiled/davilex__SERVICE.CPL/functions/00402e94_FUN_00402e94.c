
/* ==== FUN_00402e94 @ 00402e94 ==== 
 * signature: undefined FUN_00402e94(void)
 * body: 00402e94-00402f2f
 */

undefined4 FUN_00402e94(void)

{
  DWORD DVar1;
  LONG LVar2;
  PEXCEPTION_RECORD pEVar3;
  ULONG_PTR UVar4;
  undefined4 uVar5;
  PVOID pvVar6;
  PEXCEPTION_RECORD in_stack_00000004;
  PCONTEXT in_stack_00000008;
  
  if (((in_stack_00000004->ExceptionFlags & 6) != 0) ||
     ((DAT_0040d004 == '\0' &&
      (LVar2 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&stack0x00000004), LVar2 == 0)))) {
    return 0;
  }
  pEVar3 = (PEXCEPTION_RECORD)FUN_004028e0();
  RtlUnwind(in_stack_00000008,(PVOID)0x402ed9,pEVar3,(PVOID)0x0);
  pEVar3 = in_stack_00000004;
  pvVar6 = (PVOID)in_stack_00000004->ExceptionInformation[0];
  UVar4 = in_stack_00000004->ExceptionInformation[1];
  if (in_stack_00000004->ExceptionCode == 0xeedfade) {
LAB_00402f08:
    FUN_00402bac(UVar4,(ULONG_PTR)pvVar6);
    if (DAT_0040e000 != (code *)0x0) {
      (*DAT_0040e000)();
    }
    uVar5 = FUN_004032c8(0xd9);
    return uVar5;
  }
  if ((DAT_0040e00c != (code *)0x0) && (UVar4 = (*DAT_0040e00c)(in_stack_00000004), UVar4 != 0)) {
    pvVar6 = pEVar3->ExceptionAddress;
    goto LAB_00402f08;
  }
  DVar1 = in_stack_00000004->ExceptionCode;
  if ((int)DVar1 < -0x3fffff6d) {
    if (DVar1 == 0xc0000092) {
LAB_00402e61:
      uVar5 = 0xcf;
      goto LAB_00402e83;
    }
    if ((int)DVar1 < -0x3fffff71) {
      if (DVar1 == 0xc000008e) {
        uVar5 = 200;
        goto LAB_00402e83;
      }
      if (DVar1 == 0xc0000005) {
        uVar5 = 0xd8;
        goto LAB_00402e83;
      }
      if (DVar1 == 0xc000008c) {
        uVar5 = 0xc9;
        goto LAB_00402e83;
      }
      if (DVar1 == 0xc000008d) goto LAB_00402e6d;
    }
    else {
      if (DVar1 + 0x3fffff71 < 2) goto LAB_00402e61;
      if (DVar1 + 0x3fffff71 == 2) {
        uVar5 = 0xcd;
        goto LAB_00402e83;
      }
    }
  }
  else if ((int)DVar1 < -0x3fffff69) {
    if (DVar1 == 0xc0000096) {
      uVar5 = 0xda;
      goto LAB_00402e83;
    }
    if (DVar1 == 0xc0000093) {
LAB_00402e6d:
      uVar5 = 0xce;
      goto LAB_00402e83;
    }
    if (DVar1 == 0xc0000094) {
      uVar5 = 200;
      goto LAB_00402e83;
    }
    if (DVar1 == 0xc0000095) {
      uVar5 = 0xd7;
      goto LAB_00402e83;
    }
  }
  else {
    if (DVar1 == 0xc00000fd) {
      uVar5 = 0xca;
      goto LAB_00402e83;
    }
    if (DVar1 == 0xc000013a) {
      uVar5 = 0xd9;
      goto LAB_00402e83;
    }
  }
  uVar5 = 0xff;
LAB_00402e83:
  uVar5 = FUN_00402de8(uVar5);
  return uVar5;
}


