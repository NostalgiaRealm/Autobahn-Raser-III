
/* ==== FUN_00413c3c @ 00413c3c ==== 
 * signature: undefined __register FUN_00413c3c(int * param_1, undefined * param_2, int param_3)
 * body: 00413c3c-00413cc5
 */

void FUN_00413c3c(int *param_1,undefined *param_2,int param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int iVar2;
  code *pcVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  iVar1 = FUN_004136b4(param_1,param_2);
  if (local_8 == 0) {
    if (-1 < iVar1) {
      (**(code **)(*param_1 + 0x44))(param_1,iVar1);
    }
  }
  else {
    if (iVar1 < 0) {
      iVar1 = (**(code **)(*param_1 + 0x34))(param_1,0);
    }
    pcVar3 = FUN_00413cdc;
    iVar2 = local_8;
    FUN_0040416c(&local_c,3);
    (**(code **)(*param_1 + 0x20))(param_1,iVar1,local_c,iVar2,pcVar3,param_2);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00413ccd;
  pcStack_20 = (code *)0x413cc5;
  FUN_00403e30(&local_c);
  return;
}


