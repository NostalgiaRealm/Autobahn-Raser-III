
/* ==== FUN_005507b9 @ 005507b9 ==== 
 * signature: undefined __fastcall FUN_005507b9(int param_1, char * param_2, void * param_3)
 * body: 005507b9-005507bb
 */

void __fastcall FUN_005507b9(int param_1,char *param_2,void *param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 in_EAX;
  uint *puVar4;
  char cVar7;
  int iVar5;
  uint *puVar6;
  byte bVar8;
  int iVar9;
  int unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar10;
  char *pcVar3;
  
  bVar2 = (byte)in_EAX ^ *unaff_ESI;
  pcVar3 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),bVar2);
  cVar7 = (char)((uint)param_1 >> 8);
  *(char *)(unaff_EDI + 6) = *(char *)(unaff_EDI + 6) + cVar7;
  *param_2 = *param_2 + cVar7;
  *param_2 = *param_2 + (char)((uint)param_2 >> 8);
  cVar7 = (char)((uint)unaff_EBX >> 8);
  *pcVar3 = *pcVar3 + cVar7;
  unaff_ESI[6] = unaff_ESI[6] + bVar2;
  *(char *)(unaff_EBP + 6) = *(char *)(unaff_EBP + 6) + (char)param_1;
  *pcVar3 = *pcVar3 + cVar7;
  pbVar1 = (byte *)(pcVar3 + -0x7c6f6f70);
  bVar2 = *pbVar1;
  bVar8 = (byte)param_2;
  *pbVar1 = *pbVar1 + bVar8;
  in((short)param_2);
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + bVar8 + CARRY1(bVar2,bVar8);
  puVar4 = (uint *)(*(uint *)(param_1 + 0x2c) & 0xfffffff0);
  iVar5 = (*puVar4 & 0xfff) + 1;
  puVar6 = (uint *)(*(uint *)(param_1 + 0x48) & 0xfffffff0);
  iVar9 = (*puVar6 & 0xfff) + 1;
  if ((puVar4[iVar5 * -4 + 2] & 3) != 0) {
    if ((puVar6[iVar9 * -4 + 2] & 3) == 0) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      goto LAB_00550854;
    }
    if (*(float *)((int)puVar6 + puVar6[iVar9 * -4 + 1] + 0x14 + iVar9 * -0x10) <
        *(float *)((int)puVar4 + puVar4[iVar5 * -4 + 1] + 0x14 + iVar5 * -0x10)) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      goto LAB_00550854;
    }
  }
  *(undefined4 *)(param_1 + 0x8c) = 1;
LAB_00550854:
  FUN_00586d30(param_3,param_1);
  puVar10 = &stack0xfffffff8;
  (**(code **)**(undefined4 **)(*(int *)(*(int *)(param_1 + 0x28) + 0x18) + 0x1c))
            (*(int *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x44),&stack0xfffffff0);
  FUN_00587060(param_1,(float)((float10)(double)CONCAT44(unaff_EDI,puVar10) +
                              (float10)(double)CONCAT44(unaff_EBP,unaff_EBP)));
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffd3ffff | 0x100000;
  FUN_00550af0(param_1);
  return;
}


