
/* ==== FUN_00447614 @ 00447614 ==== 
 * signature: undefined FUN_00447614(void)
 * body: 00447614-00447617
 */

void FUN_00447614(byte *param_1)

{
  *param_1 = *param_1 ^ (byte)param_1;
  *param_1 = *param_1 + (byte)param_1;
  return;
}


