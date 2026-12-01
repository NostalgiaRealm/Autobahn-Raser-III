
/* ==== FUN_0048fe68 @ 0048fe68 ==== 
 * signature: undefined FUN_0048fe68(void)
 * body: 0048fe68-0049001b
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0048fe68(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 uVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  int iVar7;
  char cVar8;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  int *piVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  int *unaff_EBP;
  int iVar12;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar13;
  undefined4 *in_FS_OFFSET;
  byte bVar14;
  
  bVar14 = 0;
  iVar12 = *unaff_EBP;
  *param_1 = *param_1 + '\x01';
  pcVar4 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),
                            CONCAT11((char)((uint)param_1 >> 8) + (char)unaff_EBX,(char)param_1));
  *unaff_EBP = (int)(unaff_EBP + 1);
  unaff_EBP[-1] = param_2;
  cVar8 = (char)param_2 + (char)param_3;
  uVar6 = CONCAT31((int3)((uint)param_2 >> 8),cVar8);
  *pcVar4 = *pcVar4 + '\x01';
  *(char *)(iVar12 + -0x75) = *(char *)(iVar12 + -0x75) + cVar8;
  uVar2 = in((short)uVar6);
  iVar5 = CONCAT31((int3)((uint)pcVar4 >> 8),uVar2);
  unaff_EBP[-0x4f] = unaff_EBX;
  unaff_EBP[-0x50] = unaff_ESI;
  piVar9 = unaff_EBP + -0x51;
  unaff_EBP[-0x51] = unaff_EDI;
  *(undefined4 *)(iVar12 + -0x130) = 0;
  *(undefined4 *)(iVar12 + -0x134) = 0;
  *(undefined4 *)(iVar12 + -0x28) = 0;
  *(undefined4 *)(iVar12 + -0x2c) = 0;
  *(undefined4 *)(iVar12 + -0x24) = 0;
  if (cVar8 != '\0') {
    piVar9 = unaff_EBP + -0x55;
    unaff_EBP[-0x56] = 0x48fea7;
    iVar5 = FUN_004034fc(iVar5,cVar8,param_3,unaff_EBP[-0x55],unaff_EBP[-0x54]);
    param_3 = extraout_ECX;
    uVar6 = extraout_EDX;
  }
  puVar11 = *(undefined4 **)(iVar12 + 0xc);
  *(undefined4 *)((int)piVar9 + -4) = param_3;
  puVar13 = (undefined4 *)(iVar12 + -0x20);
  for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar13 = *puVar11;
    puVar11 = puVar11 + (uint)bVar14 * -2 + 1;
    puVar13 = puVar13 + (uint)bVar14 * -2 + 1;
  }
  *(undefined4 *)(iVar12 + -0xc) = *(undefined4 *)((int)piVar9 + -4);
  *(char *)(iVar12 + -5) = (char)uVar6;
  *(int *)(iVar12 + -4) = iVar5;
  *(undefined4 *)((int)piVar9 + -4) = 0x48fec7;
  FUN_00405764((VARIANT *)(iVar12 + -0x20));
  *(int *)((int)piVar9 + -4) = iVar12;
  *(code **)((int)piVar9 + -8) = thunk_FUN_0040391c;
  *(undefined4 *)((int)piVar9 + -0xc) = *in_FS_OFFSET;
  *in_FS_OFFSET = (undefined1 *)((int)piVar9 + -0xc);
  *(undefined4 *)((int)piVar9 + -0x10) = *(undefined4 *)(iVar12 + 0x20);
  *(undefined4 *)((int)piVar9 + -0x14) = *(undefined4 *)(iVar12 + 0x1c);
  *(undefined4 *)((int)piVar9 + -0x18) = *(undefined4 *)(iVar12 + 0x18);
  uVar6 = *(undefined4 *)(iVar12 + 0x14);
  *(undefined4 *)((int)piVar9 + -0x1c) = uVar6;
  *(uint *)((int)piVar9 + -0x20) =
       CONCAT22((short)((uint)uVar6 >> 0x10),*(undefined2 *)(iVar12 + 0x10));
  *(int *)((int)piVar9 + -0x24) = iVar12 + -0x20;
  puVar11 = *(undefined4 **)(iVar12 + -0xc);
  piVar1 = *(int **)(iVar12 + -4);
  *(undefined4 *)((int)piVar9 + -0x28) = 0x48fefb;
  FUN_00496ddc(piVar1,'\0',puVar11,*(undefined4 **)((int)piVar9 + -0x24),
               *(ushort *)((int)piVar9 + -0x20),*(int **)((int)piVar9 + -0x1c),
               *(int *)((int)piVar9 + -0x18),*(undefined4 **)((int)piVar9 + -0x14),
               *(undefined4 **)((int)piVar9 + -0x10));
  *(undefined4 *)(*(int *)(iVar12 + -4) + 0x30) = *(undefined4 *)(iVar12 + 8);
  *(undefined4 *)((int)piVar9 + -0x28) = 0x48ff0c;
  uVar6 = FUN_0040578c((short *)(iVar12 + -0x20));
  puVar10 = (undefined1 *)((int)piVar9 + -0x24);
  if ((char)uVar6 == '\0') {
    *(undefined4 *)((int)piVar9 + -0x28) = 0x48ff18;
    bVar3 = FUN_004057b0((short *)(iVar12 + -0x20));
    puVar10 = (undefined1 *)((int)piVar9 + -0x24);
    if ((!bVar3) &&
       (puVar10 = (undefined1 *)((int)piVar9 + -0x24), -1 < *(int *)(*(int *)(iVar12 + -4) + 0x30)))
    {
      *(undefined4 *)((int)piVar9 + -0x28) = 0x48ff30;
      FUN_00405228((int *)(iVar12 + -0x24),(VARIANTARG *)(iVar12 + -0x20));
      iVar5 = *(int *)(iVar12 + -0x24);
      *(undefined4 *)((int)piVar9 + -0x28) = 0x48ff38;
      iVar5 = FUN_00404174(iVar5);
      puVar10 = (undefined1 *)((int)piVar9 + -0x24);
      if (*(int *)(*(int *)(iVar12 + -4) + 0x30) < iVar5) {
        iVar5 = **(int **)(iVar12 + -4);
        *(undefined4 *)((int)piVar9 + -0x28) = 0x48ff50;
        FUN_00403108(iVar5,(byte *)(iVar12 + -300));
        *(undefined4 *)((int)piVar9 + -0x28) = 0x48ff5e;
        FUN_004040fc((int *)(iVar12 + -0x2c),(byte *)(iVar12 + -300));
        *(undefined4 *)((int)piVar9 + -0x28) = *(undefined4 *)(iVar12 + -0x2c);
        *(char **)((int)piVar9 + -0x2c) = ".Create: ";
        puVar10 = (undefined1 *)((int)piVar9 + -0x30);
        *(char **)((int)piVar9 + -0x30) = "Default value too long";
        *(undefined4 *)((int)piVar9 + -0x34) = 0x48ff78;
        FUN_00404234((int *)(iVar12 + -0x28),3);
        uVar6 = *(undefined4 *)(iVar12 + -0x28);
        *(undefined4 *)((int)piVar9 + -0x34) = 0x48ff8a;
        FUN_00403ebc(uVar6);
      }
    }
  }
  puVar11 = (undefined4 *)puVar10;
  if ((*(byte *)(iVar12 + 0x10) & 8) != 0) {
    iVar5 = **(int **)(iVar12 + -4);
    *(undefined4 *)(puVar10 + -4) = 0x48ffa0;
    FUN_00403108(iVar5,(byte *)(iVar12 + -300));
    *(undefined4 *)(puVar10 + -4) = 0x48ffb1;
    FUN_004040fc((int *)(iVar12 + -0x134),(byte *)(iVar12 + -300));
    *(undefined4 *)(puVar10 + -4) = *(undefined4 *)(iVar12 + -0x134);
    *(char **)(puVar10 + -8) = ".Create: ";
    *(char **)(puVar10 + -0xc) = "AutoInc is not allowed for stringprop ";
    puVar11 = (undefined4 *)(puVar10 + -0x10);
    *(undefined4 *)(puVar10 + -0x10) = *(undefined4 *)(iVar12 + -0xc);
    *(undefined4 *)(puVar10 + -0x14) = 0x48ffd4;
    FUN_00404234((int *)(iVar12 + -0x130),4);
    uVar6 = *(undefined4 *)(iVar12 + -0x130);
    *(undefined4 *)(puVar10 + -0x14) = 0x48ffe9;
    FUN_00403ebc(uVar6);
  }
  *in_FS_OFFSET = *puVar11;
  puVar11[2] = FUN_00490023;
  puVar11[1] = 0x490006;
  FUN_00403efc((int *)(iVar12 + -0x134),2);
  puVar11[1] = 0x490013;
  FUN_00403efc((int *)(iVar12 + -0x2c),3);
  puVar11[1] = 0x49001b;
  FUN_0040575c((VARIANTARG *)(iVar12 + -0x20));
  return;
}


