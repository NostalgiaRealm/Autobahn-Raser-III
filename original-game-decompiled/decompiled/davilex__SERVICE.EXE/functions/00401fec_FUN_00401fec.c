
/* ==== FUN_00401fec @ 00401fec ==== 
 * signature: undefined __register FUN_00401fec(void)
 * body: 00401fec-00402035
 */

void FUN_00401fec(void)

{
  if (0 < (int)DAT_0050b488) {
    if ((int)DAT_0050b488 < 0xc) {
      DAT_0050b434 = 7;
    }
    else {
      *DAT_0050b48c = DAT_0050b488 | 2;
      FUN_00401dd8((int)(DAT_0050b48c + 1));
      DAT_0050b48c = (uint *)0x0;
      DAT_0050b488 = 0;
    }
  }
  return;
}


