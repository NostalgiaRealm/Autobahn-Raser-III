
/* ==== FUN_00401fc4 @ 00401fc4 ==== 
 * signature: undefined __register FUN_00401fc4(void)
 * body: 00401fc4-0040200d
 */

void FUN_00401fc4(void)

{
  if (0 < (int)DAT_00525488) {
    if ((int)DAT_00525488 < 0xc) {
      DAT_00525434 = 7;
    }
    else {
      *DAT_0052548c = DAT_00525488 | 2;
      FUN_00401db0((int)(DAT_0052548c + 1));
      DAT_0052548c = (uint *)0x0;
      DAT_00525488 = 0;
    }
  }
  return;
}


