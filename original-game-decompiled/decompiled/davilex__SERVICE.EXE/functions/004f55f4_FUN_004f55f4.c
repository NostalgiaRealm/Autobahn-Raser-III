
/* ==== FUN_004f55f4 @ 004f55f4 ==== 
 * signature: undefined __register FUN_004f55f4(int param_1, int * param_2)
 * body: 004f55f4-004f56a2
 */

void FUN_004f55f4(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 *local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  local_14 = (undefined4 *)0x0;
  puStack_18 = (undefined1 *)0x4f560d;
  local_c = param_2;
  local_8 = param_1;
  FUN_004063c8(param_2);
  piVar1 = local_c;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  (**(code **)(*local_c + 4))();
  local_10 = FUN_004a1620(*(int *)(local_8 + 0x208));
  (**(code **)(*local_c + 0x2c))(local_c,&local_14);
  FUN_004a1174(local_10,local_14);
  FUN_004a1214(local_10,local_c);
  bVar2 = (**(code **)(*local_c + 0x28))();
  FUN_004a1318(local_10,0,(uint)bVar2);
  (**(code **)(*local_c + 0x20))(local_c,&local_14);
  (**(code **)(**(int **)(local_10 + 8) + 0x34))(*(int **)(local_10 + 8),local_14);
  *in_FS_OFFSET = piVar1;
  pcStack_1c = FUN_004f56aa;
  uStack_20 = 0x4f569a;
  FUN_00403e30((int *)&local_14);
  uStack_20 = 0x4f56a2;
  FUN_00406368((int *)&local_c);
  return;
}


