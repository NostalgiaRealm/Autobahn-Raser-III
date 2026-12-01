
/* ==== FUN_004f3f23 @ 004f3f23 ==== 
 * signature: undefined FUN_004f3f23(void)
 * body: 004f3f23-004f3ff7;004f4040-004f41a2
 */

void FUN_004f3f23(void)

{
  byte *pbVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 extraout_EDX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_004038d4;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  uVar4 = FUN_0040954c(*(HANDLE *)(*(int *)(unaff_EBP + -0x1c) + 4));
  *(undefined4 *)(unaff_EBP + -4) = uVar4;
  FUN_004ef4b8(*(int *)(unaff_EBP + -0xc),*(undefined2 *)(unaff_EBP + -4));
  FUN_004ef4ac(*(int *)(unaff_EBP + -0xc),*(undefined2 *)(unaff_EBP + -2));
  DVar5 = GetVersion();
  if (DVar5 >> 0x10 == 0) {
    FUN_004ef4e4(*(int *)(unaff_EBP + -0xc),0xa14);
  }
  else {
    FUN_004ef4e4(*(int *)(unaff_EBP + -0xc),0x14);
  }
  if (*(int *)(*(int *)(unaff_EBP + -8) + 0xa0) != 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0xffffffff;
    puVar6 = FUN_00408de8(0x8000);
    *(undefined4 **)(unaff_EBP + -0x24) = puVar6;
    uStackY_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_18;
    while( true ) {
      iVar8 = FUN_00414514(*(int **)(unaff_EBP + -0x1c));
      iVar9 = FUN_00414530(*(int **)(unaff_EBP + -0x1c));
      if (iVar9 <= iVar8) break;
      pbVar1 = *(byte **)(unaff_EBP + -0x24);
      uVar7 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 4))
                        (*(int **)(unaff_EBP + -0x1c),pbVar1,0x8000);
      FUN_004ebf78((uint *)(unaff_EBP + -0x20),pbVar1,uVar7);
    }
    *in_FS_OFFSET = uStackY_18;
    FUN_0040281c(*(int *)(unaff_EBP + -0x24));
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x28);
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    FUN_004f15d4(*(int *)(unaff_EBP + -0x18));
  }
  uStackY_18 = 0x4f406e;
  piVar10 = FUN_004f1778((int *)&PTR_TAbZipHelper_vmt_000_004f1764,'\x01',
                         *(int **)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18),
                         (int *)(unaff_EBP + -0x2c));
  *(int **)(unaff_EBP + -0x14) = piVar10;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  uVar4 = FUN_00414530(*(int **)(unaff_EBP + -0x1c));
  *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x18) = uVar4;
  cVar3 = *(char *)(*(int *)(unaff_EBP + -8) + 0x7c);
  if (cVar3 == '\0') {
    *(undefined1 *)(*(int *)(unaff_EBP + -0x14) + 0x28) = 0;
  }
  else if (cVar3 == '\x01') {
    *(undefined1 *)(*(int *)(unaff_EBP + -0x14) + 0x28) = 8;
  }
  else if (cVar3 == '\x02') {
    *(undefined1 *)(*(int *)(unaff_EBP + -0x14) + 0x28) = 0xb;
  }
  *(undefined1 *)(*(int *)(unaff_EBP + -0x14) + 0x14) =
       *(undefined1 *)(*(int *)(unaff_EBP + -8) + 0x7d);
  iVar8 = *(int *)(unaff_EBP + -0x14);
  iVar9 = *(int *)(unaff_EBP + -8);
  *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar9 + 0x58);
  *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar9 + 0x5c);
  FUN_004f3830(*(undefined4 **)(unaff_EBP + -0x14));
  FUN_004ef354(*(int *)(unaff_EBP + -0xc),*(undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0xc));
  (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x14))
            (*(int **)(unaff_EBP + -0xc),*(undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x18));
  bVar2 = FUN_004f38f4(*(int *)(unaff_EBP + -0x14));
  FUN_004ef4a4(*(int *)(unaff_EBP + -0xc),(ushort)bVar2);
  FUN_004ef348(*(int *)(unaff_EBP + -0xc),
               (ushort)CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(*(int *)(unaff_EBP + -0x14) + 0x28)));
  cVar3 = FUN_004eef64(*(int *)(unaff_EBP + -0xc));
  if (cVar3 == '\b') {
    FUN_004ef4ec(*(int *)(unaff_EBP + -0xc),0x14);
  }
  else {
    FUN_004ef4ec(*(int *)(unaff_EBP + -0xc),10);
  }
  if (*(int *)(unaff_EBP + -0x18) == 0) {
    (**(code **)(**(int **)(unaff_EBP + -0xc) + 0xc))
              (*(int **)(unaff_EBP + -0xc),*(undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x1c));
  }
  else {
    (**(code **)(**(int **)(unaff_EBP + -0xc) + 0xc))
              (*(int **)(unaff_EBP + -0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 0x1c) + 0xc);
    uVar4 = FUN_004eef78(*(int *)(unaff_EBP + -0xc));
    FUN_004ef49c(*(int *)(unaff_EBP + -0xc),(ushort)uVar4 | 1);
  }
  *in_FS_OFFSET = uStackY_18;
  FUN_00403220(*(int **)(unaff_EBP + -0x14));
  FUN_00403220(*(int **)(unaff_EBP + -0x18));
  *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x28) = 0;
  return;
}


