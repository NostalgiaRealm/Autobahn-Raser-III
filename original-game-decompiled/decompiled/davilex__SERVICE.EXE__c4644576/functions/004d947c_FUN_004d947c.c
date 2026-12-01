
/* ==== FUN_004d947c @ 004d947c ==== 
 * signature: undefined __register FUN_004d947c(int param_1, int param_2)
 * body: 004d947c-004d94d0;004d9515-004d97ca;004d97d5-004d97db
 */

void FUN_004d947c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = &stack0xfffffffc;
  pcStack_24 = thunk_FUN_00403668;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar1 = *(int *)(param_2 + 0x48);
  if (iVar1 < 0x801) {
    if (iVar1 == 0x800) {
      puStack_20 = &stack0xfffffffc;
      FUN_004065fc(&PTR_DAT_004d9150,(int *)(param_1 + 8));
      goto LAB_004d97c1;
    }
    if (iVar1 < 0x21) {
      if (iVar1 == 0x20) {
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d9128,(int *)(param_1 + 8));
        goto LAB_004d97c1;
      }
      switch(iVar1) {
      default:
        goto switchD_004d94ca_caseD_0;
      case 1:
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d90e8,(int *)(param_1 + 8));
        break;
      case 2:
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d9110,(int *)(param_1 + 8));
        break;
      case 4:
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d90f0,(int *)(param_1 + 8));
        break;
      case 8:
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d9160,(int *)(param_1 + 8));
        break;
      case 0x10:
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d9168,(int *)(param_1 + 8));
      }
      goto LAB_004d97c1;
    }
    if (iVar1 < 0x101) {
      if (iVar1 == 0x100) {
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d9120,(int *)(param_1 + 8));
        goto LAB_004d97c1;
      }
      if (iVar1 == 0x40) {
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d9170,(int *)(param_1 + 8));
        goto LAB_004d97c1;
      }
      if (iVar1 == 0x80) {
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d9140,(int *)(param_1 + 8));
        goto LAB_004d97c1;
      }
    }
    else {
      if (iVar1 == 0x200) {
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d9100,(int *)(param_1 + 8));
        goto LAB_004d97c1;
      }
      if (iVar1 == 0x400) {
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d9178,(int *)(param_1 + 8));
        goto LAB_004d97c1;
      }
    }
  }
  else if (iVar1 < 0x20001) {
    if (iVar1 == 0x20000) {
      puStack_20 = &stack0xfffffffc;
      FUN_004065fc(&PTR_DAT_004d9188,(int *)(param_1 + 8));
      goto LAB_004d97c1;
    }
    if (iVar1 < 0x4001) {
      if (iVar1 == 0x4000) {
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d9180,(int *)(param_1 + 8));
        goto LAB_004d97c1;
      }
      if (iVar1 == 0x1000) {
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d9138,(int *)(param_1 + 8));
        goto LAB_004d97c1;
      }
      if (iVar1 == 0x2000) {
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d9198,(int *)(param_1 + 8));
        goto LAB_004d97c1;
      }
    }
    else {
      if (iVar1 == 0x8000) {
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d9118,(int *)(param_1 + 8));
        goto LAB_004d97c1;
      }
      if (iVar1 == 0x10000) {
        puStack_20 = &stack0xfffffffc;
        FUN_004065fc(&PTR_DAT_004d91a0,(int *)(param_1 + 8));
        goto LAB_004d97c1;
      }
    }
  }
  else if (iVar1 < 0x100001) {
    if (iVar1 == 0x100000) {
      puStack_20 = &stack0xfffffffc;
      FUN_004065fc(&PTR_DAT_004d9190,(int *)(param_1 + 8));
      goto LAB_004d97c1;
    }
    if (iVar1 == 0x40000) {
      puStack_20 = &stack0xfffffffc;
      FUN_004065fc(&PTR_DAT_004d9130,(int *)(param_1 + 8));
      goto LAB_004d97c1;
    }
    if (iVar1 == 0x80000) {
      puStack_20 = &stack0xfffffffc;
      FUN_004065fc(&PTR_DAT_004d9158,(int *)(param_1 + 8));
      goto LAB_004d97c1;
    }
  }
  else {
    if (iVar1 == 0x200000) {
      FUN_004065fc(&PTR_DAT_004d9148,(int *)(param_1 + 8));
      goto LAB_004d97c1;
    }
    if (iVar1 == 0x400000) {
      puStack_20 = &stack0xfffffffc;
      FUN_004065fc(&PTR_DAT_004d9108,(int *)(param_1 + 8));
      goto LAB_004d97c1;
    }
  }
switchD_004d94ca_caseD_0:
  puStack_20 = &stack0xfffffffc;
  FUN_004065fc(&PTR_DAT_004d90f8,(int *)(param_1 + 8));
LAB_004d97c1:
  *in_FS_OFFSET = uStack_28;
  return;
}


