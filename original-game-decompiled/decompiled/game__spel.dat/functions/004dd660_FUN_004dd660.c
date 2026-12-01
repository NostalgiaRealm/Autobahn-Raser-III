
/* ==== FUN_004dd660 @ 004dd660 ==== 
 * signature: DWORD __cdecl FUN_004dd660(int param_1)
 * body: 004dd660-004dd6e4
 */

DWORD __cdecl FUN_004dd660(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____null_ptr_assignment___0060acc0);
  }
  if (DAT_0079b6c4 != 0) {
    iVar1 = FUN_005ba611(DAT_0079b6b4);
    iVar2 = FUN_005ba611(param_1);
    if (iVar2 == iVar1) {
      if (DAT_0079b6c4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____attempt_at_reading_unop_0060ace0);
      }
      return DAT_0079b6ac - DAT_0079b6c0;
    }
  }
  uVar3 = FUN_005ba611(param_1);
  DVar4 = FUN_005ba599(uVar3);
  return DVar4;
}


