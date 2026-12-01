
/* ==== FUN_004daf60 @ 004daf60 ==== 
 * signature: undefined __cdecl FUN_004daf60(int * param_1, undefined4 param_2)
 * body: 004daf60-004dafb6;004dafba-004dafbd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dafb7-004dafb9
 */

void __cdecl FUN_004daf60(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  local_64[0] = 100;
  local_14 = param_2;
  FUN_004da500(param_1);
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,0,0,0,0x1000400,local_64);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____clear_surface_blt_error_0060a2cc);
  }
  return;
}


