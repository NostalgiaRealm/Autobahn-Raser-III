
/* ==== FUN_0045cad4 @ 0045cad4 ==== 
 * signature: undefined FUN_0045cad4(void)
 * body: 0045cad4-0045cb45
 */

uint FUN_0045cad4(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  char in_CF;
  
  cVar1 = (char)param_1 + '\'' + in_CF;
  pcVar7 = (char *)CONCAT31((int3)((uint)param_1 >> 8),cVar1);
  pcVar8 = (char *)(unaff_ESI + 0x41 + (param_3 + 1) * 4);
  *pcVar8 = *pcVar8 + cVar1;
  cVar9 = (char)param_2;
  *pcVar7 = *pcVar7 + cVar9;
  cVar10 = (char)((uint)param_2 >> 8);
  pcVar7[-0x27ffba20] = pcVar7[-0x27ffba20] + cVar10;
  uVar2 = param_3 + 2U & 0xffffff8f;
  *(char *)(uVar2 - 0x70) = *(char *)(uVar2 - 0x70) + cVar9;
  cVar1 = (char)uVar2 + cVar10;
  pcVar7 = (char *)CONCAT31((int3)(uVar2 >> 8),cVar1);
  pcVar8 = (char *)(unaff_EDI + (param_3 + 5) * 4);
  *pcVar8 = *pcVar8 + (char)(uVar2 >> 8);
  pcVar8 = (char *)(unaff_EDI + (param_3 + 6) * 4);
  *pcVar8 = *pcVar8 + (char)((uint)(param_3 + 6) >> 8);
  cVar11 = (char)((uint)unaff_EBX >> 8);
  iVar3 = CONCAT31((int3)((uint)param_2 >> 8),cVar9 + cVar11);
  param_3 = param_3 + 8;
  pcVar8 = (char *)(unaff_ESI + unaff_EBX * 8);
  *pcVar8 = *pcVar8 + cVar10;
  pcVar8 = (char *)(unaff_ESI + 0xe0045 + param_3 * 8);
  *pcVar8 = *pcVar8 + cVar1;
  *pcVar7 = *pcVar7 + cVar1;
  *pcVar7 = *pcVar7 + cVar1;
  piVar4 = (int *)(pcVar7 + 0x24000000);
  *piVar4 = (int)((int)piVar4 + (uint)((char *)0xdbffffff < pcVar7) + *piVar4);
  puVar5 = (undefined1 *)(((uint)piVar4 >> 8) << 8);
  *puVar5 = *puVar5;
  iVar6 = ((uint)piVar4 >> 8) * 0x100;
  pcVar7 = (char *)(iVar6 + 1);
  *pcVar7 = *pcVar7 + (char)((uint)param_3 >> 8);
  *pcVar7 = *pcVar7 + (char)pcVar7;
  pcVar8 = (char *)(param_3 + iVar3);
  *pcVar8 = *pcVar8 + (char)((uint)pcVar7 >> 8);
  pcVar8 = (char *)((iVar6 + 2) * 2);
  *pcVar8 = *pcVar8 + (char)unaff_EBX;
  pcVar8 = (char *)(param_3 + iVar3);
  *pcVar8 = *pcVar8 + (char)((uint)(iVar6 + 2) >> 8);
  pcVar8 = (char *)(iVar6 + 3);
  *pcVar8 = *pcVar8 + cVar11;
  *pcVar8 = *pcVar8 + (char)pcVar8;
  uVar2 = (uint)pcVar8 & 0xffffff11;
  pcVar8 = (char *)(uVar2 + 0x54060001 + uVar2 + 1);
  *pcVar8 = *pcVar8 + (char)(uVar2 + 1 >> 8);
  return uVar2;
}


