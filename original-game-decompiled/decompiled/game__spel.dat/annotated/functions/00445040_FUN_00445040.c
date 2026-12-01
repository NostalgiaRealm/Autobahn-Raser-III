
/* ==== FUN_00445040 @ 00445040 ==== 
 * signature: undefined __cdecl FUN_00445040(int param_1, int param_2, int param_3)
 * body: 00445040-00445116
 */

void __cdecl FUN_00445040(int param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  float local_80 [16];
  float local_40 [16];
  
  FUN_00444db0(param_2,local_40,local_80);
  FUN_00444e60(param_3,(int)local_40,(int)local_80);
  FUN_00444ec0(0,(int)local_40,(int)local_80);
  FUN_00444f40(param_1,local_40,local_80);
  iVar1 = FUN_00444ba0(param_1);
  *(undefined4 *)(&DAT_00728ef0 + iVar1 * 0x1910) = 2;
  FUN_004aa1d0(0x76d660);
  lVar2 = __ftol();
  iVar1 = FUN_00444ba0(param_1);
  *(int *)(&DAT_0072a7f8 + iVar1 * 0x1910) = (int)lVar2;
  iVar1 = FUN_00444ba0(param_1);
  *(undefined4 *)(&DAT_0072a7f4 + iVar1 * 0x1910) = 1;
  return;
}


