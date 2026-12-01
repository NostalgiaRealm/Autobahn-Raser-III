
/* ==== FUN_00501630 @ 00501630 ==== 
 * signature: undefined FUN_00501630(void)
 * body: 00501630-00501633
 */

void FUN_00501630(byte *param_1)

{
  *param_1 = *param_1 & (byte)param_1;
  *param_1 = *param_1 + (byte)param_1;
  FUN_00403220(*(int **)(param_1 + 0x37c));
  param_1[0x37c] = 0;
  param_1[0x37d] = 0;
  param_1[0x37e] = 0;
  param_1[0x37f] = 0;
  FUN_00403220(*(int **)(param_1 + 0x380));
  param_1[0x380] = 0;
  param_1[0x381] = 0;
  param_1[0x382] = 0;
  param_1[899] = 0;
  return;
}


