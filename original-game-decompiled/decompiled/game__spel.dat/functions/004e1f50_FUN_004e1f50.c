
/* ==== FUN_004e1f50 @ 004e1f50 ==== 
 * signature: undefined __cdecl FUN_004e1f50(int param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 004e1f50-004e1f7c
 */

void __cdecl
FUN_004e1f50(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = FUN_004d9ff0(DAT_0079b65c);
  }
  else if (param_1 == 1) {
    local_8 = FUN_004d9ff0(DAT_0079b660);
  }
  else {
    if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unidentified_focus_erro_0060a1f0);
    }
    local_8 = FUN_004d9ff0(DAT_0079b640);
  }
  if (param_7 == 0) {
    FUN_004ebd80();
  }
  else {
    if (DAT_0079b798 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____no_clipping_limit_set_0060bdd4);
    }
    if (param_3 + param_5 < DAT_0079b78c) {
      return;
    }
    if (DAT_0079b788 < param_3) {
      return;
    }
    if (param_4 + param_6 < DAT_0079b790) {
      return;
    }
    if (DAT_0079b784 < param_4) {
      return;
    }
    if ((param_4 < DAT_0079b790) &&
       (param_6 = param_6 + (param_4 - DAT_0079b790), param_4 = DAT_0079b790, param_6 < 1)) {
      return;
    }
    if ((DAT_0079b784 < param_4 + param_6) && (DAT_0079b784 - param_4 < 1)) {
      return;
    }
    if ((param_3 < DAT_0079b78c) &&
       (param_5 = param_5 - (DAT_0079b78c - param_3), param_3 = DAT_0079b78c, param_5 < 1)) {
      return;
    }
    if ((DAT_0079b788 < param_3 + param_5) && (DAT_0079b788 - param_3 < 1)) {
      return;
    }
    FUN_004ebd80();
  }
  if (param_1 == 0) {
    FUN_004da460(DAT_0079b65c,local_8);
    return;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unidentified_focus_erro_0060a1f0);
    }
    FUN_004da460(DAT_0079b640,local_8);
    return;
  }
  FUN_004da460(DAT_0079b660,local_8);
  return;
}


