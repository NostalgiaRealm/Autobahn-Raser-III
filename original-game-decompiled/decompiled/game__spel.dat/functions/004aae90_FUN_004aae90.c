
/* ==== FUN_004aae90 @ 004aae90 ==== 
 * signature: uint __cdecl FUN_004aae90(uint param_1)
 * body: 004aae90-004aaead
 */

uint __cdecl FUN_004aae90(uint param_1)

{
  if (DAT_00770cb4 <= (int)param_1) {
    param_1 = param_1 - DAT_00770cb4;
  }
  if ((int)param_1 < 0) {
    param_1 = DAT_00770cb4 - ((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f));
  }
  return param_1;
}


