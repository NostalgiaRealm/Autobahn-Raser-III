
/* ==== FUN_004135a8 @ 004135a8 ==== 
 * signature: undefined __register FUN_004135a8(int * param_1, undefined * param_2, int * param_3)
 * body: 004135a8-00413626
 */

void FUN_004135a8(int *param_1,undefined *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_10;
  int *local_c;
  undefined *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_c = param_3;
  local_8 = param_2;
  iVar1 = FUN_004136b4(param_1,param_2);
  if (iVar1 < 0) {
    FUN_00403e30(local_c);
  }
  else {
    piVar3 = local_c;
    (**(code **)(*param_1 + 0xc))(param_1,iVar1,&local_10);
    iVar1 = local_10;
    iVar2 = FUN_004040ac((int)local_8);
    FUN_004042b0(iVar1,iVar2 + 2,0x7fffffff,piVar3);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0041362e;
  pcStack_20 = (code *)0x413626;
  FUN_00403e30(&local_10);
  return;
}


