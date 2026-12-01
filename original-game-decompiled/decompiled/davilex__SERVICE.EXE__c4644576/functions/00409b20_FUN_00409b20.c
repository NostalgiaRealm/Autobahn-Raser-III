
/* ==== FUN_00409b20 @ 00409b20 ==== 
 * signature: undefined __register FUN_00409b20(undefined * param_1, undefined4 * param_2, int * param_3)
 * body: 00409b20-00409b96
 */

void FUN_00409b20(undefined *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  int *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  iVar1 = FUN_00409ad0(&DAT_00409bb0,param_1);
  if ((iVar1 == 0) || (param_1[iVar1 + -1] != '.')) {
    iVar1 = 0x7fffffff;
  }
  FUN_0040437c((int)param_1,1,iVar1 - 1,(int *)&local_c);
  FUN_004041c0(local_8,local_c,param_2);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00409b9e;
  pcStack_20 = (code *)0x409b96;
  FUN_00403ed8((int *)&local_c);
  return;
}


