
/* ==== FUN_00401d40 @ 00401d40 ==== 
 * signature: undefined __register FUN_00401d40(void)
 * body: 00401d40-00401d89
 */

void FUN_00401d40(void)

{
  if (0 < (int)DAT_00411480) {
    if ((int)DAT_00411480 < 0xc) {
      DAT_0041142c = 7;
    }
    else {
      *DAT_00411484 = DAT_00411480 | 2;
      FUN_00401b2c((int)(DAT_00411484 + 1));
      DAT_00411484 = (uint *)0x0;
      DAT_00411480 = 0;
    }
  }
  return;
}


