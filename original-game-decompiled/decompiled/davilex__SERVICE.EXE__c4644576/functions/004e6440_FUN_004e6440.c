
/* ==== FUN_004e6440 @ 004e6440 ==== 
 * signature: undefined __register FUN_004e6440(int param_1)
 * body: 004e6440-004e64ad
 */

void FUN_004e6440(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  char *pcVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int local_10;
  int local_c;
  int local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_c = 0;
  local_10 = 0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x6c))(*(int **)(param_1 + 0x1c),&local_10);
  puVar4 = &DAT_004e64c4;
  pcVar3 = "CASE.RTF";
  iVar5 = local_10;
  FUN_00404234(&local_c,3);
  piVar1 = *(int **)(*(int *)(local_8 + 0x20) + 0x44);
  iVar2 = *piVar1;
  (**(code **)(iVar2 + 100))(piVar1,local_c,iVar2,pcVar3,puVar4,iVar5);
  *in_FS_OFFSET = pcVar3;
  FUN_00403efc(&local_10,2);
  return;
}


