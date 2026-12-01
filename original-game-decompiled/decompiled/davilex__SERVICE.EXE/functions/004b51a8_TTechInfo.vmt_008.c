
/* ==== TTechInfo.vmt_008 @ 004b51a8 ==== 
 * signature: undefined __register TTechInfo.vmt_008(undefined4 * param_1, int param_2)
 * body: 004b51a8-004b52e6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTechInfo_vmt_008(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *(undefined1 *)(param_1 + 4) = 0;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 == 0) {
    FUN_00403e30(param_1 + 5);
    FUN_00403e30(local_8 + 6);
    FUN_00403e30(local_8 + 7);
    goto LAB_004b52be;
  }
  pcStack_18 = (code *)&stack0xfffffffc;
  cVar1 = (**(code **)(**(int **)(param_2 + 0x40) + 0x4c))();
  if (cVar1 == '\0') {
LAB_004b523e:
    FUN_00403e30(local_8 + 5);
    FUN_00403e30(local_8 + 6);
  }
  else {
    cVar1 = (**(code **)(**(int **)(local_c + 0x40) + 0x50))();
    if (cVar1 != '\0') goto LAB_004b523e;
    (**(code **)(**(int **)(local_c + 0x40) + 0x6c))(*(int **)(local_c + 0x40),&local_14);
    FUN_004097c4(local_14,(int *)&local_10);
    FUN_00403e84(local_8 + 5,local_10);
    (**(code **)(**(int **)(local_c + 0x40) + 0x6c))(*(int **)(local_c + 0x40),&local_10);
    FUN_00403e84(local_8 + 6,local_10);
  }
  cVar1 = (**(code **)(**(int **)(local_c + 0x44) + 0x4c))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(local_c + 0x44) + 0x50))();
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(local_c + 0x44) + 0x6c))(*(int **)(local_c + 0x44),&local_10);
      FUN_00403e84(local_8 + 7,local_10);
      goto LAB_004b52be;
    }
  }
  FUN_00403e30(local_8 + 7);
LAB_004b52be:
  (**(code **)*local_8)();
  *(undefined1 *)(local_8 + 4) = 1;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004b52ee;
  pcStack_1c = (code *)0x4b52e6;
  FUN_00403e54((int *)&local_14,2);
  return;
}


