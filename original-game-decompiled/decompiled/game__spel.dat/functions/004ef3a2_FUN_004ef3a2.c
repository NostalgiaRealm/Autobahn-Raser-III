
/* ==== FUN_004ef3a2 @ 004ef3a2 ==== 
 * signature: undefined4 __fastcall FUN_004ef3a2(int * param_1, int param_2, undefined4 param_3, int param_4)
 * body: 004ef3a2-004ef3a3
 */

undefined4 __fastcall FUN_004ef3a2(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  int in_EAX;
  int iVar2;
  byte bVar3;
  int *unaff_EBX;
  int unaff_ESI;
  int *piVar4;
  
  *(char *)(unaff_ESI + -0x52ffb10e) = *(char *)(unaff_ESI + -0x52ffb10e) + (char)param_2;
  *(char *)(param_2 + 0x4ef3) = *(char *)(param_2 + 0x4ef3) + (char)in_EAX;
  *(char *)unaff_EBX = (char)*unaff_EBX + (char)in_EAX;
  iVar2 = in_EAX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *param_1 + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
          *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX;
  bVar3 = (char)param_1 + *(char *)((int)unaff_EBX + 0x4ef382ff);
  piVar4 = (int *)CONCAT31((int3)((uint)param_1 >> 8),bVar3);
  cRam00004ef3 = cRam00004ef3 + (char)((uint)iVar2 >> 8);
  *piVar4 = *piVar4 + iVar2;
  *piVar4 = *piVar4 + iVar2;
  *(char *)piVar4 = (char)*piVar4 + (char)iVar2;
  *piVar4 = *piVar4 + iVar2;
  *piVar4 = *piVar4 + iVar2;
  *piVar4 = *piVar4 + iVar2;
  *piVar4 = *piVar4 + iVar2;
  *piVar4 = *piVar4 + iVar2;
  *piVar4 = *piVar4 + iVar2;
  *(char *)piVar4 = (char)*piVar4 + (char)iVar2;
  *(char *)(iVar2 + 0x24448b90) = *(char *)(iVar2 + 0x24448b90) + (char)param_2;
  pbVar1 = (byte *)(unaff_EBX + -0xff33cee);
  bVar3 = bVar3 & 7;
  *pbVar1 = *pbVar1 >> bVar3 | *pbVar1 << 8 - bVar3;
  return CONCAT31((int3)((uint)iVar2 >> 8),
                  CONCAT31((int3)((uint)param_2 >> 8),(char)piVar4[3]) == param_4);
}


