
/* ==== FUN_0040c096 @ 0040c096 ==== 
 * signature: undefined __fastcall FUN_0040c096(undefined4 param_1, int param_2)
 * body: 0040c096-0040c097
 */

/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_0040c096(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined4 in_EAX;
  int iVar4;
  int *piVar5;
  byte bVar6;
  byte bVar8;
  int unaff_EBX;
  char *unaff_ESI;
  int *piVar7;
  
  iVar4 = CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(0x40,(char)in_EAX));
  bVar8 = (byte)param_2;
  *(char *)(param_2 + -0x4b) = *(char *)(param_2 + -0x4b) + bVar8;
  *(char *)(unaff_EBX + -0x49) = *(char *)(unaff_EBX + -0x49) + (char)((uint)(iVar4 + 1) >> 8);
  *(char *)(unaff_EBX + -0x47) = *(char *)(unaff_EBX + -0x47) + (char)in_EAX + '\x02';
  bVar6 = (char)param_1 + (char)((uint)unaff_EBX >> 8);
  piVar7 = (int *)CONCAT31((int3)((uint)param_1 >> 8),bVar6);
  piVar5 = (int *)(iVar4 + 4);
  bVar3 = (byte)piVar5;
  *unaff_ESI = *unaff_ESI + bVar3;
  *piVar7 = (int)(*piVar7 + (int)piVar5);
  *piVar5 = (int)(*piVar5 + (int)piVar5);
  *(byte *)piVar5 = *(char *)piVar5 + bVar3;
  pbVar1 = (byte *)(iVar4 + 0xd8a9094);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar8;
  cRam01b000ba = cRam01b000ba + (char)((uint)param_1 >> 8) + CARRY1(bVar2,bVar8);
  if ((bVar3 & bVar6) == 0) {
    DAT_007aae10 = bVar6 | bVar3;
  }
  pcRambddd003c = FUN_00402d40;
  uRambddd0038 = 0x40c0ea;
  FUN_005a7b20(0x402d40);
  return;
}


