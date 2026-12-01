
/* ==== FUN_004c05a0 @ 004c05a0 ==== 
 * signature: undefined FUN_004c05a0(void)
 * body: 004c05a0-004c07b8;004c07c0-004c07da
 */

void FUN_004c05a0(void)

{
  byte *pbVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack_c;
  code *pcStack_8;
  
  FUN_004090a0(*(int *)(*(int *)(unaff_EBP + -4) + 0x24),(int *)(unaff_EBP + -0x14));
  *(bool *)(*(int *)(unaff_EBP + -4) + 0x28) = *(int *)(unaff_EBP + -0x14) != 0;
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x28) != '\0') {
    piVar3 = FUN_0046f174((int *)FUN_004b3d4c,'\x01',extraout_ECX);
    *(int **)(unaff_EBP + -0xc) = piVar3;
    pcStack_8 = thunk_FUN_004038d4;
    uStack_c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_c;
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      uVar4 = *(uint *)(unaff_EBP + -0x10);
      if (0x24 < uVar4) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
      cVar2 = FUN_004b3ea8(*(int *)(unaff_EBP + -0xc),(&PTR_s_DDRAW_DLL_005096a0)[uVar4]);
      if (cVar2 == '\0') {
        piVar3 = (int *)(unaff_EBP + -0x14);
        FUN_00406310(&PTR_DAT_004bf694,(int *)(unaff_EBP + -0x18));
        pbVar1 = *(byte **)(unaff_EBP + -0x18);
        uVar4 = *(uint *)(unaff_EBP + -0x10);
        if (0x24 < uVar4) {
          uVar4 = thunk_FUN_00402890(uVar4);
        }
        *(undefined **)(unaff_EBP + -0x48) = (&PTR_s_DDRAW_DLL_005096a0)[uVar4];
        *(undefined1 *)(unaff_EBP + -0x44) = 0xb;
        FUN_0040a2bc(pbVar1,unaff_EBP + -0x48,0,piVar3);
        piVar3 = *(int **)(*(int *)(unaff_EBP + -4) + 0x2c);
        (**(code **)(*piVar3 + 0x34))(piVar3,*(undefined4 *)(unaff_EBP + -0x14));
      }
      else {
        piVar3 = (int *)(unaff_EBP + -0x14);
        FUN_00406310(&PTR_DAT_004bf68c,(int *)(unaff_EBP + -0x18));
        pbVar1 = *(byte **)(unaff_EBP + -0x18);
        uVar4 = *(uint *)(unaff_EBP + -0x10);
        if (0x24 < uVar4) {
          uVar4 = thunk_FUN_00402890(uVar4);
        }
        *(undefined **)(unaff_EBP + -0x40) = (&PTR_s_DDRAW_DLL_005096a0)[uVar4];
        *(undefined1 *)(unaff_EBP + -0x3c) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0xc);
        *(undefined1 *)(unaff_EBP + -0x34) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 8);
        *(undefined1 *)(unaff_EBP + -0x2c) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x28);
        *(undefined1 *)(unaff_EBP + -0x24) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x24);
        *(undefined1 *)(unaff_EBP + -0x1c) = 0;
        FUN_0040a2bc(pbVar1,unaff_EBP + -0x40,4,piVar3);
        piVar3 = *(int **)(*(int *)(unaff_EBP + -4) + 0x2c);
        (**(code **)(*piVar3 + 0x34))(piVar3,*(undefined4 *)(unaff_EBP + -0x14));
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
    } while (*(int *)(unaff_EBP + -0x10) != 0x25);
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      uVar4 = *(uint *)(unaff_EBP + -0x10);
      if (0x8a < uVar4) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
      cVar2 = FUN_004b3ea8(*(int *)(unaff_EBP + -0xc),(&PTR_s_ATI_VXD_00509734)[uVar4]);
      if (cVar2 != '\0') {
        piVar3 = (int *)(unaff_EBP + -0x14);
        FUN_00406310(&PTR_DAT_004bf68c,(int *)(unaff_EBP + -0x18));
        pbVar1 = *(byte **)(unaff_EBP + -0x18);
        uVar4 = *(uint *)(unaff_EBP + -0x10);
        if (0x8a < uVar4) {
          uVar4 = thunk_FUN_00402890(uVar4);
        }
        *(undefined **)(unaff_EBP + -0x40) = (&PTR_s_ATI_VXD_00509734)[uVar4];
        *(undefined1 *)(unaff_EBP + -0x3c) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0xc);
        *(undefined1 *)(unaff_EBP + -0x34) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 8);
        *(undefined1 *)(unaff_EBP + -0x2c) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x28);
        *(undefined1 *)(unaff_EBP + -0x24) = 0xb;
        *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x24);
        *(undefined1 *)(unaff_EBP + -0x1c) = 0;
        FUN_0040a2bc(pbVar1,unaff_EBP + -0x40,4,piVar3);
        piVar3 = *(int **)(*(int *)(unaff_EBP + -4) + 0x30);
        (**(code **)(*piVar3 + 0x34))(piVar3,*(undefined4 *)(unaff_EBP + -0x14));
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
    } while (*(int *)(unaff_EBP + -0x10) != 0x8b);
    *in_FS_OFFSET = uStack_c;
    pcStack_8 = (code *)0x4c07b8;
    FUN_00403220(*(int **)(unaff_EBP + -0xc));
    return;
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403e54((int *)(unaff_EBP + -0x18),2);
  return;
}


