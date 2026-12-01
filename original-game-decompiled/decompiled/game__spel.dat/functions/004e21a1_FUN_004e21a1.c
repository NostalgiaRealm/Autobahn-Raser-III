
/* ==== FUN_004e21a1 @ 004e21a1 ==== 
 * signature: undefined __cdecl FUN_004e21a1(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 004e21a1-004e22ff
 */

void __cdecl
FUN_004e21a1(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  if (param_7 == 0) {
    FUN_004ebd80();
  }
  else {
    if (DAT_0079b798 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____no_clipping_limit_set_0060bdd4);
    }
    if ((((((DAT_0079b78c <= param_3 + param_5) && (param_3 <= DAT_0079b788)) &&
          (DAT_0079b790 <= param_4 + param_6)) && (param_4 <= DAT_0079b784)) &&
        (((DAT_0079b790 <= param_4 ||
          (param_6 = param_6 + (param_4 - DAT_0079b790), param_4 = DAT_0079b790, 0 < param_6)) &&
         ((param_4 + param_6 <= DAT_0079b784 || (0 < DAT_0079b784 - param_4)))))) &&
       (((DAT_0079b78c <= param_3 ||
         (param_5 = param_5 - (DAT_0079b78c - param_3), param_3 = DAT_0079b78c, 0 < param_5)) &&
        ((param_3 + param_5 <= DAT_0079b788 || (0 < DAT_0079b788 - param_3)))))) {
      FUN_004ebd80();
      return;
    }
  }
  return;
}


