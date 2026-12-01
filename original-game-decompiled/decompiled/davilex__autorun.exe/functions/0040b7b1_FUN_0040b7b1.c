
/* ==== FUN_0040b7b1 @ 0040b7b1 ==== 
 * signature: undefined FUN_0040b7b1(void)
 * body: 0040b7b1-0040b7da
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0040b7b1(char *param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 unaff_EBX;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  ushort in_SS;
  undefined4 *in_FS_OFFSET;
  
  pcVar6 = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(0x40,(char)unaff_EBX));
  *param_1 = *param_1 + (char)param_3;
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EDI + unaff_ESI) = *(char *)(unaff_EDI + unaff_ESI) + (char)((uint)param_1 >> 8);
  param_1[0x2b] = param_1[0x2b] + (char)((uint)param_3 >> 8);
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBP);
  cVar5 = (char)((uint)param_2 >> 8);
  *pcVar1 = *pcVar1 + cVar5;
  param_1[0x2c] = param_1[0x2c] + '@';
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBP);
  *pcVar1 = *pcVar1 + '@';
  param_1[0x2d] = param_1[0x2d] + cVar5;
  piVar3 = (int *)(param_1 + 4);
  *(char *)piVar3 = (char)*piVar3 + '@';
  *piVar3 = *piVar3 - (int)piVar3;
  *piVar3 = *piVar3 - (int)piVar3;
  uVar8 = (uint)in_SS;
  param_1[-0x28] = param_1[-0x28] + cVar5;
  param_1 = param_1 + 6;
  pcVar6[param_2 * 8 + 0x40] = pcVar6[param_2 * 8 + 0x40] + (char)param_1;
  pcVar6[param_2 * 8 + 0x40] = pcVar6[param_2 * 8 + 0x40] + (char)param_2;
  pcVar6[param_2 * 8 + 0x40] = pcVar6[param_2 * 8 + 0x40] + (char)((uint)param_1 >> 8);
  *pcVar6 = *pcVar6 + (char)param_3;
  *(uint *)(uVar8 - 4) = uVar8;
  iVar7 = *(int *)(unaff_EBP + 0x53);
  uVar4 = in((short)param_2);
  *unaff_EDI = uVar4;
  *(int *)(uVar8 - 8) = iVar7 * 0x61657274;
  *(char **)(uVar8 - 0x28) = pcVar6;
  *(int *)(uVar8 - 0x2c) = unaff_ESI + 1;
  *(undefined4 **)(uVar8 - 0x30) = unaff_EDI + 1;
  iVar7 = DAT_00411618;
  *(undefined4 *)(uVar8 - 0x34) = 0x40b80d;
  piVar3 = (int *)FUN_0040bc28(iVar7);
  *(uint *)(uVar8 - 0x34) = uVar8 - 8;
  *(code **)(uVar8 - 0x38) = thunk_FUN_00402e18;
  *(undefined4 *)(uVar8 - 0x3c) = *in_FS_OFFSET;
  *in_FS_OFFSET = uVar8 - 0x3c;
  iVar7 = piVar3[2] + -1;
  if (-1 < iVar7) {
    do {
      *(undefined4 *)(uVar8 - 0x40) = 0x1c;
      *(uint *)(uVar8 - 0x44) = uVar8 - 0x24;
      *(undefined4 *)(uVar8 - 0x48) = 0x40b835;
      uVar4 = FUN_0040b9c0(piVar3,iVar7);
      *(undefined4 *)(uVar8 - 0x48) = uVar4;
      *(undefined4 *)(uVar8 - 0x4c) = 0x40b83b;
      VirtualQuery(*(LPCVOID *)(uVar8 - 0x48),*(PMEMORY_BASIC_INFORMATION *)(uVar8 - 0x44),
                   *(SIZE_T *)(uVar8 - 0x40));
      if ((param_1 == (char *)0x0) || (param_1 == *(char **)(uVar8 - 0x20))) {
        *(undefined4 *)(uVar8 - 0x40) = 0x40b84d;
        FUN_0040b904(piVar3,iVar7);
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != -1);
  }
  pcVar2 = *(code **)(*DAT_0041161c + 0x14);
  puVar9 = (undefined4 *)(uVar8 - 0x40);
  *(undefined4 *)(uVar8 - 0x40) = 0x40b85d;
  iVar7 = (*pcVar2)();
  iVar7 = iVar7 + -1;
  if (-1 < iVar7) {
    do {
      *(undefined4 *)((int)puVar9 + -4) = 0x1c;
      *(uint *)((int)puVar9 + -8) = uVar8 - 0x24;
      piVar3 = DAT_0041161c;
      pcVar2 = *(code **)(*DAT_0041161c + 0x18);
      puVar10 = (undefined4 *)((int)puVar9 + -0xc);
      *(undefined4 *)((int)puVar9 + -0xc) = 0x40b877;
      uVar4 = (*pcVar2)(piVar3,iVar7);
      puVar10[-1] = uVar4;
      puVar10[-2] = 0x40b87d;
      VirtualQuery((LPCVOID)puVar10[-1],(PMEMORY_BASIC_INFORMATION)*puVar10,puVar10[1]);
      piVar3 = DAT_0041161c;
      puVar9 = puVar10 + 2;
      if ((param_1 == (char *)0x0) || (param_1 == *(char **)(uVar8 - 0x20))) {
        pcVar2 = *(code **)(*DAT_0041161c + 0x44);
        puVar9 = puVar10 + 1;
        puVar10[1] = 0x40b892;
        (*pcVar2)(piVar3,iVar7);
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != -1);
  }
  *in_FS_OFFSET = *puVar9;
  puVar9[2] = FUN_0040b8b7;
  iVar7 = DAT_00411618;
  puVar9[1] = 0x40b8af;
  FUN_0040bc3c(iVar7);
  return;
}


