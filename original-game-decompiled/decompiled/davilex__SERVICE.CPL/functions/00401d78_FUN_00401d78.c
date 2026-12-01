
/* ==== FUN_00401d78 @ 00401d78 ==== 
 * signature: undefined __register FUN_00401d78(void)
 * body: 00401d78-00401dc1
 */

void FUN_00401d78(void)

{
  if (0 < (int)DAT_0040e480) {
    if ((int)DAT_0040e480 < 0xc) {
      DAT_0040e42c = 7;
    }
    else {
      *DAT_0040e484 = DAT_0040e480 | 2;
      FUN_00401b64((int)(DAT_0040e484 + 1));
      DAT_0040e484 = (uint *)0x0;
      DAT_0040e480 = 0;
    }
  }
  return;
}


