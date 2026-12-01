
/* ==== FUN_00503cf0 @ 00503cf0 ==== 
 * signature: undefined FUN_00503cf0(void)
 * body: 00503cf0-00503eb8;00503ecc-00503f7b
 */

void FUN_00503cf0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar3;
  undefined3 uVar9;
  undefined4 uVar5;
  int iVar6;
  DWORD DVar7;
  int *piVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  byte in_CF;
  byte in_AF;
  undefined4 uStackY_1c8;
  code *pcStackY_1c4;
  undefined4 uStackY_1b0;
  code *pcStackY_1ac;
  undefined4 uStack_1a0;
  code *pcStack_19c;
  byte bVar2;
  char *pcVar4;
  
  bVar2 = (byte)param_1;
  uVar9 = (undefined3)((uint)param_1 >> 8);
  cVar1 = bVar2 + (9 < (bVar2 & 0xf) | in_AF) * -6 + (0x99 < bVar2 | in_CF) * -0x60;
  pcVar4 = (char *)CONCAT31(uVar9,cVar1);
  *pcVar4 = *pcVar4 + cVar1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar3 = in((short)param_2);
  *(undefined4 *)(unaff_EBP + -400) = 0;
  *(undefined4 *)(unaff_EBP + -0x18c) = 0;
  *(undefined4 *)(unaff_EBP + -0x188) = 0;
  *(undefined4 *)(unaff_EBP + -0x184) = 0;
  *(undefined4 *)(unaff_EBP + -0x180) = 0;
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(uint *)(unaff_EBP + -4) = CONCAT31(uVar9,uVar3);
  FUN_00404328(*(int *)(unaff_EBP + -4));
  FUN_00404818(unaff_EBP + -0x17c,(int)&DAT_004085f8);
  pcStack_19c = thunk_FUN_0040391c;
  uStack_1a0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1a0;
  FUN_00504254(*(char **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0x14),
               (int *)(unaff_EBP + -0x18));
  uVar5 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  *(undefined4 *)(unaff_EBP + -0x1c) = uVar5;
  pcStackY_1ac = thunk_FUN_0040391c;
  uStackY_1b0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1b0;
  FUN_00504398(*(int *)(unaff_EBP + -0x14),*(int **)(unaff_EBP + -0x1c));
  FUN_00403f70((int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x10));
  FUN_004041c0(*(int **)(unaff_EBP + -8),*(undefined4 **)(unaff_EBP + -0xc),
               (undefined4 *)&DAT_00503ff8);
  iVar6 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x14))();
  if (0 < iVar6) {
    iVar6 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x14))();
    if (-1 < iVar6 + -1) {
      *(int *)(unaff_EBP + -0x24) = iVar6;
      *(undefined4 *)(unaff_EBP + -0x20) = 0;
      (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0xc))
                (*(int **)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x180)
      ;
      FUN_00404234((int *)(unaff_EBP + -0xc),3);
      DVar7 = FUN_004099f8(*(undefined **)(unaff_EBP + -0xc),0x16,(LPWORD)(unaff_EBP + -0x17c));
      if (DVar7 != 0) {
        piVar8 = FUN_0040cdec((int *)&DAT_005022b8,'\x01',(undefined4 *)"Path not found");
        FUN_00403954(piVar8);
      }
      pcStackY_1c4 = thunk_FUN_0040391c;
      uStackY_1c8 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_1c8;
      if (*(char *)(unaff_EBP + -0x34) == '\0') {
        FUN_0040a258((char *)(unaff_EBP + -0x138),(int *)(unaff_EBP + -0x188));
        FUN_00404234(*(int **)(unaff_EBP + -8),3);
      }
      else {
        FUN_0040a258((char *)(unaff_EBP + -0x34),(int *)(unaff_EBP + -0x184));
        FUN_00404234(*(int **)(unaff_EBP + -8),3);
      }
      *in_FS_OFFSET = &DAT_00503ff8;
      FUN_00409a6c(unaff_EBP + -0x17c);
      return;
    }
  }
  FUN_00404234((int *)(unaff_EBP + -0xc),3);
  DVar7 = FUN_004099f8(*(undefined **)(unaff_EBP + -0xc),0x27,(LPWORD)(unaff_EBP + -0x17c));
  if (DVar7 != 0) {
    uVar5 = FUN_00502ad8((int *)&DAT_00502370,'\x01',extraout_ECX_00);
    FUN_00403954(uVar5);
  }
  pcStackY_1c4 = thunk_FUN_0040391c;
  uStackY_1c8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c8;
  if (*(char *)(unaff_EBP + -0x34) == '\0') {
    FUN_0040a258((char *)(unaff_EBP + -0x138),(int *)(unaff_EBP + -400));
    FUN_0040417c(*(int **)(unaff_EBP + -8),*(undefined4 **)(unaff_EBP + -400));
  }
  else {
    FUN_0040a258((char *)(unaff_EBP + -0x34),(int *)(unaff_EBP + -0x18c));
    FUN_0040417c(*(int **)(unaff_EBP + -8),*(undefined4 **)(unaff_EBP + -0x18c));
  }
  *in_FS_OFFSET = uStackY_1c8;
  pcStackY_1c4 = (code *)0x503f7b;
  FUN_00409a6c(unaff_EBP + -0x17c);
  return;
}


