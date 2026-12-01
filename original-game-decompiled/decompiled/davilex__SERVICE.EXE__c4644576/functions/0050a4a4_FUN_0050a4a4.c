
/* ==== FUN_0050a4a4 @ 0050a4a4 ==== 
 * signature: undefined FUN_0050a4a4(void)
 * body: 0050a4a4-0050a6f7
 */

void FUN_0050a4a4(void)

{
  ushort uVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  char *in_stack_00000000;
  
  bVar3 = *(short *)(unaff_EBP + -0x22) != 0 & *(byte *)(unaff_EBP + -0x29);
  *(byte *)(*(int *)(unaff_EBP + -4) + 0x3c) = bVar3;
  if (bVar3 != 0) {
    FUN_004148ec(*(int **)(unaff_EBP + -0x1c),0);
    (**(code **)(**(int **)(unaff_EBP + -0x1c) + 8))(*(int **)(unaff_EBP + -0x1c),&DAT_00524010,4);
  }
  FUN_004148ec(*(int **)(unaff_EBP + -0x1c),0);
  piVar2 = *(int **)(*(int *)(unaff_EBP + -4) + 0x40);
  uVar4 = FUN_00403334(piVar2,(int)&PTR_TMemoryStream_vmt_000_00411170);
  if ((char)uVar4 == '\0') {
    FUN_004148ec(piVar2,0);
    *(undefined2 *)(unaff_EBP + -0x22) = 0;
    iVar8 = 0;
    *(undefined4 *)(unaff_EBP + -0xc) = 0;
    *(undefined1 *)(unaff_EBP + -5) = 0;
    while (*(char *)(unaff_EBP + -5) == '\0') {
      iVar7 = FUN_004148f8(*(int **)(unaff_EBP + -0x1c));
      if (iVar7 <= *(int *)(unaff_EBP + -0xc)) break;
      uVar5 = FUN_00503758(0x8000,*(int *)(unaff_EBP + -0x28) - iVar8);
      iVar7 = FUN_004148f8(*(int **)(unaff_EBP + -0x1c));
      uVar5 = FUN_00503758(uVar5,iVar7 - *(int *)(unaff_EBP + -0xc));
      FUN_004149a0(*(int **)(*(int *)(unaff_EBP + -4) + 0x40),*(int **)(unaff_EBP + -0x1c),uVar5);
      *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + uVar5;
      if (*(char *)(*(int *)(unaff_EBP + -4) + 0x9d) != '\0') {
        uVar6 = FUN_004148f8(*(int **)(unaff_EBP + -0x1c));
        iVar7 = FUN_00504464(*(uint *)(unaff_EBP + -0xc),uVar6);
        (**(code **)(**(int **)(unaff_EBP + -4) + 0x1c))
                  (*(int **)(unaff_EBP + -4),iVar7,unaff_EBP + -5);
        if (*(char *)(unaff_EBP + -5) != '\0') {
          uVar4 = FUN_00502be8((int *)&DAT_00502428,'\x01',extraout_ECX);
          FUN_00403954(uVar4);
        }
      }
      iVar8 = iVar8 + uVar5;
      if (iVar8 == *(int *)(unaff_EBP + -0x28)) {
        FUN_0050449c(*(int **)(*(int *)(unaff_EBP + -4) + 0x40),*(undefined4 *)(unaff_EBP + -0x28));
        *(short *)(unaff_EBP + -0x22) = *(short *)(unaff_EBP + -0x22) + 1;
        if (*(char *)(*(int *)(unaff_EBP + -4) + 0x9d) != '\0') {
          uVar1 = *(ushort *)(unaff_EBP + -0x22);
          *(ushort *)(*(int *)(unaff_EBP + -4) + 0x9a) = uVar1;
          *(uint *)(unaff_EBP + -0x44) = (uint)uVar1;
          *(undefined1 *)(unaff_EBP + -0x40) = 0;
          FUN_0040a7a0("PKBACK# %3.3d",unaff_EBP + -0x44,0,unaff_EBP + -0x3c);
          FUN_005045cc(*(int *)(unaff_EBP + -0x3c),'A');
        }
        in_stack_00000000 = (char *)(unaff_EBP + -5);
        FUN_005099e0(*(int **)(unaff_EBP + -4),(uint)*(ushort *)(unaff_EBP + -0x22),
                     (undefined4 *)(*(int *)(unaff_EBP + -4) + 0x40),in_stack_00000000);
        iVar8 = 0;
      }
    }
    if (*(char *)(unaff_EBP + -5) == '\0') {
      FUN_0050449c(*(int **)(*(int *)(unaff_EBP + -4) + 0x40),iVar8);
      if ((*(char *)(*(int *)(unaff_EBP + -4) + 0x3c) != '\0') &&
         (*(char *)(*(int *)(unaff_EBP + -4) + 0x9d) != '\0')) {
        *(uint *)(unaff_EBP + -0x44) = *(ushort *)(unaff_EBP + -0x22) + 1;
        *(undefined1 *)(unaff_EBP + -0x40) = 0;
        FUN_0040a7a0("PKBACK# %3.3d",unaff_EBP + -0x44,0,unaff_EBP + -0x48);
        FUN_005045cc(*(int *)(unaff_EBP + -0x48),'A');
      }
    }
  }
  else {
    FUN_00414cec(piVar2,*(int **)(unaff_EBP + -0x1c));
  }
  iVar8 = FUN_00505f0c(*(int *)(unaff_EBP + -4));
  if (-1 < iVar8 + -1) {
    *(int *)(unaff_EBP + -0x14) = iVar8 + -1;
    do {
      iVar8 = FUN_00509c4c(*(int *)(unaff_EBP + -4),*(int *)(unaff_EBP + -0x14));
      if (*(char *)(iVar8 + 8) == '\x03') {
        FUN_00504e50(*(int *)(*(int *)(unaff_EBP + -4) + 0x24),*(int *)(unaff_EBP + -0x14));
      }
      else {
        iVar8 = FUN_00509c4c(*(int *)(unaff_EBP + -4),*(int *)(unaff_EBP + -0x14));
        if (*(char *)(iVar8 + 8) != '\0') {
          iVar8 = FUN_00509c4c(*(int *)(unaff_EBP + -4),*(int *)(unaff_EBP + -0x14));
          *(undefined1 *)(iVar8 + 8) = 1;
        }
      }
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + -1;
    } while (*(int *)(unaff_EBP + -0x14) != -1);
  }
  (**(code **)(**(int **)(unaff_EBP + -4) + 0x1c))(*(int **)(unaff_EBP + -4),100,unaff_EBP + -5);
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004031bc(*(int **)(unaff_EBP + -0x1c));
  return;
}


