
/* ==== thunk_FUN_00402ce0 @ 0040e1fa ==== 
 * signature: undefined thunk_FUN_00402ce0(void)
 * body: 0040e1fa-0040e1fe
 * thunk to: FUN_00402ce0
 */

undefined4 thunk_FUN_00402ce0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  int *piStack_24;
  PVOID pvStack_20;
  ULONG_PTR UStack_1c;
  PEXCEPTION_RECORD pEStack_18;
  undefined4 uStack_14;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    if (in_stack_00000004->ExceptionCode == 0xeedfade) {
      iVar3 = *(int *)in_stack_00000004->ExceptionInformation[1];
    }
    else {
      FUN_00402918();
      if (DAT_00411008 == (code *)0x0) {
        return 1;
      }
      iVar3 = (*DAT_00411008)();
      if (iVar3 == 0) {
        return 1;
      }
    }
    iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
    piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
    do {
      piVar4 = (int *)*piVar9;
      iVar10 = iVar3;
      if (piVar4 == (int *)0x0) {
LAB_00402d79:
        UStack_1c = in_stack_00000004->ExceptionInformation[1];
        pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
        if (in_stack_00000004->ExceptionCode != 0xeedfade) {
          uStack_14 = 0x402d91;
          uVar5 = (*DAT_0041100c)();
          uStack_14 = 0x402d9a;
          UStack_1c = FUN_00402b30(uVar5,in_stack_0000000c);
          pvStack_20 = in_stack_00000004->ExceptionAddress;
        }
        uStack_14 = *in_FS_OFFSET;
        pEStack_18 = in_stack_00000004;
        in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
        piStack_24 = piVar9;
        RtlUnwind(in_stack_00000008,(PVOID)0x402dc3,in_stack_00000004,(PVOID)0x0);
        piVar9 = piStack_24;
        piStack_24 = (int *)0x402dcd;
        puVar6 = FUN_004053a8();
        piStack_24 = (int *)*puVar6;
        *puVar6 = &piStack_24;
        *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402e18;
        FUN_00402b64();
                    /* WARNING: Could not recover jumptable at 0x00402dec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*(code *)piVar9[1])();
        return uVar5;
      }
      while( true ) {
        iVar2 = *piVar4;
        if (iVar2 == iVar10) goto LAB_00402d79;
        if (*(int *)(iVar2 + -0x28) == *(int *)(iVar10 + -0x28)) {
          bVar1 = **(byte **)(iVar2 + -0x2c);
          if (bVar1 == **(byte **)(iVar10 + -0x2c)) {
            pbVar7 = *(byte **)(iVar10 + -0x2c) + 1;
            bVar11 = pbVar7 == (byte *)0x0;
            uStack_14 = 0x402d5f;
            FUN_004026c0((int *)(*(byte **)(iVar2 + -0x2c) + 1),(int *)pbVar7,(uint)bVar1);
            if (bVar11) goto LAB_00402d79;
          }
        }
        piVar4 = (int *)*piVar9;
        if (*(int **)(iVar10 + -0x24) == (int *)0x0) break;
        iVar10 = **(int **)(iVar10 + -0x24);
      }
      piVar9 = piVar9 + 2;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return 1;
}


