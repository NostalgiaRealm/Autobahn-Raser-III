
/* ==== FUN_004ee865 @ 004ee865 ==== 
 * signature: undefined __fastcall FUN_004ee865(undefined4 param_1, byte * param_2, int * param_3)
 * body: 004ee865-004ee867
 */

void __fastcall FUN_004ee865(undefined4 param_1,byte *param_2,int *param_3)

{
  undefined1 in_AL;
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  char unaff_BL;
  int unaff_EBP;
  char *unaff_ESI;
  char *unaff_EDI;
  int iVar9;
  int iVar10;
  
  *unaff_EDI = *unaff_ESI;
  out(0x4e,in_AL);
  bVar6 = (char)param_1 + unaff_BL;
  iVar2 = in(0x4e);
  *(char *)(iVar2 + -0x19) = *(char *)(iVar2 + -0x19) + bVar6;
  unaff_EDI[0x7c004ee6] = unaff_EDI[0x7c004ee6] + (char)param_2;
  pcVar3 = (char *)in(0x4e);
  cVar7 = (char)((uint)param_1 >> 8);
  *unaff_ESI = *unaff_ESI + cVar7;
  cVar1 = (char)pcVar3;
  out(0x4e,cVar1);
  pcVar3[0x51004ee5] = pcVar3[0x51004ee5] + cVar7;
  out(0x4e,cVar1);
  *(char *)(unaff_EBP + 0x73004ee6) = *(char *)(unaff_EBP + 0x73004ee6) + bVar6;
  out(0x4e,pcVar3);
  out(0x4e,pcVar3);
  *pcVar3 = *pcVar3 + cVar1;
  *(int *)param_2 =
       *(int *)param_2 + CONCAT31((int3)((uint)param_1 >> 8),bVar6 | *param_2 | *param_2);
  *(uint *)(pcVar3 + *(int *)(pcVar3 + 0xa010706) + -0x6f6f6f70) =
       *(uint *)(pcVar3 + *(int *)(pcVar3 + 0xa010706) + -0x6f6f6f70) | (uint)param_2;
  FUN_004ed870(param_3[6]);
  piVar4 = (int *)FUN_004ed8c0(param_3[6]);
  iVar2 = param_3[1];
  iVar10 = *param_3;
  iVar9 = *(int *)(DAT_0079b7c8 + 0x84) * piVar4[1] + iVar2;
  bVar6 = 0;
  iVar8 = *(int *)(DAT_0079b7c8 + 0x80) * *piVar4 + iVar10;
  iVar5 = FUN_004ecf10();
  FUN_004e18d0(2,iVar5,iVar10,iVar2,iVar8,iVar9,bVar6);
  return;
}


