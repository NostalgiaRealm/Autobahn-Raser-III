
/* ==== FUN_004f3410 @ 004f3410 ==== 
 * signature: undefined __register FUN_004f3410(undefined4 * param_1, int param_2, int param_3)
 * body: 004f3410-004f3482
 */

void FUN_004f3410(undefined4 *param_1,int param_2,int param_3)

{
  int *in_FS_OFFSET;
  int iVar1;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  puStack_14 = (undefined1 *)0x4f3427;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_2);
  pcStack_18 = thunk_FUN_0040391c;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_004f329c(local_8,local_c,local_10);
  FUN_004908c8(*(int **)(local_10 + 0x2c),"5.1.3");
  iVar1 = local_10;
  FUN_004f1340(0x4f34b4,0x4f34a8,local_8,local_10,local_c);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_004f348a;
  FUN_00403ed8(&local_c);
  return;
}


