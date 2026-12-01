
/* ==== FUN_00587f71 @ 00587f71 ==== 
 * signature: undefined __fastcall FUN_00587f71(undefined4 param_1, byte * param_2)
 * body: 00587f71-00587f73
 */

/* WARNING: Instruction at (ram,0x00587fdc) overlaps instruction at (ram,0x00587fdb)
    */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00587f71(undefined4 param_1,byte *param_2)

{
  uint *puVar1;
  byte bVar2;
  short sVar3;
  code *pcVar4;
  char in_AL;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  char cVar8;
  char cVar9;
  char cVar11;
  undefined4 extraout_ECX;
  byte *extraout_EDX;
  byte bVar13;
  int *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int iVar14;
  int iVar15;
  char *unaff_EDI;
  char in_CF;
  bool bVar16;
  undefined1 in_ZF;
  char in_SF;
  char in_OF;
  int unaff_retaddr;
  int iStack00000010;
  int iStack0000001c;
  int iStack00000024;
  int iStack00000028;
  int iStack0000002c;
  void *in_stack_00000034;
  int *piVar10;
  undefined3 uVar12;
  
  pcVar4 = (code *)swi(4);
  if (in_OF == '\x01') {
    in_AL = (*pcVar4)();
    param_1 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  cVar8 = (char)param_1;
  if ((bool)in_ZF || in_OF != in_SF) {
    *(char *)((int)unaff_EBX + 0x74891077) =
         (*(char *)((int)unaff_EBX + 0x74891077) - cVar8) - in_CF;
  }
  else {
    cVar11 = (char)((uint)param_1 >> 8);
    uVar12 = (undefined3)((uint)param_1 >> 8);
    cVar9 = cVar8 + cVar11;
    piVar10 = (int *)CONCAT31(uVar12,cVar9);
    if (cVar9 != '\0' && SCARRY1(cVar8,cVar11) == cVar9 < '\0') {
      *(char *)((int)unaff_EDI * 3) = *(char *)((int)unaff_EDI * 3) + in_AL;
      bVar13 = (byte)((uint)unaff_EBX >> 8);
      bVar2 = *param_2;
      *param_2 = *param_2 + bVar13;
      if (*param_2 == 0 || SCARRY1(bVar2,bVar13) != (char)*param_2 < '\0') {
        bVar16 = CARRY1(*param_2,bVar13);
        bVar2 = *param_2;
        *param_2 = *param_2 + bVar13;
        if (*param_2 != 0 && SCARRY1(bVar2,bVar13) == (char)*param_2 < '\0') goto code_r0x00587fdf;
        cVar8 = *unaff_EDI;
        *unaff_EDI = *unaff_EDI + (char)unaff_EBX;
        iVar14 = unaff_ESI;
        if (*unaff_EDI == '\0' || SCARRY1(cVar8,(char)unaff_EBX) != *unaff_EDI < '\0') {
          *(char *)(unaff_retaddr + -0x746f6f70) =
               *(char *)(unaff_retaddr + -0x746f6f70) + (char)param_2;
          _DAT_00000000 = 0;
          puVar1 = (uint *)(*piVar10 + 0x14);
          *puVar1 = *puVar1 ^ 0x100;
          FUN_00587fc0((int *)CONCAT31(uVar12,cVar9));
          return;
        }
      }
      else {
        *(undefined1 *)(unaff_EBP + 0x12) = 0;
        bVar16 = false;
code_r0x00587fdf:
        iVar14 = unaff_ESI + 1;
        *(char *)(unaff_ESI + -0x74) = (*(char *)(unaff_ESI + -0x74) - (char)param_2) - bVar16;
      }
      *(char *)(unaff_retaddr * 2 + 0x53e80000) = (char)((uint)unaff_retaddr >> 8);
      piVar10 = (int *)((int)piVar10 + 0x468b4046);
      *piVar10 = *piVar10 + -1;
      iVar6 = unaff_retaddr + 1;
      unaff_ESI = iVar14;
      goto code_r0x00587ff3;
    }
  }
  if (*(int *)(unaff_ESI + 0x40) == 0) {
    puVar5 = FUN_00537840(*(void **)(*(int *)(unaff_ESI + 0x18) + 0xa4),unaff_ESI);
    *(undefined4 **)(unaff_ESI + 0x40) = puVar5;
  }
  iVar6 = *(int *)(unaff_ESI + 0x40);
code_r0x00587ff3:
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  if ((*(int *)(unaff_ESI + 0x80) * 0x1000000 < 0x8000000) &&
     (**(int **)(unaff_ESI + 0x40) < *(int *)(*(int *)(unaff_ESI + 0x18) + 0x138))) {
    FUN_00537950(*(int **)(unaff_ESI + 0x40));
  }
  iStack00000010 = *(int *)(unaff_ESI + 0x40);
  iVar6 = *unaff_EBX;
  iVar15 = iVar6 + 0x34;
  puVar1 = *(uint **)(iVar6 + 0x48);
  iVar14 = *(int *)(iVar6 + 0x44);
  puVar7 = (uint *)((uint)puVar1 & 0xfffffff0) +
           ((*(uint *)((uint)puVar1 & 0xfffffff0) & 0xfff) + 1) * -4;
  iStack00000024 = FUN_00541700(iVar14);
  iStack0000001c = *puVar7 + (int)puVar7;
  sVar3 = *(short *)(iVar6 + 0x4e);
  iStack00000028 = iVar14;
  iStack0000002c = iVar15;
  if (sVar3 == 0) {
    FUN_00594cd0(in_stack_00000034,&stack0x00000010,puVar1,&stack0x0000001c);
  }
  else if (sVar3 == 1) {
    FUN_005954e0(in_stack_00000034,&stack0x00000010,puVar1,&stack0x0000001c);
  }
  else if (sVar3 == 2) {
    FUN_005939d0(in_stack_00000034,&stack0x00000010,puVar1,&stack0x0000001c);
  }
  else {
    _DAT_00000000 = 0;
  }
  *(int *)(iStack00000024 + 4) = *(int *)(iStack00000024 + 4) + -1;
  *(int *)(iStack00000010 + 4) = *(int *)(iStack00000010 + 4) + -1;
  return;
}


