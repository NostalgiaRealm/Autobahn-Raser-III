
/* ==== FUN_004b9ce4 @ 004b9ce4 ==== 
 * signature: undefined FUN_004b9ce4(void)
 * body: 004b9ce4-004b9e09
 */

void FUN_004b9ce4(uint param_1,int param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  int unaff_EBX;
  char *unaff_ESI;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *piStack_10;
  int *piStack_c;
  int iStack_8;
  int iStack_4;
  
  pcVar2 = (char *)(param_1 & 0xffffffb2);
  cVar8 = (char)param_2;
  pcVar2[-0x4b] = pcVar2[-0x4b] + cVar8;
  cVar7 = (char)((uint)param_3 >> 8);
  pcVar2[-0x3ffb4af] = pcVar2[-0x3ffb4af] + cVar7;
  cVar6 = (char)param_3;
  *unaff_ESI = *unaff_ESI + cVar6;
  cVar1 = (char)pcVar2;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *param_3 = *param_3 + cVar8;
  *pcVar2 = *pcVar2 + cVar1;
  param_3[param_2] = param_3[param_2] + (char)((uint)pcVar2 >> 8);
  pcVar2 = pcVar2 + 1;
  *(char *)((int)pcVar2 * 2) = *(char *)((int)pcVar2 * 2) + (char)((uint)pcVar2 >> 8);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  pcVar2 = (char *)(((uint)pcVar2 & 0xffffff11) + 1);
  *(char *)((int)pcVar2 * 2) = *(char *)((int)pcVar2 * 2) + cVar7;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  pcVar2 = (char *)(((uint)pcVar2 & 0xffffff11) + 1);
  cVar9 = (char)((uint)param_2 >> 8);
  *(char *)((int)pcVar2 * 2) = *(char *)((int)pcVar2 * 2) + cVar9;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  pcVar3 = (char *)(((uint)pcVar2 & 0xffffff11) + 1);
  cVar1 = (char)((uint)(unaff_EBX + -3) >> 8);
  *pcVar3 = *pcVar3 + cVar1;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  param_3[param_2] = param_3[param_2] + (char)((uint)pcVar3 >> 8);
  pcVar2 = (char *)(((uint)pcVar2 & 0xffffff11) + 2);
  *(char *)((int)pcVar2 * 2) = *(char *)((int)pcVar2 * 2) + cVar1;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  pcVar2 = (char *)(((uint)pcVar2 & 0xffffff11) + 1);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  iVar4 = ((uint)pcVar2 & 0xffffff11) + 1;
  *(char *)(iVar4 * 2) = *(char *)(iVar4 * 2) + (char)iVar4;
  param_3[param_2] = param_3[param_2] + (char)((uint)iVar4 >> 8);
  pcVar3 = (char *)(((uint)pcVar2 & 0xffffff11) + 2);
  *pcVar3 = *pcVar3 + cVar6;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  iVar4 = ((uint)pcVar3 & 0xffffff11) + 1;
  pcVar2 = (char *)(iVar4 * 2);
  *pcVar2 = *pcVar2 + cVar6;
  param_3[param_2] = param_3[param_2] + (char)((uint)iVar4 >> 8);
  pcVar2 = (char *)(((uint)pcVar3 & 0xffffff11) + 2);
  *pcVar2 = *pcVar2 + cVar8;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  uVar5 = (uint)pcVar2 & 0xffffff11;
  pcVar2 = (char *)((uVar5 + 1) * 2);
  *pcVar2 = *pcVar2 + cVar8;
  param_3[param_2] = param_3[param_2] + (char)(uVar5 + 1 >> 8);
  pcVar2 = (char *)((uVar5 + 2) * 2);
  *pcVar2 = *pcVar2 + (char)(unaff_EBX + -3);
  param_3[param_2] = param_3[param_2] + (char)(uVar5 + 2 >> 8);
  pcVar2 = (char *)((uVar5 + 3) * 2);
  cVar1 = (char)(uVar5 + 3 >> 8);
  *pcVar2 = *pcVar2 + cVar1;
  param_3[param_2] = param_3[param_2] + cVar1;
  pcVar3 = (char *)(uVar5 + 4);
  *pcVar3 = *pcVar3 + cVar7;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  iVar4 = ((uint)pcVar3 & 0xffffff11) + 1;
  pcVar2 = (char *)(iVar4 * 2);
  *pcVar2 = *pcVar2 + cVar7;
  param_3[param_2] = param_3[param_2] + (char)((uint)iVar4 >> 8);
  pcVar2 = (char *)(((uint)pcVar3 & 0xffffff11) + 2);
  *pcVar2 = *pcVar2 + cVar9;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  piStack_c = (int *)(((uint)pcVar2 & 0xffffff11) + 1);
  *(char *)((int)piStack_c * 2) = *(char *)((int)piStack_c * 2) + cVar9;
  DAT_67655254 = DAT_67655254 + cVar6;
  iStack_8 = *(int *)(unaff_EDI + 0x6e) * 0x6e496c61;
  out(*(undefined2 *)unaff_ESI,(short)param_2);
  pcStack_14 = (code *)0x4b9da9;
  iStack_4 = param_2;
  piStack_10 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&iStack_8;
  FUN_0045c00c((int)piStack_10,(HKEY)0x80000001);
  cVar1 = FUN_0045c164((int)piStack_10,0x4b9e20,'\0');
  if (cVar1 == '\0') {
    FUN_00403e30(piStack_c);
  }
  else {
    FUN_0045c544((int)piStack_10,"StartUp",piStack_c);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004b9e11;
  pcStack_18 = (code *)0x4b9e09;
  FUN_00403220(piStack_10);
  return;
}


