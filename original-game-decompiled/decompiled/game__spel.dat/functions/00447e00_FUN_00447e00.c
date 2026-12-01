
/* ==== FUN_00447e00 @ 00447e00 ==== 
 * signature: undefined __cdecl FUN_00447e00(HINSTANCE param_1, int param_2)
 * body: 00447e00-00447e73;00447e77-00447e7e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00447e74-00447e76
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00447e00(HINSTANCE param_1,int param_2)

{
  int iVar1;
  
  if (DAT_007566ec != 0) {
    FUN_004e0ec0(1);
  }
  iVar1 = FUN_00447ba0();
  if (iVar1 != 0) {
    FUN_004d9320(1);
  }
  FUN_004d9360((byte *)s_init_xvga_lib_005f4164);
  iVar1 = FUN_004dba30(param_1,param_2,s_Davilex_Entertainment_005f4174,s_Davilex_Game_005f365c);
  if (iVar1 == 0) {
    FUN_004d9360((byte *)s_error___couldn_t_initialize_prog_005f418c);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Function___s____init_xv_005f41d4);
  }
  _DAT_00755184 = param_1;
  return;
}


