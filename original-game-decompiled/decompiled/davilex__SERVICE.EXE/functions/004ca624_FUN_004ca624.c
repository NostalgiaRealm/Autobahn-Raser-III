
/* ==== FUN_004ca624 @ 004ca624 ==== 
 * signature: undefined __register FUN_004ca624(int param_1, int * param_2)
 * body: 004ca624-004ca72a
 */

void FUN_004ca624(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *local_10;
  int *local_c;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = (char *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x30) + 0x6c))(*(int **)(param_1 + 0x30),&local_10);
  while( true ) {
    iVar1 = FUN_00404394(" ",local_10);
    if (iVar1 < 1) break;
    iVar1 = FUN_00404394(" ",local_10);
    FUN_004042f0((int *)&local_10,iVar1,1);
  }
  FUN_00403ec8(local_c,(int)local_10);
  (**(code **)(**(int **)(local_8 + 0x2c) + 0x6c))(*(int **)(local_8 + 0x2c),&local_10);
  while( true ) {
    iVar1 = FUN_00404394(" ",local_10);
    if (iVar1 < 1) break;
    iVar1 = FUN_00404394(" ",local_10);
    FUN_004042f0((int *)&local_10,iVar1,1);
  }
  FUN_004040b4(local_c,(undefined4 *)local_10);
  (**(code **)(**(int **)(local_8 + 0x24) + 0x6c))(*(int **)(local_8 + 0x24),&local_10);
  iVar1 = FUN_004040ac((int)local_10);
  if (3 < iVar1) {
    FUN_004042b0((int)local_10,1,3,(int *)&local_10);
  }
  FUN_004040b4(local_c,(undefined4 *)local_10);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004ca732;
  pcStack_18 = (code *)0x4ca72a;
  FUN_00403e30((int *)&local_10);
  return;
}


