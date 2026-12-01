
/* ==== FUN_004bd334 @ 004bd334 ==== 
 * signature: undefined __register FUN_004bd334(int param_1, int * param_2)
 * body: 004bd334-004bd3d6
 */

void FUN_004bd334(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *local_10;
  int *local_c;
  int local_8;
  
  local_10 = (char *)0x0;
  pcStack_14 = (code *)0x4bd34d;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_1);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00403ec8(local_c,local_8);
  iVar1 = FUN_004040ac(local_8);
  if (0 < iVar1) {
    FUN_004090a0(local_8,(int *)&local_10);
    FUN_00403ec8(local_c,(int)local_10);
    iVar1 = FUN_00404394(",",local_10);
    if (0 < iVar1) {
      piVar3 = local_c;
      uVar2 = FUN_00404394(",",local_10);
      FUN_004042b0((int)local_10,1,uVar2,piVar3);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004bd3de;
  pcStack_18 = (code *)0x4bd3ce;
  FUN_00403e30((int *)&local_10);
  pcStack_18 = (code *)0x4bd3d6;
  FUN_00403e30(&local_8);
  return;
}


