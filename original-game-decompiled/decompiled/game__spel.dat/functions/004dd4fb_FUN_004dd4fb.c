
/* ==== FUN_004dd4fb @ 004dd4fb ==== 
 * signature: undefined __stdcall FUN_004dd4fb(int * param_1, int param_2, DWORD param_3)
 * body: 004dd4fb-004dd4ff
 */

void FUN_004dd4fb(int *param_1,int param_2,DWORD param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____null_ptr_assignment___0060acc0);
  }
  if (DAT_0079b6c4 == 0) {
    FUN_005a98eb(param_1,param_2,param_3);
    return;
  }
  iVar1 = FUN_005ba611((int)DAT_0079b6b4);
  iVar2 = FUN_005ba611((int)param_1);
  if (iVar2 != iVar1) {
    FUN_005a98eb(param_1,param_2,param_3);
    return;
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      FUN_005a98eb(DAT_0079b6b4,DAT_0079b6c0 + param_2,0);
      return;
    }
    if (param_3 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____illegal_fseek_cmd__0060aca0);
    }
    if (DAT_0079b6ac < DAT_0079b6ac + param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____fseeking_past_end_file__0060ac74);
    }
    FUN_005a98eb(DAT_0079b6b4,DAT_0079b6ac + param_2,0);
    return;
  }
  iVar1 = DAT_0079b6c0 + param_2;
  if ((iVar1 <= DAT_0079b6ac) && (DAT_0079b6c0 <= iVar1)) {
    FUN_005a98eb(DAT_0079b6b4,iVar1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____fseeking_past_end_or_be_0060ac44);
}


