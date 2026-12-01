
/* ==== FUN_0045f6cc @ 0045f6cc ==== 
 * signature: undefined FUN_0045f6cc(void)
 * body: 0045f6cc-0045f70c
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_0045f6cc(undefined4 param_1,undefined2 param_2,int param_3)

{
  ushort *puVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  code *pcVar5;
  char cVar6;
  undefined3 uVar8;
  int *piVar9;
  char unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  char *unaff_EDI;
  undefined2 in_CS;
  int in_GS_OFFSET;
  char in_CF;
  int in_stack_00000000;
  int iVar7;
  
  uVar8 = (undefined3)((uint)param_1 >> 8);
  cVar6 = (char)param_1 + '\'' + in_CF;
  iVar7 = CONCAT31(uVar8,cVar6);
  *unaff_EDI = *unaff_EDI + unaff_BL;
  *(char *)(iVar7 + 0x2a) = *(char *)(iVar7 + 0x2a) + (char)param_3 + '\x02';
  piVar9 = (int *)(param_3 + 3);
  *(char *)(iVar7 + 0x36) = *(char *)(iVar7 + 0x36) + (char)((uint)piVar9 >> 8);
  *(char *)(iVar7 + 0x37) = *(char *)(iVar7 + 0x37) + cVar6;
  cVar3 = *(char *)piVar9;
  iVar7 = *piVar9;
  *(undefined2 *)(in_stack_00000000 + -4) = in_CS;
  *(int *)(in_stack_00000000 + -8) = in_stack_00000000 + -4;
  out(*(undefined4 *)(unaff_ESI + 2),param_2);
  cVar2 = in(param_2);
  *unaff_EDI = cVar2;
  cVar2 = in(param_2);
  unaff_EDI[1] = cVar2;
  puVar1 = (ushort *)(in_GS_OFFSET + param_3 + 0x72 + unaff_EBP * 2);
  sVar4 = ((ushort)(undefined1 *)(unaff_ESI + 6) & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar4) * sVar4;
  out(*(undefined1 *)(unaff_ESI + 6),param_2);
  *(undefined2 *)(in_stack_00000000 + -0xb) = in_CS;
  *(int *)(in_stack_00000000 + -0xf) = in_stack_00000000 + -0xb;
  out(*(undefined4 *)(unaff_ESI + 7),param_2);
  cVar2 = in(param_2);
  unaff_EDI[2] = cVar2;
  cVar2 = in(param_2);
  unaff_EDI[3] = cVar2;
  puVar1 = (ushort *)(in_GS_OFFSET + param_3 + 0x72 + unaff_EBP * 2);
  sVar4 = ((ushort)(undefined1 *)(unaff_ESI + 0xb) & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar4) * sVar4;
  out(*(undefined1 *)(unaff_ESI + 0xb),param_2);
  pcVar5 = (code *)swi(3);
  (*pcVar5)(CONCAT31(uVar8,(cVar6 + (char)((uint)param_1 >> 8)) - cVar3) - iVar7);
  return;
}


