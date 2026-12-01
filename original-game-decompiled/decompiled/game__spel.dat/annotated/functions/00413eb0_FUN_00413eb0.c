
/* ==== FUN_00413eb0 @ 00413eb0 ==== 
 * signature: float10 __cdecl FUN_00413eb0(undefined4 param_1, byte param_2)
 * body: 00413eb0-00413fb6
 */

float10 __cdecl FUN_00413eb0(undefined4 param_1,byte param_2)

{
  switch(param_1) {
  case 4:
    if ((param_2 & 4) != 0) {
      return (float10)DAT_0062c8ec - (float10)5.0;
    }
    if ((param_2 & 8) != 0) {
      return (float10)DAT_0062c8ec + (float10)5.0;
    }
    if ((param_2 & 0x10) == 0) {
      return (float10)DAT_0062c8ec;
    }
    goto LAB_00413ef1;
  case 5:
    if ((param_2 & 4) != 0) {
      return (float10)DAT_0062c8f0 - (float10)10.0;
    }
    if ((param_2 & 8) != 0) {
      return (float10)DAT_0062c8f0 + (float10)10.0;
    }
    break;
  case 6:
    if ((param_2 & 4) != 0) {
      return (float10)DAT_0062c8f4 - (float10)15.0;
    }
    if ((param_2 & 8) != 0) {
      return (float10)DAT_0062c8f4 + (float10)15.0;
    }
    if ((param_2 & 0x10) != 0) {
      return (float10)DAT_0062c8f4 + (float10)35.0;
    }
LAB_00413ef1:
    return (float10)DAT_0062c8f4;
  default:
    if ((param_2 & 4) != 0) {
      return (float10)DAT_0062c8ec - (float10)5.0;
    }
    if (((param_2 & 8) == 0) && ((param_2 & 0x10) != 0)) {
      return (float10)DAT_0062c8f4 + (float10)20.0;
    }
    goto LAB_00413fb0;
  case 8:
    if ((param_2 & 4) != 0) {
      return (float10)DAT_0062c8ec - (float10)5.0;
    }
    if ((param_2 & 8) != 0) goto LAB_00413fb0;
  }
  if ((param_2 & 0x10) != 0) {
    return (float10)DAT_0062c8f4 + (float10)20.0;
  }
LAB_00413fb0:
  return (float10)DAT_0062c8f0;
}


