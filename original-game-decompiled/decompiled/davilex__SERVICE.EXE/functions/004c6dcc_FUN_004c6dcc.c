
/* ==== FUN_004c6dcc @ 004c6dcc ==== 
 * signature: undefined __register FUN_004c6dcc(int param_1, int * param_2)
 * body: 004c6dcc-004c6f55
 */

void FUN_004c6dcc(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x28) + 0x34))(*(int **)(param_1 + 0x28),&local_10);
  iVar3 = local_10;
  FUN_00406310(&PTR_DAT_004c57f4,&local_14);
  iVar1 = local_14;
  FUN_00406310(&PTR_DAT_004c57e4,&local_18);
  (**(code **)(*local_c + 4))(local_c,local_18,iVar1,iVar3);
  uVar4 = *(undefined4 *)(local_8 + 0x38);
  FUN_00406310(&PTR_DAT_004c5814,&local_10);
  iVar1 = local_10;
  FUN_00406310(&PTR_DAT_004c57e4,&local_14);
  (**(code **)(*local_c + 4))(local_c,local_14,iVar1,uVar4);
  (**(code **)(**(int **)(local_8 + 0x3c) + 0x1c))(*(int **)(local_8 + 0x3c),&local_10);
  iVar3 = local_10;
  FUN_00406310(&PTR_DAT_004c580c,&local_14);
  iVar1 = local_14;
  FUN_00406310(&PTR_DAT_004c57e4,&local_18);
  (**(code **)(*local_c + 4))(local_c,local_18,iVar1,iVar3);
  (**(code **)(**(int **)(local_8 + 0x34) + 0x1c))(*(int **)(local_8 + 0x34),&local_10);
  iVar3 = local_10;
  FUN_00406310(&PTR_DAT_004c57fc,&local_14);
  iVar1 = local_14;
  FUN_00406310(&PTR_DAT_004c57e4,&local_18);
  (**(code **)(*local_c + 4))(local_c,local_18,iVar1,iVar3);
  uVar4 = *(undefined4 *)(local_8 + 0x40);
  FUN_00406310(&PTR_DAT_004c5804,&local_10);
  iVar1 = local_10;
  FUN_00406310(&PTR_DAT_004c57e4,&local_14);
  (**(code **)(*local_c + 4))(local_c,local_14,iVar1);
  if (*(char *)(local_8 + 0x30) != '\0') {
    uVar2 = *(undefined4 *)(local_8 + 0x24);
    FUN_00406310(&PTR_DAT_004c57ec,&local_10);
    iVar1 = local_10;
    FUN_00406310(&PTR_DAT_004c57e4,&local_14);
    (**(code **)(*local_c + 4))(local_c,local_14,iVar1,uVar2);
  }
  *in_FS_OFFSET = uVar4;
  FUN_00403e54(&local_18,3);
  return;
}


