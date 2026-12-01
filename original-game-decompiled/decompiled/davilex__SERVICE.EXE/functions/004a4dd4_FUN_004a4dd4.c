
/* ==== FUN_004a4dd4 @ 004a4dd4 ==== 
 * signature: undefined __register FUN_004a4dd4(int * param_1, int param_2, int * param_3)
 * body: 004a4dd4-004a4ec3
 */

void FUN_004a4dd4(int *param_1,int param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  byte local_120 [256];
  int local_20 [3];
  int *local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  puStack_128 = &stack0xfffffffc;
  local_20[1] = 0;
  local_20[0] = 0;
  local_20[2] = 0;
  pcStack_12c = thunk_FUN_004038d4;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  piVar2 = (int *)FUN_0048da78(param_2);
  iVar3 = FUN_0048c650(piVar2);
  piVar2 = (int *)FUN_0048da78(local_c);
  local_14 = (int *)FUN_0048c7f4(piVar2,iVar3);
  cVar1 = (**(code **)(*local_14 + 0x4c))();
  if (cVar1 == '\0') {
    iVar3 = FUN_0048e788((int)local_14);
    FUN_00403ec8(local_20 + 2,*(int *)(iVar3 + 0x24));
  }
  else {
    FUN_0048e664(local_14,local_20 + 2);
  }
  FUN_00486cd0(local_8,local_20 + 1);
  FUN_00403168(*local_8,local_120);
  FUN_00404050(local_20,local_120);
  FUN_0048e788(local_c);
  FUN_0040416c(local_10,8);
  *in_FS_OFFSET = FUN_004a4ef0;
  FUN_00403e54(local_20,3);
  return;
}


