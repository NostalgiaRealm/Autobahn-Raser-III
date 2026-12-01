
/* ==== FUN_004c64a8 @ 004c64a8 ==== 
 * signature: undefined FUN_004c64a8(void)
 * body: 004c64a8-004c68dc
 */

void FUN_004c64a8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  undefined *puStack_40;
  undefined4 uStack_20;
  code *pcStack_1c;
  
  out(*unaff_ESI,(short)param_2);
  pcVar2 = (char *)((int)in_FS_OFFSET + unaff_EBP + -0x75);
  *pcVar2 = *pcVar2 + (char)param_2;
  uVar4 = in((short)param_2);
  iVar6 = 0x4c;
  do {
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  LOCK();
  uVar3 = *(undefined4 *)(unaff_EBP + -4);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  UNLOCK();
  *(undefined4 *)(unaff_EBP + -0xc) = uVar3;
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar4);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403f70((int *)(unaff_EBP + -0x14),0x4c68f4);
  iVar6 = FUN_004c0370(*(int *)(unaff_EBP + -0xc));
  if (0 < iVar6) {
    FUN_00404150((undefined1 *)(unaff_EBP + -0x118),*(undefined4 **)(unaff_EBP + -8),0xff);
    if (*(char *)(unaff_EBP + -0x118 + (uint)*(byte *)(unaff_EBP + -0x118)) != ':') {
      FUN_004041c0((int *)(unaff_EBP + -0x21c),*(undefined4 **)(unaff_EBP + -8),
                   (undefined4 *)&DAT_004c6908);
      FUN_00404150((undefined1 *)(unaff_EBP + -0x118),*(undefined4 **)(unaff_EBP + -0x21c),0xff);
    }
    while (*(byte *)(unaff_EBP + -0x118) < 10) {
      FUN_004040fc((int *)(unaff_EBP + -0x220),(byte *)(unaff_EBP + -0x118));
      FUN_0040417c((int *)(unaff_EBP + -0x220),(undefined4 *)&DAT_004c6914);
      FUN_00404150((undefined1 *)(unaff_EBP + -0x118),*(undefined4 **)(unaff_EBP + -0x220),0xff);
    }
    iVar6 = FUN_004c0370(*(int *)(unaff_EBP + -0xc));
    if (0 < iVar6) {
      iVar6 = FUN_004c034c(*(int *)(unaff_EBP + -0xc),0);
      FUN_00402d00((byte *)(unaff_EBP + -0x218),(byte *)(iVar6 + 4));
      iVar6 = FUN_00402be0(&DAT_004c6918,(byte *)(unaff_EBP + -0x218));
      if (iVar6 == 0) {
        iVar6 = FUN_00402be0(&DAT_004c691c,(byte *)(unaff_EBP + -0x218));
        if (0 < iVar6) {
          iVar6 = FUN_004c034c(*(int *)(unaff_EBP + -0xc),0);
          FUN_004040fc((int *)(unaff_EBP + -0x228),(byte *)(iVar6 + 4));
          FUN_00404234((int *)(unaff_EBP + -0x224),3);
          FUN_00404150((undefined1 *)(unaff_EBP + -0x218),*(undefined4 **)(unaff_EBP + -0x224),0xff)
          ;
        }
      }
      iVar6 = FUN_004c0370(*(int *)(unaff_EBP + -0xc));
      if (iVar6 == 1) {
        FUN_004040fc((int *)(unaff_EBP + -0x230),(byte *)(unaff_EBP + -0x118));
        FUN_004040fc((int *)(unaff_EBP + -0x234),(byte *)(unaff_EBP + -0x218));
        iVar6 = FUN_004c034c(*(int *)(unaff_EBP + -0xc),0);
        FUN_004040fc((int *)(unaff_EBP + -0x238),(byte *)(iVar6 + 0x104));
        puStack_40 = &DAT_004c6940;
        FUN_00404234((int *)(unaff_EBP + -0x22c),5);
        FUN_004c6950(*(int *)(unaff_EBP + -4),*(undefined **)(unaff_EBP + -0x22c));
      }
      else {
        FUN_004040fc((int *)(unaff_EBP + -0x240),(byte *)(unaff_EBP + -0x118));
        FUN_004040fc((int *)(unaff_EBP + -0x244),(byte *)(unaff_EBP + -0x218));
        iVar6 = FUN_004c034c(*(int *)(unaff_EBP + -0xc),0);
        FUN_004040fc((int *)(unaff_EBP + -0x248),(byte *)(iVar6 + 0x104));
        puStack_40 = &DAT_004c694c;
        FUN_00404234((int *)(unaff_EBP + -0x23c),5);
        FUN_004c6950(*(int *)(unaff_EBP + -4),*(undefined **)(unaff_EBP + -0x23c));
      }
      iVar6 = FUN_004c0370(*(int *)(unaff_EBP + -0xc));
      uVar5 = iVar6 - 1;
      if (SBORROW4(iVar6,1)) {
        uVar5 = thunk_FUN_00402868(uVar5);
      }
      if (0 < (int)uVar5) {
        *(uint *)(unaff_EBP + -0x18) = uVar5;
        *(undefined4 *)(unaff_EBP + -0x10) = 1;
        do {
          iVar6 = FUN_004c034c(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x10));
          FUN_00402d00((byte *)(unaff_EBP + -0x218),(byte *)(iVar6 + 4));
          iVar6 = FUN_00402be0(&DAT_004c6918,(byte *)(unaff_EBP + -0x218));
          if (iVar6 == 0) {
            iVar6 = FUN_00402be0(&DAT_004c691c,(byte *)(unaff_EBP + -0x218));
            if (0 < iVar6) {
              FUN_004040fc((int *)(unaff_EBP + -0x250),(byte *)(unaff_EBP + -0x218));
              FUN_00404234((int *)(unaff_EBP + -0x24c),3);
              FUN_00404150((undefined1 *)(unaff_EBP + -0x218),*(undefined4 **)(unaff_EBP + -0x24c),
                           0xff);
            }
          }
          iVar6 = FUN_004c0370(*(int *)(unaff_EBP + -0xc));
          uVar5 = iVar6 - 1;
          if (SBORROW4(iVar6,1)) {
            uVar5 = thunk_FUN_00402868(uVar5);
          }
          if (uVar5 == *(uint *)(unaff_EBP + -0x10)) {
            FUN_004040fc((int *)(unaff_EBP + -600),(byte *)(unaff_EBP + -0x218));
            iVar6 = FUN_004c034c(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x10));
            FUN_004040fc((int *)(unaff_EBP + -0x25c),(byte *)(iVar6 + 0x104));
            puStack_40 = &DAT_004c6940;
            FUN_00404234((int *)(unaff_EBP + -0x254),5);
            FUN_004c6950(*(int *)(unaff_EBP + -4),*(undefined **)(unaff_EBP + -0x254));
          }
          else {
            FUN_004040fc((int *)(unaff_EBP + -0x264),(byte *)(unaff_EBP + -0x218));
            iVar6 = FUN_004c034c(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x10));
            FUN_004040fc((int *)(unaff_EBP + -0x268),(byte *)(iVar6 + 0x104));
            puStack_40 = &DAT_004c694c;
            FUN_00404234((int *)(unaff_EBP + -0x260),5);
            FUN_004c6950(*(int *)(unaff_EBP + -4),*(undefined **)(unaff_EBP + -0x260));
          }
          *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
          piVar1 = (int *)(unaff_EBP + -0x18);
          *piVar1 = *piVar1 + -1;
        } while (*piVar1 != 0);
      }
    }
  }
  *in_FS_OFFSET = puStack_40;
  FUN_00403efc((int *)(unaff_EBP + -0x268),0x14);
  FUN_00403ed8((int *)(unaff_EBP + -0x14));
  return;
}


