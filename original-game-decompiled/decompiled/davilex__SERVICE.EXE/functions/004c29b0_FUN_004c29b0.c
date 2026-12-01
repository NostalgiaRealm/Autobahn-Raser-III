
/* ==== FUN_004c29b0 @ 004c29b0 ==== 
 * signature: undefined FUN_004c29b0(void)
 * body: 004c29b0-004c2e81
 */

void FUN_004c29b0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined2 uVar5;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char cVar6;
  undefined4 unaff_EBX;
  undefined1 *unaff_EBP;
  undefined4 *puVar7;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  bool in_CF;
  int *piVar8;
  undefined4 uStack_4;
  
  puVar7 = (undefined4 *)unaff_EBP;
  if (!in_CF) {
    uVar5 = (undefined2)((uint)param_1 >> 0x10);
    cVar1 = (char)param_1;
    pcVar2 = (char *)CONCAT22(uVar5,CONCAT11(0x50,cVar1));
    cVar6 = (char)param_3;
    *pcVar2 = *pcVar2 + cVar1;
    pcVar2 = (char *)CONCAT22(uVar5,CONCAT11(0x50,cVar1));
    *pcVar2 = *pcVar2 + cVar1;
    pcVar2 = (char *)(CONCAT22((short)((uint)param_3 >> 0x10),
                               CONCAT11((char)((uint)param_3 >> 8) + cVar6,cVar6)) + -0x23ffff03);
    cVar1 = (char)((uint)param_2 >> 8);
    *pcVar2 = *pcVar2 + cVar1;
    *(char *)(param_2 + -0x23ffff03) = *(char *)(param_2 + -0x23ffff03) + cVar1;
    pcVar2 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                               CONCAT11((char)((uint)unaff_EBX >> 8) + cVar6,(char)unaff_EBX)) +
                     -0x23ffff03);
    *pcVar2 = *pcVar2 + cVar1;
    unaff_EBP[unaff_EDI * 8 + -0x4b240000] = unaff_EBP[unaff_EDI * 8 + -0x4b240000] + cVar1;
    puVar7 = &uStack_4;
    unaff_EBP[-0x23ffff03] = unaff_EBP[-0x23ffff03] + cVar1;
    *(char *)(unaff_ESI + -0x23ffff03) = *(char *)(unaff_ESI + -0x23ffff03) + cVar1;
    *(char *)(unaff_EDI + 0x550000fd) = *(char *)(unaff_EDI + 0x550000fd) + cVar1;
    param_1 = 0;
  }
  uStack_4 = *(undefined4 *)((int)in_FS_OFFSET + param_1);
  *(undefined4 **)((int)in_FS_OFFSET + param_1) = &uStack_4;
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x40))();
  piVar8 = (int *)((int)puVar7 + -0x14);
  FUN_00406310((undefined4 *)0x4c29b4,(int *)((int)puVar7 + -0x18));
  *(undefined **)((int)puVar7 + -0x30) = &DAT_004c2e9c;
  *(undefined1 *)((int)puVar7 + -0x2c) = 0xb;
  *(undefined **)((int)puVar7 + -0x28) = &DAT_004c2eac;
  *(undefined1 *)((int)puVar7 + -0x24) = 0xb;
  *(undefined4 *)((int)puVar7 + -0x20) = *(undefined4 *)(*(int *)((int)puVar7 + -4) + 0x24);
  *(undefined1 *)((int)puVar7 + -0x1c) = 0xb;
  FUN_0040a2bc(*(byte **)((int)puVar7 + -0x18),(undefined1 *)((int)puVar7 + -0x30),2,piVar8);
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
            (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),*(undefined4 *)((int)puVar7 + -0x14));
  piVar8 = (int *)((int)puVar7 + -0x14);
  FUN_00406310((undefined4 *)0x4c29bc,(int *)((int)puVar7 + -0x18));
  *(undefined **)((int)puVar7 + -0x30) = &DAT_004c2e9c;
  *(undefined1 *)((int)puVar7 + -0x2c) = 0xb;
  *(undefined **)((int)puVar7 + -0x28) = &DAT_004c2eac;
  *(undefined1 *)((int)puVar7 + -0x24) = 0xb;
  *(undefined4 *)((int)puVar7 + -0x20) = *(undefined4 *)(*(int *)((int)puVar7 + -4) + 0x28);
  *(undefined1 *)((int)puVar7 + -0x1c) = 0xb;
  FUN_0040a2bc(*(byte **)((int)puVar7 + -0x18),(undefined1 *)((int)puVar7 + -0x30),2,piVar8);
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
            (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),*(undefined4 *)((int)puVar7 + -0x14));
  piVar8 = (int *)((int)puVar7 + -0x14);
  FUN_00406310((undefined4 *)0x4c29c4,(int *)((int)puVar7 + -0x18));
  *(undefined **)((int)puVar7 + -0x30) = &DAT_004c2e9c;
  *(undefined1 *)((int)puVar7 + -0x2c) = 0xb;
  *(undefined **)((int)puVar7 + -0x28) = &DAT_004c2eac;
  *(undefined1 *)((int)puVar7 + -0x24) = 0xb;
  *(undefined4 *)((int)puVar7 + -0x20) = *(undefined4 *)(*(int *)((int)puVar7 + -4) + 0x34);
  *(undefined1 *)((int)puVar7 + -0x1c) = 0xb;
  FUN_0040a2bc(*(byte **)((int)puVar7 + -0x18),(undefined1 *)((int)puVar7 + -0x30),2,piVar8);
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
            (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),*(undefined4 *)((int)puVar7 + -0x14));
  piVar8 = (int *)((int)puVar7 + -0x14);
  FUN_00406310((undefined4 *)0x4c29cc,(int *)((int)puVar7 + -0x18));
  *(undefined **)((int)puVar7 + -0x30) = &DAT_004c2e9c;
  *(undefined1 *)((int)puVar7 + -0x2c) = 0xb;
  *(undefined **)((int)puVar7 + -0x28) = &DAT_004c2eac;
  *(undefined1 *)((int)puVar7 + -0x24) = 0xb;
  *(undefined4 *)((int)puVar7 + -0x20) = *(undefined4 *)(*(int *)((int)puVar7 + -4) + 0x3c);
  *(undefined1 *)((int)puVar7 + -0x1c) = 0xb;
  FUN_0040a2bc(*(byte **)((int)puVar7 + -0x18),(undefined1 *)((int)puVar7 + -0x30),2,piVar8);
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
            (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),*(undefined4 *)((int)puVar7 + -0x14));
  piVar8 = (int *)((int)puVar7 + -0x14);
  FUN_00406310((undefined4 *)0x4c29d4,(int *)((int)puVar7 + -0x18));
  *(undefined **)((int)puVar7 + -0x30) = &DAT_004c2e9c;
  *(undefined1 *)((int)puVar7 + -0x2c) = 0xb;
  *(undefined **)((int)puVar7 + -0x28) = &DAT_004c2eac;
  *(undefined1 *)((int)puVar7 + -0x24) = 0xb;
  *(undefined4 *)((int)puVar7 + -0x20) = *(undefined4 *)(*(int *)((int)puVar7 + -4) + 0x40);
  *(undefined1 *)((int)puVar7 + -0x1c) = 0xb;
  FUN_0040a2bc(*(byte **)((int)puVar7 + -0x18),(undefined1 *)((int)puVar7 + -0x30),2,piVar8);
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
            (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),*(undefined4 *)((int)puVar7 + -0x14));
  piVar8 = (int *)((int)puVar7 + -0x14);
  FUN_00406310((undefined4 *)0x4c29dc,(int *)((int)puVar7 + -0x18));
  *(undefined **)((int)puVar7 + -0x30) = &DAT_004c2e9c;
  *(undefined1 *)((int)puVar7 + -0x2c) = 0xb;
  *(undefined **)((int)puVar7 + -0x28) = &DAT_004c2eac;
  *(undefined1 *)((int)puVar7 + -0x24) = 0xb;
  *(undefined4 *)((int)puVar7 + -0x20) = *(undefined4 *)(*(int *)((int)puVar7 + -4) + 0x44);
  *(undefined1 *)((int)puVar7 + -0x1c) = 0xb;
  FUN_0040a2bc(*(byte **)((int)puVar7 + -0x18),(undefined1 *)((int)puVar7 + -0x30),2,piVar8);
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
            (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),*(undefined4 *)((int)puVar7 + -0x14));
  piVar8 = (int *)((int)puVar7 + -0x14);
  *(undefined **)((int)puVar7 + -0x30) = &DAT_004c2e9c;
  *(undefined1 *)((int)puVar7 + -0x2c) = 0xb;
  *(undefined **)((int)puVar7 + -0x28) = &DAT_004c2eac;
  *(undefined1 *)((int)puVar7 + -0x24) = 0xb;
  FUN_004b4d5c(*(char *)(*(int *)((int)puVar7 + -4) + 0x49),(int *)((int)puVar7 + -0x18));
  *(undefined4 *)((int)puVar7 + -0x20) = *(undefined4 *)((int)puVar7 + -0x18);
  *(undefined1 *)((int)puVar7 + -0x1c) = 0xb;
  FUN_00406310((undefined4 *)0x4c29e4,(int *)((int)puVar7 + -0x34));
  FUN_0040a2bc(*(byte **)((int)puVar7 + -0x34),(undefined1 *)((int)puVar7 + -0x30),2,piVar8);
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
            (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),*(undefined4 *)((int)puVar7 + -0x14));
  piVar8 = (int *)((int)puVar7 + -0x14);
  FUN_00406310((undefined4 *)0x4c29ec,(int *)((int)puVar7 + -0x18));
  *(undefined **)((int)puVar7 + -0x30) = &DAT_004c2e9c;
  *(undefined1 *)((int)puVar7 + -0x2c) = 0xb;
  *(undefined **)((int)puVar7 + -0x28) = &DAT_004c2eac;
  *(undefined1 *)((int)puVar7 + -0x24) = 0xb;
  *(undefined4 *)((int)puVar7 + -0x20) = *(undefined4 *)(*(int *)((int)puVar7 + -4) + 0x4c);
  *(undefined1 *)((int)puVar7 + -0x1c) = 0;
  FUN_0040a2bc(*(byte **)((int)puVar7 + -0x18),(undefined1 *)((int)puVar7 + -0x30),2,piVar8);
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
            (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),*(undefined4 *)((int)puVar7 + -0x14));
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
            (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),&DAT_004c2e9c);
  piVar8 = (int *)((int)puVar7 + -0x14);
  FUN_00406310((undefined4 *)0x4c29f4,(int *)((int)puVar7 + -0x18));
  *(undefined **)((int)puVar7 + -0x30) = &DAT_004c2e9c;
  *(undefined1 *)((int)puVar7 + -0x2c) = 0xb;
  *(undefined **)((int)puVar7 + -0x28) = &DAT_004c2eac;
  *(undefined1 *)((int)puVar7 + -0x24) = 0xb;
  *(undefined4 *)((int)puVar7 + -0x20) = *(undefined4 *)(*(int *)((int)puVar7 + -4) + 0x2c);
  *(undefined1 *)((int)puVar7 + -0x1c) = 0xb;
  FUN_0040a2bc(*(byte **)((int)puVar7 + -0x18),(undefined1 *)((int)puVar7 + -0x30),2,piVar8);
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
            (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),*(undefined4 *)((int)puVar7 + -0x14));
  piVar8 = (int *)((int)puVar7 + -0x14);
  FUN_00406310((undefined4 *)0x4c29fc,(int *)((int)puVar7 + -0x18));
  *(undefined **)((int)puVar7 + -0x30) = &DAT_004c2e9c;
  *(undefined1 *)((int)puVar7 + -0x2c) = 0xb;
  *(undefined **)((int)puVar7 + -0x28) = &DAT_004c2eac;
  *(undefined1 *)((int)puVar7 + -0x24) = 0xb;
  *(undefined4 *)((int)puVar7 + -0x20) = *(undefined4 *)(*(int *)((int)puVar7 + -4) + 0x38);
  *(undefined1 *)((int)puVar7 + -0x1c) = 0xb;
  FUN_0040a2bc(*(byte **)((int)puVar7 + -0x18),(undefined1 *)((int)puVar7 + -0x30),2,piVar8);
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
            (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),*(undefined4 *)((int)puVar7 + -0x14));
  piVar8 = (int *)((int)puVar7 + -0x14);
  FUN_00406310((undefined4 *)0x4c2a04,(int *)((int)puVar7 + -0x18));
  *(undefined **)((int)puVar7 + -0x3c) = &DAT_004c2e9c;
  *(undefined1 *)((int)puVar7 + -0x38) = 0xb;
  FUN_0040a2bc(*(byte **)((int)puVar7 + -0x18),(undefined1 *)((int)puVar7 + -0x3c),0,piVar8);
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
            (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),*(undefined4 *)((int)puVar7 + -0x14));
  (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
            (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),&DAT_004c2e9c);
  iVar3 = (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x50) + 0x14))();
  uVar4 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  if (-1 < (int)uVar4) {
    *(uint *)((int)puVar7 + -0x10) = uVar4 + 1;
    *(undefined4 *)((int)puVar7 + -0xc) = 0;
    do {
      (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x50) + 0xc))
                (*(int **)(*(int *)((int)puVar7 + -4) + 0x50),*(undefined4 *)((int)puVar7 + -0xc),
                 (undefined1 *)((int)puVar7 + -0x14));
      (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
                (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),*(undefined4 *)((int)puVar7 + -0x14));
      (**(code **)(**(int **)(*(int *)((int)puVar7 + -4) + 0x20) + 0x34))
                (*(int **)(*(int *)((int)puVar7 + -4) + 0x20),&DAT_004c2e9c);
      *(int *)((int)puVar7 + -0xc) = *(int *)((int)puVar7 + -0xc) + 1;
      piVar8 = (int *)((int)puVar7 + -0x10);
      *piVar8 = *piVar8 + -1;
    } while (*piVar8 != 0);
  }
  *(undefined4 *)((int)puVar7 + -8) = *(undefined4 *)(*(int *)((int)puVar7 + -4) + 0x20);
  *in_FS_OFFSET = uStack_4;
  FUN_00403e30((int *)((int)puVar7 + -0x34));
  FUN_00403e54((int *)((int)puVar7 + -0x18),2);
  return;
}


