
/* ==== FUN_0044ec74 @ 0044ec74 ==== 
 * signature: undefined FUN_0044ec74(void)
 * body: 0044ec74-0044ec93
 */

void FUN_0044ec74(int param_1)

{
  *(short *)(param_1 + 0x80) = *(short *)(param_1 + 0x80) + -1;
  if ((*(short *)(param_1 + 0x80) == 0) && ((*(byte *)(param_1 + 0x82) & 0x10) != 0)) {
    FUN_0044ec94();
  }
  return;
}


