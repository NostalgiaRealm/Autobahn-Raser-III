
/* ==== FUN_004d92d0 @ 004d92d0 ==== 
 * signature: undefined __cdecl FUN_004d92d0(int param_1, char * param_2, size_t param_3)
 * body: 004d92d0-004d92f7;004d92fb-004d931c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d92f8-004d92fa
 */

void __cdecl FUN_004d92d0(int param_1,char *param_2,size_t param_3)

{
  if ((-1 < param_1) && (param_1 <= DAT_0079b5d0)) {
    _strncpy(param_2,(char *)(&DAT_00796680 + param_1 * 0x32),param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__get_ini_argument_value___s__d____006095f0);
}


