
/* ==== FUN_004e9b40 @ 004e9b40 ==== 
 * signature: undefined4 __cdecl FUN_004e9b40(int param_1, undefined4 param_2)
 * body: 004e9b40-004e9b72
 */

undefined4 __cdecl FUN_004e9b40(int param_1,undefined4 param_2)

{
  if ((-1 < param_1) && (param_1 < 0x1b)) {
    (&DAT_0079bbb8)[param_1] = param_2;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____set_message_funtion__t_0060d28c);
}


