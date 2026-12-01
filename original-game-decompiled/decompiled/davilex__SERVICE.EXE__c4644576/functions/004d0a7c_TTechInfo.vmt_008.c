
/* ==== TTechInfo.vmt_008 @ 004d0a7c ==== 
 * signature: undefined __register TTechInfo.vmt_008(undefined4 * param_1, int param_2)
 * body: 004d0a7c-004d0bb7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTechInfo_vmt_008(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined *local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined *)0x0;
  local_18 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  *(undefined1 *)(param_1 + 4) = 0;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 == 0) {
    FUN_00403ed8(param_1 + 5);
    FUN_00403ed8(local_8 + 6);
    FUN_00403ed8(local_8 + 7);
    goto LAB_004d0b8f;
  }
  pcStack_20 = (code *)&stack0xfffffffc;
  cVar1 = (**(code **)(**(int **)(param_2 + 0x40) + 0x4c))();
  if (cVar1 == '\0') {
LAB_004d0b0f:
    FUN_00403ed8(local_8 + 5);
    FUN_00403ed8(local_8 + 6);
  }
  else {
    cVar1 = (**(code **)(**(int **)(local_c + 0x40) + 0x50))();
    if (cVar1 != '\0') goto LAB_004d0b0f;
    (**(code **)(**(int **)(local_c + 0x40) + 0x6c))(*(int **)(local_c + 0x40),&local_14);
    FUN_00409bb4(local_14,(int *)&local_10);
    FUN_00403f2c(local_8 + 5,local_10);
    (**(code **)(**(int **)(local_c + 0x40) + 0x6c))(*(int **)(local_c + 0x40),&local_18);
    FUN_00403f2c(local_8 + 6,local_18);
  }
  cVar1 = (**(code **)(**(int **)(local_c + 0x44) + 0x4c))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(local_c + 0x44) + 0x50))();
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(local_c + 0x44) + 0x6c))(*(int **)(local_c + 0x44),&local_1c);
      FUN_00403f2c(local_8 + 7,local_1c);
      goto LAB_004d0b8f;
    }
  }
  FUN_00403ed8(local_8 + 7);
LAB_004d0b8f:
  (**(code **)*local_8)();
  *(undefined1 *)(local_8 + 4) = 1;
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004d0bbf;
  pcStack_24 = (code *)0x4d0bb7;
  FUN_00403efc((int *)&local_1c,4);
  return;
}


