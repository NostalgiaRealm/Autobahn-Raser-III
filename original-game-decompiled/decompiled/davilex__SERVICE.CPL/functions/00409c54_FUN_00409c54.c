
/* ==== FUN_00409c54 @ 00409c54 ==== 
 * signature: undefined FUN_00409c54(void)
 * body: 00409c54-00409c6f
 */

void FUN_00409c54(int param_1,undefined4 param_2,char param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  LPCVOID pvVar6;
  undefined4 unaff_EBX;
  int iVar7;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  char in_CF;
  _MEMORY_BASIC_INFORMATION *p_Var8;
  SIZE_T SVar9;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  char *pcStack_28;
  _MEMORY_BASIC_INFORMATION _Stack_24;
  int iStack_8;
  
  pcVar1 = (char *)(param_1 * 3 + 0x40b3ec00);
  *pcVar1 = (*pcVar1 - (char)((uint)param_2 >> 8)) - in_CF;
  iVar4 = CONCAT22((short)((uint)param_1 >> 0x10),
                   CONCAT11((char)((uint)param_1 >> 8) + (char)((uint)unaff_EBX >> 8),(char)param_1)
                  );
  pcStack_28 = (char *)CONCAT31((int3)((uint)unaff_EBX >> 8),0x40);
  (&stack0x00000000)[unaff_ESI * 4] = (&stack0x00000000)[unaff_ESI * 4] + param_3;
  *pcStack_28 = *pcStack_28 + param_3;
  iStack_2c = unaff_ESI + 1;
  iStack_8 = *(int *)(unaff_EBP + 0x53) * 0x61657274;
  puStack_30 = unaff_EDI + 1;
  uVar2 = in((short)param_2);
  *unaff_EDI = uVar2;
  pcStack_34 = (code *)0x409c85;
  piVar5 = (int *)FUN_0040a03c(DAT_0040e620);
  pcStack_38 = thunk_FUN_00402cf8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  iVar7 = piVar5[2] + -1;
  pcStack_34 = (code *)&iStack_8;
  pcVar3 = (code *)&iStack_8;
  if (-1 < iVar7) {
    do {
      SVar9 = 0x1c;
      p_Var8 = &_Stack_24;
      pvVar6 = (LPCVOID)FUN_00409e60(piVar5,iVar7);
      VirtualQuery(pvVar6,p_Var8,SVar9);
      if ((iVar4 == -1) || ((PVOID)(iVar4 + 1) == _Stack_24.AllocationBase)) {
        FUN_00409d70(piVar5,iVar7);
      }
      iVar7 = iVar7 + -1;
      pcVar3 = pcStack_34;
    } while (iVar7 != -1);
  }
  pcStack_34 = pcVar3;
  iVar7 = (**(code **)(*DAT_0040e624 + 0x14))();
  iVar7 = iVar7 + -1;
  if (-1 < iVar7) {
    do {
      SVar9 = 0x1c;
      p_Var8 = &_Stack_24;
      pvVar6 = (LPCVOID)(**(code **)(*DAT_0040e624 + 0x18))(DAT_0040e624,iVar7);
      VirtualQuery(pvVar6,p_Var8,SVar9);
      if ((iVar4 == -1) || ((PVOID)(iVar4 + 1) == _Stack_24.AllocationBase)) {
        (**(code **)(*DAT_0040e624 + 0x44))(DAT_0040e624,iVar7);
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != -1);
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_00409d2f;
  pcStack_38 = (code *)0x409d27;
  FUN_0040a050(DAT_0040e620);
  return;
}


