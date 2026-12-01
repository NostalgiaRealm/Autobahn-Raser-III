
/* ==== FUN_004976de @ 004976de ==== 
 * signature: undefined __fastcall FUN_004976de(int param_1, undefined4 param_2)
 * body: 004976de-004976df
 */

/* WARNING: Instruction at (ram,0x00497754) overlaps instruction at (ram,0x0049774e)
    */

void __fastcall FUN_004976de(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  byte *in_EAX;
  byte bVar4;
  int *piVar2;
  byte *pbVar3;
  char cVar5;
  byte bVar6;
  int unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  undefined2 in_FPUControlWord;
  undefined2 in_FPUStatusWord;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined4 in_FPUDataPointer;
  undefined4 in_FPUInstructionPointer;
  char *pcVar7;
  
  *(undefined2 *)(unaff_EBP + 0x49) = in_FPUControlWord;
  *(undefined2 *)(unaff_EBP + 0x4d) = in_FPUStatusWord;
  *(undefined2 *)(unaff_EBP + 0x51) = in_FPUTagWord;
  *(undefined4 *)(unaff_EBP + 0x5d) = in_FPUDataPointer;
  *(undefined4 *)(unaff_EBP + 0x55) = in_FPUInstructionPointer;
  *(undefined2 *)(unaff_EBP + 0x5b) = in_FPULastInstructionOpcode;
  cVar5 = (char)param_2 + (char)((uint)param_2 >> 8);
  pcVar7 = (char *)CONCAT31((int3)((uint)param_2 >> 8),cVar5);
  if (cVar5 == '\0') {
    cVar5 = (char)unaff_EBX;
    unaff_ESI[0x76] = unaff_ESI[0x76] + cVar5;
    piVar2 = (int *)(param_1 + -1);
    puVar1 = (undefined1 *)((int)unaff_ESI * 3 + 0x49);
    *puVar1 = *puVar1;
    *pcVar7 = *pcVar7;
    bVar4 = (byte)((uint)piVar2 >> 8);
    if (*pcVar7 == '\0') {
      *pcVar7 = *pcVar7 - bVar4;
      goto code_r0x0049773f;
    }
    bVar6 = *in_EAX;
    *in_EAX = *in_EAX + bVar4;
    if (!CARRY1(bVar6,bVar4) && *in_EAX != 0) {
      unaff_ESI[0x76] = unaff_ESI[0x76] + cVar5;
      unaff_ESI[0x76] = unaff_ESI[0x76] + cVar5;
      unaff_ESI[0x76] = unaff_ESI[0x76] + cVar5;
      unaff_ESI[0x76] = unaff_ESI[0x76] + cVar5;
      pbVar3 = (byte *)(param_1 + -5);
      bVar4 = *unaff_ESI;
      bVar6 = (byte)((uint)unaff_EBX >> 8);
      *unaff_ESI = *unaff_ESI + bVar6;
      if (CARRY1(bVar4,bVar6) || *unaff_ESI == 0) {
        *(int *)(unaff_EBP + 99) = (int)(unaff_ESI + *(int *)(unaff_EBP + 99));
        goto LAB_00497757;
      }
      in_EAX[0x56909090] = in_EAX[0x56909090];
      FUN_004977c0((int)pbVar3);
      FUN_00497550((int)pbVar3);
      if (DAT_0076d534 != 1) {
        return;
      }
      unaff_ESI = pbVar3;
      if (((byte)DAT_006009fc & 2) != 0) goto LAB_00497757;
      goto code_r0x0049773a;
    }
    *(byte *)(unaff_EBX + 0x6a204e) = *(byte *)(unaff_EBX + 0x6a204e) & (byte)piVar2;
  }
  else {
code_r0x0049773a:
    piVar2 = *(int **)(unaff_ESI + 0x18);
code_r0x0049773f:
    (**(code **)(*piVar2 + 0x20))();
    piVar2 = *(int **)(unaff_ESI + 0x20);
    pcVar7 = (char *)0x0;
  }
  (**(code **)(*piVar2 + 0x20))(pcVar7);
  if (DAT_0076d534 != 1) {
    return;
  }
LAB_00497757:
  if (((byte)DAT_006009fc & 1) == 0) {
    (**(code **)(**(int **)(unaff_ESI + 0x24) + 0x20))(0);
    (**(code **)(**(int **)(unaff_ESI + 0x28) + 0x20))(0);
    (**(code **)(**(int **)(unaff_ESI + 0x2c) + 0x20))(0);
    (**(code **)(**(int **)(unaff_ESI + 0x30) + 0x20))(0);
    (**(code **)(**(int **)(unaff_ESI + 0x34) + 0x20))(0);
    (**(code **)(**(int **)(unaff_ESI + 0x38) + 0x20))(0);
    (**(code **)(**(int **)(unaff_ESI + 0x3c) + 0x20))(0);
    (**(code **)(**(int **)(unaff_ESI + 0x40) + 0x20))(0);
    (**(code **)(**(int **)(unaff_ESI + 0x44) + 0x20))(0);
  }
  return;
}


