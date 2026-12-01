
/* ==== FUN_0046e1c8 @ 0046e1c8 ==== 
 * signature: undefined FUN_0046e1c8(void)
 * body: 0046e1c8-0046e1cf
 */

char FUN_0046e1c8(char *param_1)

{
  DAT_00002973 = DAT_00002973 - (char)((uint)param_1 >> 8);
  *param_1 = *param_1 + (char)param_1;
  return param_1[0x34];
}


