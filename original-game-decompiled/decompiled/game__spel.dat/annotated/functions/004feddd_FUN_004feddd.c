
/* ==== FUN_004feddd @ 004feddd ==== 
 * signature: undefined4 __fastcall FUN_004feddd(int param_1)
 * body: 004feddd-004fedef
 */

undefined4 __fastcall FUN_004feddd(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + -4;
  *(int *)(param_1 + 8) = iVar1;
  return *(undefined4 *)(*(int *)(param_1 + 4) + iVar1);
}


