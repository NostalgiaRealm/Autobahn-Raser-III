
/* ==== FUN_004eed3d @ 004eed3d ==== 
 * signature: undefined __fastcall FUN_004eed3d(int * param_1, int * param_2)
 * body: 004eed3d-004eed3f
 */

void __fastcall FUN_004eed3d(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined3 uVar5;
  char *pcVar4;
  int unaff_EBX;
  bool in_CF;
  bool in_ZF;
  int iVar3;
  
  if (!in_CF && !in_ZF) {
    *(char *)(unaff_EBX + 0x26004eeb) =
         *(char *)(unaff_EBX + 0x26004eeb) + (char)((uint)in_EAX >> 8);
    uVar2 = in((short)param_2);
    uVar5 = (undefined3)((uint)uVar2 >> 8);
    cVar1 = (char)uVar2 + (char)param_2 + (char)*param_2 + (char)*param_2 + (char)*param_1;
    iVar3 = CONCAT31(uVar5,cVar1);
    *param_1 = *param_1 + iVar3;
    *param_1 = *param_1 + iVar3;
    *param_2 = *param_2 + iVar3;
    cVar1 = cVar1 + (char)*param_2 + (char)*param_1;
    pcVar4 = (char *)CONCAT31(uVar5,cVar1);
    *(int *)(pcVar4 + 0x6be890) = *(int *)(pcVar4 + 0x6be890) + (int)param_2;
    *pcVar4 = *pcVar4 + cVar1;
    DAT_007a6554 = 1;
    return;
  }
  *(char *)(unaff_EBX + 0x59) = *(char *)(unaff_EBX + 0x59) + (char)unaff_EBX;
  return;
}


