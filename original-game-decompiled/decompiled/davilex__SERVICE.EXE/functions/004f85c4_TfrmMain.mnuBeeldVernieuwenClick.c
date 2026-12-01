
/* ==== TfrmMain.mnuBeeldVernieuwenClick @ 004f85c4 ==== 
 * signature: undefined __register TfrmMain.mnuBeeldVernieuwenClick(int param_1, undefined4 param_2)
 * body: 004f85c4-004f86bc
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_mnuBeeldVernieuwenClick(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  uint *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int *local_10;
  uint *local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_20 = (uint *)0x0;
  local_c = (uint *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_1c = param_2;
  local_8 = param_1;
  local_10 = (int *)FUN_004f5858(*(int **)(param_1 + 0x378));
  if (local_10 != (int *)0x0) {
    (**(code **)(*(int *)local_10[8] + 0x6c))((int *)local_10[8],&local_c);
    FUN_004f9470(local_8);
    iVar1 = (**(code **)(**(int **)(*(int *)(local_8 + 0x378) + 0x1ec) + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    if (-1 < (int)uVar2) {
      local_18 = uVar2 + 1;
      uVar4 = local_18 == 0;
      local_14 = 0;
      do {
        piVar3 = *(int **)(*(int *)(local_8 + 0x378) + 0x1ec);
        piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(piVar3,local_14);
        local_10 = (int *)FUN_004033b0(piVar3,(int)&PTR_LAB_0048bbdf_1_004c5448);
        (**(code **)(*(int *)local_10[8] + 0x6c))((int *)local_10[8],&local_20);
        FUN_004041bc(local_20,local_c);
        if ((bool)uVar4) {
          FUN_004f5b18(*(int **)(local_8 + 0x378),local_10);
          break;
        }
        local_14 = local_14 + 1;
        local_18 = local_18 + -1;
        uVar4 = local_18 == 0;
      } while (!(bool)uVar4);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004f86c4;
  pcStack_28 = (code *)0x4f86b4;
  FUN_00403e30((int *)&local_20);
  pcStack_28 = (code *)0x4f86bc;
  FUN_00403e30((int *)&local_c);
  return;
}


