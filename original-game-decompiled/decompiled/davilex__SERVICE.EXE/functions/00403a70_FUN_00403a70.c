
/* ==== FUN_00403a70 @ 00403a70 ==== 
 * signature: undefined FUN_00403a70(void)
 * body: 00403a70-00403aeb
 */

undefined4 FUN_00403a70(void)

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
  ExceptionRecord = (PEXCEPTION_RECORD)FUN_00403148();
  RtlUnwind(in_stack_00000008,(PVOID)0x403a95,ExceptionRecord,(PVOID)0x0);
  UVar3 = in_stack_00000004[5];
  iVar1 = in_stack_00000004[6];
  if (*in_stack_00000004 == 0xeedfade) {
LAB_00403ac4:
    FUN_004036ac(iVar1,UVar3);
    if (DAT_0050b000 != (code *)0x0) {
      (*DAT_0050b000)();
    }
    uVar2 = FUN_00403e08(0xd9);
    return uVar2;
  }
  if ((DAT_0050b00c != (code *)0x0) && (iVar1 = (*DAT_0050b00c)(in_stack_00000004), iVar1 != 0)) {
    UVar3 = in_stack_00000004[3];
    goto LAB_00403ac4;
  }
  iVar1 = *in_stack_00000004;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_00403a3d:
      uVar2 = 0xcf;
      goto LAB_00403a5f;
    }
    if (iVar1 < -0x3fffff71) {
      if (iVar1 == -0x3fffff72) {
        uVar2 = 200;
        goto LAB_00403a5f;
      }
      if (iVar1 == -0x3ffffffb) {
        uVar2 = 0xd8;
        goto LAB_00403a5f;
      }
      if (iVar1 == -0x3fffff74) {
        uVar2 = 0xc9;
        goto LAB_00403a5f;
      }
      if (iVar1 == -0x3fffff73) goto LAB_00403a49;
    }
    else {
      if (iVar1 + 0x3fffff71U < 2) goto LAB_00403a3d;
      if (iVar1 + 0x3fffff71U == 2) {
        uVar2 = 0xcd;
        goto LAB_00403a5f;
      }
    }
  }
  else if (iVar1 < -0x3fffff69) {
    if (iVar1 == -0x3fffff6a) {
      uVar2 = 0xda;
      goto LAB_00403a5f;
    }
    if (iVar1 == -0x3fffff6d) {
LAB_00403a49:
      uVar2 = 0xce;
      goto LAB_00403a5f;
    }
    if (iVar1 == -0x3fffff6c) {
      uVar2 = 200;
      goto LAB_00403a5f;
    }
    if (iVar1 == -0x3fffff6b) {
      uVar2 = 0xd7;
      goto LAB_00403a5f;
    }
  }
  else {
    if (iVar1 == -0x3fffff03) {
      uVar2 = 0xca;
      goto LAB_00403a5f;
    }
    if (iVar1 == -0x3ffffec6) {
      uVar2 = 0xd9;
      goto LAB_00403a5f;
    }
  }
  uVar2 = 0xff;
LAB_00403a5f:
  uVar2 = FUN_004039c4(uVar2);
  return uVar2;
}


