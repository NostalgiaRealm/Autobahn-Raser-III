
/* ==== FUN_004bd5a8 @ 004bd5a8 ==== 
 * signature: undefined __register FUN_004bd5a8(int param_1, int param_2)
 * body: 004bd5a8-004bd5fc;004bd641-004bd8f6;004bd901-004bd907
 */

void FUN_004bd5a8(int param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = &stack0xfffffffc;
  pcStack_24 = thunk_FUN_004036cc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar1 = *(int *)(param_2 + 0x48);
  if (iVar1 < 0x801) {
    if (iVar1 == 0x800) {
      puStack_20 = &stack0xfffffffc;
      FUN_00406310(&PTR_DAT_004bd27c,(int *)(param_1 + 8));
      goto LAB_004bd8ed;
    }
    if (iVar1 < 0x21) {
      if (iVar1 == 0x20) {
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd254,(int *)(param_1 + 8));
        goto LAB_004bd8ed;
      }
      switch(iVar1) {
      default:
        goto switchD_004bd5f6_caseD_0;
      case 1:
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd214,(int *)(param_1 + 8));
        break;
      case 2:
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd23c,(int *)(param_1 + 8));
        break;
      case 4:
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd21c,(int *)(param_1 + 8));
        break;
      case 8:
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd28c,(int *)(param_1 + 8));
        break;
      case 0x10:
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd294,(int *)(param_1 + 8));
      }
      goto LAB_004bd8ed;
    }
    if (iVar1 < 0x101) {
      if (iVar1 == 0x100) {
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd24c,(int *)(param_1 + 8));
        goto LAB_004bd8ed;
      }
      if (iVar1 == 0x40) {
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd29c,(int *)(param_1 + 8));
        goto LAB_004bd8ed;
      }
      if (iVar1 == 0x80) {
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd26c,(int *)(param_1 + 8));
        goto LAB_004bd8ed;
      }
    }
    else {
      if (iVar1 == 0x200) {
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd22c,(int *)(param_1 + 8));
        goto LAB_004bd8ed;
      }
      if (iVar1 == 0x400) {
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd2a4,(int *)(param_1 + 8));
        goto LAB_004bd8ed;
      }
    }
  }
  else if (iVar1 < 0x20001) {
    if (iVar1 == 0x20000) {
      puStack_20 = &stack0xfffffffc;
      FUN_00406310(&PTR_DAT_004bd2b4,(int *)(param_1 + 8));
      goto LAB_004bd8ed;
    }
    if (iVar1 < 0x4001) {
      if (iVar1 == 0x4000) {
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd2ac,(int *)(param_1 + 8));
        goto LAB_004bd8ed;
      }
      if (iVar1 == 0x1000) {
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd264,(int *)(param_1 + 8));
        goto LAB_004bd8ed;
      }
      if (iVar1 == 0x2000) {
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd2c4,(int *)(param_1 + 8));
        goto LAB_004bd8ed;
      }
    }
    else {
      if (iVar1 == 0x8000) {
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd244,(int *)(param_1 + 8));
        goto LAB_004bd8ed;
      }
      if (iVar1 == 0x10000) {
        puStack_20 = &stack0xfffffffc;
        FUN_00406310(&PTR_DAT_004bd2cc,(int *)(param_1 + 8));
        goto LAB_004bd8ed;
      }
    }
  }
  else if (iVar1 < 0x100001) {
    if (iVar1 == 0x100000) {
      puStack_20 = &stack0xfffffffc;
      FUN_00406310(&PTR_DAT_004bd2bc,(int *)(param_1 + 8));
      goto LAB_004bd8ed;
    }
    if (iVar1 == 0x40000) {
      puStack_20 = &stack0xfffffffc;
      FUN_00406310(&PTR_DAT_004bd25c,(int *)(param_1 + 8));
      goto LAB_004bd8ed;
    }
    if (iVar1 == 0x80000) {
      puStack_20 = &stack0xfffffffc;
      FUN_00406310(&PTR_DAT_004bd284,(int *)(param_1 + 8));
      goto LAB_004bd8ed;
    }
  }
  else {
    if (iVar1 == 0x200000) {
      FUN_00406310(&PTR_DAT_004bd274,(int *)(param_1 + 8));
      goto LAB_004bd8ed;
    }
    if (iVar1 == 0x400000) {
      puStack_20 = &stack0xfffffffc;
      FUN_00406310(&PTR_DAT_004bd234,(int *)(param_1 + 8));
      goto LAB_004bd8ed;
    }
  }
switchD_004bd5f6_caseD_0:
  puStack_20 = &stack0xfffffffc;
  FUN_00406310(&PTR_DAT_004bd224,(int *)(param_1 + 8));
LAB_004bd8ed:
  *in_FS_OFFSET = uStack_28;
  return;
}


