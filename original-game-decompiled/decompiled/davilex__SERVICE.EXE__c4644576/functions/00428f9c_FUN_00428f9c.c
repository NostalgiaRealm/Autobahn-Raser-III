
/* ==== FUN_00428f9c @ 00428f9c ==== 
 * signature: undefined FUN_00428f9c(void)
 * body: 00428f9c-00429035
 */

undefined4 FUN_00428f9c(undefined4 param_1,int param_2,int *param_3)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  int extraout_ECX;
  byte bVar9;
  undefined4 *extraout_EDX;
  int unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  undefined2 in_ES;
  char cVar8;
  
  iVar4 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + (char)param_2) - *param_3;
  cVar3 = *unaff_ESI;
  pcVar1 = (char *)(CONCAT31((int3)((uint)iVar4 >> 8),cVar3) + -0x1bffbce5);
  *pcVar1 = *pcVar1 + cVar3;
  *(char *)(unaff_EBX + -0x673bffba) = *(char *)(unaff_EBX + -0x673bffba) + (char)param_3 + -1;
  pcVar1 = (char *)(unaff_EBP + -0x6a5bffbf + (param_2 + 1) * 4);
  *pcVar1 = *pcVar1 + (char)((uint)param_3 >> 8);
  pcVar2 = (code *)swi(0x42);
  uVar5 = (*pcVar2)(CONCAT31((int3)(char)((char)((uint)iVar4 >> 8) + (char)param_3 + '\x01'),
                             cVar3 + (char)((uint)(unaff_EBX + 3) >> 8)),param_2 + 1,
                    (int)param_3 + 2);
  bVar9 = (byte)extraout_EDX;
  cVar3 = (char)uVar5 + bVar9;
  iVar4 = CONCAT31((int3)((uint)uVar5 >> 8),cVar3);
  *(undefined2 *)(unaff_EBX + 3) = in_ES;
  *(byte *)((int)extraout_EDX + -0x6ecbffbd) = *(byte *)((int)extraout_EDX + -0x6ecbffbd) | bVar9;
  pcVar1 = (char *)(unaff_EDI + 0x43 + iVar4 * 4);
  *pcVar1 = *pcVar1 + (char)(unaff_EBX + 4);
  pcVar1 = (char *)(unaff_EDI + 0x43 + iVar4 * 4);
  *pcVar1 = *pcVar1 + (char)((uint)(unaff_EBX + 4) >> 8);
  cVar8 = (char)((uint)uVar5 >> 8) + bVar9;
  pcVar6 = (char *)CONCAT22((short)((uint)uVar5 >> 0x10),CONCAT11(cVar8,cVar3));
  pcVar1 = (char *)(extraout_ECX + unaff_EBX + 5);
  *pcVar1 = *pcVar1 + (char)((uint)(unaff_EBX + 5) >> 8);
  pcVar6[0x44] = pcVar6[0x44] + (char)((uint)(unaff_EBX + 6) >> 8);
  (&stack0x1ab80047)[(int)pcVar6 * 2] = (&stack0x1ab80047)[(int)pcVar6 * 2] + cVar8;
  *pcVar6 = *pcVar6 + (char)extraout_ECX;
  uVar7 = (uint)pcVar6 & 0x24780043;
  *(char *)(unaff_EDI + 0x43) = *(char *)(unaff_EDI + 0x43) + (char)((uint)(unaff_EBX + 9) >> 8);
  cVar3 = (char)uVar7;
  *(char *)(uVar7 + 0x26) = *(char *)(uVar7 + 0x26) + cVar3;
  pcVar6 = (char *)CONCAT22((short)(uVar7 >> 0x10),CONCAT11((char)((uint)extraout_EDX >> 8),cVar3));
  *extraout_EDX = TControl_vmt_070;
  *(char *)(unaff_EBP + -0x7a5bffbd) = *(char *)(unaff_EBP + -0x7a5bffbd) - cVar3;
  cVar8 = (char)((uint)extraout_ECX >> 8);
  *pcVar6 = *pcVar6 + cVar8;
  *(int *)(unaff_EBX + 0xb) = (int)(TWinControl_vmt_080 + *(int *)(unaff_EBX + 0xb));
  pcVar6[((int)extraout_EDX + -1) * 2] = pcVar6[((int)extraout_EDX + -1) * 2] + cVar3;
  iVar4 = unaff_EBX + 0xd;
  pcVar1 = (char *)(unaff_EBX + -0x306fffb0 + iVar4 * 2);
  *pcVar1 = *pcVar1 + cVar3;
  pcVar1 = (char *)((int)extraout_EDX + iVar4 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)iVar4 >> 8);
  return CONCAT31((int3)((uint)pcVar6 >> 8),cVar3 + cVar8);
}


