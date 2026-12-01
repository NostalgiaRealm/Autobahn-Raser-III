
/* ==== FUN_004452c0 @ 004452c0 ==== 
 * signature: undefined __cdecl FUN_004452c0(int param_1)
 * body: 004452c0-00445323
 */

void __cdecl FUN_004452c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00444ba0(param_1);
  *(undefined4 *)(&DAT_00728ef0 + iVar1 * 0x1910) = 0;
  iVar1 = FUN_00444ba0(param_1);
  *(undefined4 *)(&DAT_0072a7f4 + iVar1 * 0x1910) = 0;
  iVar1 = FUN_00444ba0(param_1);
  *(undefined4 *)(&DAT_0072a7fc + iVar1 * 0x1910) = 0;
  return;
}


