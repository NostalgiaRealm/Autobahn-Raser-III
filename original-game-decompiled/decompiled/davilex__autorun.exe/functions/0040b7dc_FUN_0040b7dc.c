
/* ==== FUN_0040b7dc @ 0040b7dc ==== 
 * signature: undefined FUN_0040b7dc(void)
 * body: 0040b7dc-0040b7f7
 */

void FUN_0040b7dc(char *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  char *pcVar3;
  int *piVar4;
  LPCVOID pvVar5;
  char cVar6;
  char *unaff_EBX;
  int iVar7;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  bool in_OF;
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
  
  pcVar3 = param_1;
  if (in_OF) {
    unaff_EBX = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(0x40,(char)unaff_EBX));
    *param_1 = *param_1 + (char)param_3;
    *param_1 = *param_1 + (char)param_1;
    *(char *)(unaff_EDI + unaff_ESI) = *(char *)(unaff_EDI + unaff_ESI) + (char)((uint)param_1 >> 8)
    ;
    param_1[0x2b] = param_1[0x2b] + (char)((uint)param_3 >> 8);
    pcVar3 = (char *)(param_2 + 0x40 + unaff_EBP);
    cVar6 = (char)((uint)param_2 >> 8);
    *pcVar3 = *pcVar3 + cVar6;
    param_1[0x2c] = param_1[0x2c] + '@';
    pcVar3 = (char *)(param_2 + 0x40 + unaff_EBP);
    *pcVar3 = *pcVar3 + '@';
    param_1[0x2d] = param_1[0x2d] + cVar6;
    piVar4 = (int *)(param_1 + 4);
    *(char *)piVar4 = (char)*piVar4 + '@';
    *piVar4 = *piVar4 - (int)piVar4;
    *piVar4 = *piVar4 - (int)piVar4;
    pcVar3 = param_1 + 5;
    param_1[-0x28] = param_1[-0x28] + cVar6;
  }
  pcVar3 = pcVar3 + 1;
  unaff_EBX[param_2 * 8 + 0x40] = unaff_EBX[param_2 * 8 + 0x40] + (char)pcVar3;
  unaff_EBX[param_2 * 8 + 0x40] = unaff_EBX[param_2 * 8 + 0x40] + (char)param_2;
  unaff_EBX[param_2 * 8 + 0x40] = unaff_EBX[param_2 * 8 + 0x40] + (char)((uint)pcVar3 >> 8);
  *unaff_EBX = *unaff_EBX + (char)param_3;
  iStack_2c = unaff_ESI + 1;
  iStack_8 = *(int *)(unaff_EBP + 0x53) * 0x61657274;
  puStack_30 = unaff_EDI + 1;
  uVar1 = in((short)param_2);
  *unaff_EDI = uVar1;
  pcStack_34 = (code *)0x40b80d;
  pcStack_28 = unaff_EBX;
  piVar4 = (int *)FUN_0040bc28(DAT_00411618);
  pcStack_38 = thunk_FUN_00402e18;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  iVar7 = piVar4[2] + -1;
  pcStack_34 = (code *)&iStack_8;
  pcVar2 = (code *)&iStack_8;
  if (-1 < iVar7) {
    do {
      SVar9 = 0x1c;
      p_Var8 = &_Stack_24;
      pvVar5 = (LPCVOID)FUN_0040b9c0(piVar4,iVar7);
      VirtualQuery(pvVar5,p_Var8,SVar9);
      if ((pcVar3 == (char *)0x0) || (pcVar3 == _Stack_24.AllocationBase)) {
        FUN_0040b904(piVar4,iVar7);
      }
      iVar7 = iVar7 + -1;
      pcVar2 = pcStack_34;
    } while (iVar7 != -1);
  }
  pcStack_34 = pcVar2;
  iVar7 = (**(code **)(*DAT_0041161c + 0x14))();
  iVar7 = iVar7 + -1;
  if (-1 < iVar7) {
    do {
      SVar9 = 0x1c;
      p_Var8 = &_Stack_24;
      pvVar5 = (LPCVOID)(**(code **)(*DAT_0041161c + 0x18))(DAT_0041161c,iVar7);
      VirtualQuery(pvVar5,p_Var8,SVar9);
      if ((pcVar3 == (char *)0x0) || (pcVar3 == _Stack_24.AllocationBase)) {
        (**(code **)(*DAT_0041161c + 0x44))(DAT_0041161c,iVar7);
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != -1);
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0040b8b7;
  pcStack_38 = (code *)0x40b8af;
  FUN_0040bc3c(DAT_00411618);
  return;
}


