
/* ==== FUN_004dc625 @ 004dc625 ==== 
 * signature: undefined FUN_004dc625(void)
 * body: 004dc625-004dc814;004dc81c-004dc83e
 */

void FUN_004dc625(void)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack_c;
  code *pcStack_8;
  
  FUN_004094c0(*(int *)(*(int *)(unaff_EBP + -4) + 0x24),(int *)(unaff_EBP + -0x1c));
  *(bool *)(*(int *)(unaff_EBP + -4) + 0x28) = *(int *)(unaff_EBP + -0x1c) != 0;
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x28) != '\0') {
    piVar3 = FUN_00478a98((int *)&DAT_004cf150,'\x01',extraout_ECX);
    *(int **)(unaff_EBP + -0xc) = piVar3;
    pcStack_8 = thunk_FUN_0040391c;
    uStack_c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_c;
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      uVar4 = *(uint *)(unaff_EBP + -0x10);
      if (0x33 < uVar4) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      cVar2 = FUN_004cf2ac(*(int *)(unaff_EBP + -0xc),(&PTR_s_DDRAW_DLL_00522b7c)[uVar4]);
      if (cVar2 != '\0') {
        iVar5 = unaff_EBP + -0x14;
        FUN_004065fc(&PTR_DAT_004db5d8,(int *)(unaff_EBP + -0x20));
        uVar1 = *(undefined4 *)(unaff_EBP + -0x20);
        uVar4 = *(uint *)(unaff_EBP + -0x10);
        if (0x33 < uVar4) {
          uVar4 = thunk_FUN_00402868(uVar4);
        }
        *(undefined **)(unaff_EBP + -0x48) = (&PTR_s_DDRAW_DLL_00522b7c)[uVar4];
        *(undefined1 *)(unaff_EBP + -0x44) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0xc);
        *(undefined1 *)(unaff_EBP + -0x3c) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 8);
        *(undefined1 *)(unaff_EBP + -0x34) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x28);
        *(undefined1 *)(unaff_EBP + -0x2c) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x24);
        *(undefined1 *)(unaff_EBP + -0x24) = 0;
        FUN_0040a7a0(uVar1,unaff_EBP + -0x48,4,iVar5);
        piVar3 = *(int **)(*(int *)(unaff_EBP + -4) + 0x2c);
        iVar5 = (**(code **)(*piVar3 + 0x50))(piVar3,*(undefined4 *)(unaff_EBP + -0x14));
        if (iVar5 == -1) {
          piVar3 = *(int **)(*(int *)(unaff_EBP + -4) + 0x2c);
          (**(code **)(*piVar3 + 0x34))(piVar3,*(undefined4 *)(unaff_EBP + -0x14));
        }
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
    } while (*(int *)(unaff_EBP + -0x10) != 0x34);
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      uVar4 = *(uint *)(unaff_EBP + -0x10);
      if (0x8a < uVar4) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      cVar2 = FUN_004cf2ac(*(int *)(unaff_EBP + -0xc),(&PTR_s_ATI_VXD_00522c4c)[uVar4]);
      if (cVar2 != '\0') {
        iVar5 = unaff_EBP + -0x14;
        FUN_004065fc(&PTR_DAT_004db5d8,(int *)(unaff_EBP + -0x4c));
        uVar1 = *(undefined4 *)(unaff_EBP + -0x4c);
        uVar4 = *(uint *)(unaff_EBP + -0x10);
        if (0x8a < uVar4) {
          uVar4 = thunk_FUN_00402868(uVar4);
        }
        *(undefined **)(unaff_EBP + -0x48) = (&PTR_s_ATI_VXD_00522c4c)[uVar4];
        *(undefined1 *)(unaff_EBP + -0x44) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0xc);
        *(undefined1 *)(unaff_EBP + -0x3c) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 8);
        *(undefined1 *)(unaff_EBP + -0x34) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x28);
        *(undefined1 *)(unaff_EBP + -0x2c) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x24);
        *(undefined1 *)(unaff_EBP + -0x24) = 0;
        FUN_0040a7a0(uVar1,unaff_EBP + -0x48,4,iVar5);
        piVar3 = *(int **)(*(int *)(unaff_EBP + -4) + 0x30);
        iVar5 = (**(code **)(*piVar3 + 0x50))(piVar3,*(undefined4 *)(unaff_EBP + -0x14));
        if (iVar5 == -1) {
          piVar3 = *(int **)(*(int *)(unaff_EBP + -4) + 0x30);
          (**(code **)(*piVar3 + 0x34))(piVar3,*(undefined4 *)(unaff_EBP + -0x14));
        }
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
    } while (*(int *)(unaff_EBP + -0x10) != 0x8b);
    *in_FS_OFFSET = uStack_c;
    pcStack_8 = (code *)0x4dc814;
    FUN_004031bc(*(int **)(unaff_EBP + -0xc));
    return;
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403ed8((int *)(unaff_EBP + -0x4c));
  FUN_00403efc((int *)(unaff_EBP + -0x20),4);
  return;
}


