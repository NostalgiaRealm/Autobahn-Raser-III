
/* ==== FUN_004adbfc @ 004adbfc ==== 
 * signature: undefined FUN_004adbfc(void)
 * body: 004adbfc-004ae020
 */

void FUN_004adbfc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_334;
  code *pcStack_330;
  
  out(*unaff_ESI,(short)param_2);
  pcVar2 = (char *)((int)in_FS_OFFSET + unaff_EBP + -0x75);
  *pcVar2 = *pcVar2 + (char)param_2;
  uVar3 = in((short)param_2);
  *(undefined4 *)(unaff_EBP + -0x21c) = 0;
  *(undefined4 *)(unaff_EBP + -800) = 0;
  *(undefined4 *)(unaff_EBP + -0x324) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0xc) = param_3;
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar3);
  pcStack_330 = thunk_FUN_004038d4;
  uStack_334 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_334;
  FUN_00403ec8((int *)(unaff_EBP + -0x14),0x4ae038);
  iVar4 = FUN_004a74cc(*(int *)(unaff_EBP + -0xc));
  if (0 < iVar4) {
    FUN_00404088((undefined1 *)(unaff_EBP + -0x118),*(undefined4 **)(unaff_EBP + -8),0xff);
    if (*(char *)(unaff_EBP + -0x118 + (uint)*(byte *)(unaff_EBP + -0x118)) != ':') {
      FUN_004040f8((int *)(unaff_EBP + -0x21c),*(undefined4 **)(unaff_EBP + -8),
                   (undefined4 *)&DAT_004ae04c);
      FUN_00404088((undefined1 *)(unaff_EBP + -0x118),*(undefined4 **)(unaff_EBP + -0x21c),0xff);
    }
    while (*(byte *)(unaff_EBP + -0x118) < 10) {
      FUN_00402d08((byte *)(unaff_EBP + -0x118),&DAT_004ae050);
    }
    iVar4 = FUN_004a74cc(*(int *)(unaff_EBP + -0xc));
    if (0 < iVar4) {
      iVar4 = FUN_004a74a8(*(int *)(unaff_EBP + -0xc),0);
      FUN_00402d60((byte *)(unaff_EBP + -0x218),(byte *)(iVar4 + 4));
      iVar4 = FUN_00402c08(&DAT_004ae054,(byte *)(unaff_EBP + -0x218));
      if (iVar4 == 0) {
        iVar4 = FUN_00402c08(&DAT_004ae058,(byte *)(unaff_EBP + -0x218));
        if (0 < iVar4) {
          FUN_00402d60((byte *)(unaff_EBP + -0x31c),&DAT_004ae054);
          iVar4 = FUN_004a74a8(*(int *)(unaff_EBP + -0xc),0);
          FUN_00402d08((byte *)(unaff_EBP + -0x31c),(byte *)(iVar4 + 4));
          FUN_00402d08((byte *)(unaff_EBP + -0x31c),&DAT_004ae054);
          FUN_00402d60((byte *)(unaff_EBP + -0x218),(byte *)(unaff_EBP + -0x31c));
        }
      }
      iVar4 = FUN_004a74cc(*(int *)(unaff_EBP + -0xc));
      if (iVar4 == 1) {
        FUN_00402d60((byte *)(unaff_EBP + -0x31c),(byte *)(unaff_EBP + -0x118));
        FUN_00402d08((byte *)(unaff_EBP + -0x31c),(byte *)(unaff_EBP + -0x218));
        FUN_00402d08((byte *)(unaff_EBP + -0x31c),&DAT_004ae05c);
        iVar4 = FUN_004a74a8(*(int *)(unaff_EBP + -0xc),0);
        FUN_00402d08((byte *)(unaff_EBP + -0x31c),(byte *)(iVar4 + 0x104));
        FUN_00402d08((byte *)(unaff_EBP + -0x31c),&DAT_004ae060);
        FUN_00404050((int *)(unaff_EBP + -0x21c),(byte *)(unaff_EBP + -0x31c));
        FUN_004ae08c(*(int *)(unaff_EBP + -4),*(undefined **)(unaff_EBP + -0x21c));
      }
      else {
        FUN_00402d60((byte *)(unaff_EBP + -0x31c),(byte *)(unaff_EBP + -0x118));
        FUN_00402d08((byte *)(unaff_EBP + -0x31c),(byte *)(unaff_EBP + -0x218));
        FUN_00402d08((byte *)(unaff_EBP + -0x31c),&DAT_004ae05c);
        iVar4 = FUN_004a74a8(*(int *)(unaff_EBP + -0xc),0);
        FUN_00402d08((byte *)(unaff_EBP + -0x31c),(byte *)(iVar4 + 0x104));
        FUN_00402d08((byte *)(unaff_EBP + -0x31c),&DAT_004ae064);
        FUN_00404050((int *)(unaff_EBP + -0x21c),(byte *)(unaff_EBP + -0x31c));
        FUN_004ae08c(*(int *)(unaff_EBP + -4),*(undefined **)(unaff_EBP + -0x21c));
      }
      iVar4 = FUN_004a74cc(*(int *)(unaff_EBP + -0xc));
      uVar5 = iVar4 - 1;
      if (SBORROW4(iVar4,1)) {
        uVar5 = thunk_FUN_00402890(uVar5);
      }
      if (0 < (int)uVar5) {
        *(uint *)(unaff_EBP + -0x18) = uVar5;
        *(undefined4 *)(unaff_EBP + -0x10) = 1;
        do {
          iVar4 = FUN_004a74a8(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x10));
          FUN_00402d60((byte *)(unaff_EBP + -0x218),(byte *)(iVar4 + 4));
          iVar4 = FUN_00402c08(&DAT_004ae054,(byte *)(unaff_EBP + -0x218));
          if (iVar4 == 0) {
            iVar4 = FUN_00402c08(&DAT_004ae058,(byte *)(unaff_EBP + -0x218));
            if (0 < iVar4) {
              FUN_00402d60((byte *)(unaff_EBP + -0x31c),&DAT_004ae054);
              FUN_00402d08((byte *)(unaff_EBP + -0x31c),(byte *)(unaff_EBP + -0x218));
              FUN_00402d08((byte *)(unaff_EBP + -0x31c),&DAT_004ae054);
              FUN_00402d60((byte *)(unaff_EBP + -0x218),(byte *)(unaff_EBP + -0x31c));
            }
          }
          iVar4 = FUN_004a74cc(*(int *)(unaff_EBP + -0xc));
          uVar5 = iVar4 - 1;
          if (SBORROW4(iVar4,1)) {
            uVar5 = thunk_FUN_00402890(uVar5);
          }
          if (uVar5 == *(uint *)(unaff_EBP + -0x10)) {
            FUN_00404050((int *)(unaff_EBP + -800),(byte *)(unaff_EBP + -0x218));
            iVar4 = FUN_004a74a8(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x10));
            FUN_00404050((int *)(unaff_EBP + -0x324),(byte *)(iVar4 + 0x104));
            FUN_0040416c((int *)(unaff_EBP + -0x21c),5);
            FUN_004ae08c(*(int *)(unaff_EBP + -4),*(undefined **)(unaff_EBP + -0x21c));
          }
          else {
            FUN_00404050((int *)(unaff_EBP + -800),(byte *)(unaff_EBP + -0x218));
            iVar4 = FUN_004a74a8(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x10));
            FUN_00404050((int *)(unaff_EBP + -0x324),(byte *)(iVar4 + 0x104));
            FUN_0040416c((int *)(unaff_EBP + -0x21c),5);
            FUN_004ae08c(*(int *)(unaff_EBP + -4),*(undefined **)(unaff_EBP + -0x21c));
          }
          *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
          piVar1 = (int *)(unaff_EBP + -0x18);
          *piVar1 = *piVar1 + -1;
        } while (*piVar1 != 0);
      }
    }
  }
  *in_FS_OFFSET = uStack_334;
  pcStack_330 = (code *)0x4ae00d;
  FUN_00403e54((int *)(unaff_EBP + -0x324),2);
  pcStack_330 = (code *)0x4ae018;
  FUN_00403e30((int *)(unaff_EBP + -0x21c));
  pcStack_330 = (code *)0x4ae020;
  FUN_00403e30((int *)(unaff_EBP + -0x14));
  return;
}


