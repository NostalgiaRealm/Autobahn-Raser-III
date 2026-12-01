
/* ==== FUN_004dd500 @ 004dd500 ==== 
 * signature: int __cdecl FUN_004dd500(int * param_1, int param_2, DWORD param_3)
 * body: 004dd500-004dd51c;004dd520-004dd592;004dd59d-004dd5c9;004dd5d4-004dd647
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dd51d-004dd51f 004dd593-004dd59c 004dd5ca-004dd5d3 004dd648-004dd651
 */

int __cdecl FUN_004dd500(int *param_1,int param_2,DWORD param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____null_ptr_assignment___0060acc0);
  }
  if (DAT_0079b6c4 == 0) {
    iVar1 = FUN_005a98eb(param_1,param_2,param_3);
    return iVar1;
  }
  iVar1 = FUN_005ba611((int)DAT_0079b6b4);
  iVar2 = FUN_005ba611((int)param_1);
  if (iVar2 != iVar1) {
    iVar1 = FUN_005a98eb(param_1,param_2,param_3);
    return iVar1;
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      iVar1 = FUN_005a98eb(DAT_0079b6b4,DAT_0079b6c0 + param_2,0);
      return iVar1;
    }
    if (param_3 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____illegal_fseek_cmd__0060aca0);
    }
    if (DAT_0079b6ac < DAT_0079b6ac + param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____fseeking_past_end_file__0060ac74);
    }
    iVar1 = FUN_005a98eb(DAT_0079b6b4,DAT_0079b6ac + param_2,0);
    return iVar1;
  }
  iVar1 = DAT_0079b6c0 + param_2;
  if ((iVar1 <= DAT_0079b6ac) && (DAT_0079b6c0 <= iVar1)) {
    iVar1 = FUN_005a98eb(DAT_0079b6b4,iVar1,0);
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____fseeking_past_end_or_be_0060ac44);
}


