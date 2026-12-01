
/* ==== FUN_0050f548 @ 0050f548 ==== 
 * signature: undefined __register FUN_0050f548(int param_1, int * param_2)
 * body: 0050f548-0050f5fe
 */

void FUN_0050f548(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  local_18 = 0;
  local_14 = (undefined4 *)0x0;
  puStack_1c = (undefined1 *)0x50f564;
  local_c = param_2;
  local_8 = param_1;
  FUN_004066b4(param_2);
  piVar1 = local_c;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  (**(code **)(*local_c + 4))();
  local_10 = FUN_004aa288(*(int *)(local_8 + 0x20c));
  (**(code **)(*local_c + 0x2c))(local_c,&local_14);
  FUN_004a9d5c(local_10,local_14);
  FUN_004a9dfc(local_10,local_c);
  bVar2 = (**(code **)(*local_c + 0x28))();
  FUN_004a9f00(local_10,0,(uint)bVar2);
  (**(code **)(*local_c + 0x20))(local_c,&local_18);
  (**(code **)(**(int **)(local_10 + 8) + 0x34))(*(int **)(local_10 + 8),local_18);
  *in_FS_OFFSET = piVar1;
  pcStack_20 = FUN_0050f606;
  uStack_24 = 0x50f5f6;
  FUN_00403efc(&local_18,2);
  uStack_24 = 0x50f5fe;
  FUN_00406654((int *)&local_c);
  return;
}


