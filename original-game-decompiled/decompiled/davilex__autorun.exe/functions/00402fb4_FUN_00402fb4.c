
/* ==== FUN_00402fb4 @ 00402fb4 ==== 
 * signature: undefined FUN_00402fb4(void)
 * body: 00402fb4-0040302f
 */

undefined4 FUN_00402fb4(void)

{
  PEXCEPTION_RECORD ExceptionRecord;
  int iVar1;
  undefined4 uVar2;
  ULONG_PTR UVar3;
  int *in_stack_00000004;
  PVOID in_stack_00000008;
  
  if ((in_stack_00000004[1] & 6U) != 0) {
    return 0;
  }
  ExceptionRecord = (PEXCEPTION_RECORD)FUN_00402918();
  RtlUnwind(in_stack_00000008,(PVOID)0x402fd9,ExceptionRecord,(PVOID)0x0);
  UVar3 = in_stack_00000004[5];
  iVar1 = in_stack_00000004[6];
  if (*in_stack_00000004 == 0xeedfade) {
LAB_00403008:
    FUN_00402bf0(iVar1,UVar3);
    if (DAT_00411000 != (code *)0x0) {
      (*DAT_00411000)();
    }
    uVar2 = FUN_0040334c(0xd9);
    return uVar2;
  }
  if ((DAT_0041100c != (code *)0x0) && (iVar1 = (*DAT_0041100c)(in_stack_00000004), iVar1 != 0)) {
    UVar3 = in_stack_00000004[3];
    goto LAB_00403008;
  }
  iVar1 = *in_stack_00000004;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_00402f81:
      uVar2 = 0xcf;
      goto LAB_00402fa3;
    }
    if (iVar1 < -0x3fffff71) {
      if (iVar1 == -0x3fffff72) {
        uVar2 = 200;
        goto LAB_00402fa3;
      }
      if (iVar1 == -0x3ffffffb) {
        uVar2 = 0xd8;
        goto LAB_00402fa3;
      }
      if (iVar1 == -0x3fffff74) {
        uVar2 = 0xc9;
        goto LAB_00402fa3;
      }
      if (iVar1 == -0x3fffff73) goto LAB_00402f8d;
    }
    else {
      if (iVar1 + 0x3fffff71U < 2) goto LAB_00402f81;
      if (iVar1 + 0x3fffff71U == 2) {
        uVar2 = 0xcd;
        goto LAB_00402fa3;
      }
    }
  }
  else if (iVar1 < -0x3fffff69) {
    if (iVar1 == -0x3fffff6a) {
      uVar2 = 0xda;
      goto LAB_00402fa3;
    }
    if (iVar1 == -0x3fffff6d) {
LAB_00402f8d:
      uVar2 = 0xce;
      goto LAB_00402fa3;
    }
    if (iVar1 == -0x3fffff6c) {
      uVar2 = 200;
      goto LAB_00402fa3;
    }
    if (iVar1 == -0x3fffff6b) {
      uVar2 = 0xd7;
      goto LAB_00402fa3;
    }
  }
  else {
    if (iVar1 == -0x3fffff03) {
      uVar2 = 0xca;
      goto LAB_00402fa3;
    }
    if (iVar1 == -0x3ffffec6) {
      uVar2 = 0xd9;
      goto LAB_00402fa3;
    }
  }
  uVar2 = 0xff;
LAB_00402fa3:
  uVar2 = FUN_00402f08(uVar2);
  return uVar2;
}


