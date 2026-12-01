
/* ==== FUN_00544d70 @ 00544d70 ==== 
 * signature: undefined __cdecl FUN_00544d70(int param_1, double * param_2, double * param_3, double * param_4)
 * body: 00544d70-00544e22
 */

void __cdecl FUN_00544d70(int param_1,double *param_2,double *param_3,double *param_4)

{
  int iVar1;
  int local_18;
  int local_14;
  void **local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c65e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)((int)param_3 + 4) = 0;
  *(undefined4 *)param_4 = 0;
  *(undefined4 *)((int)param_4 + 4) = 0;
  local_18 = 0x400;
  local_14 = 0;
  local_10 = (void **)FUN_00529b40(0x1000);
  local_4 = 0;
  FUN_00544ba0(param_1,&local_18);
  iVar1 = local_14;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_00544bc0(local_10[iVar1],param_2,param_3,param_4);
  }
  if ((local_10 != &local_c) && (local_10 != (void **)0x0)) {
    FUN_005a95cc(local_10);
  }
  ExceptionList = local_c;
  return;
}


