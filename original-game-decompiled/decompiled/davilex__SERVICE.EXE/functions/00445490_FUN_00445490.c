
/* ==== FUN_00445490 @ 00445490 ==== 
 * signature: undefined __register FUN_00445490(char param_1)
 * body: 00445490-004454e0
 */

void FUN_00445490(char param_1)

{
  if (DAT_0050b7bc == 0) {
    FUN_004451d0();
  }
  if ((((DAT_0050b7bc != 0) && (DAT_0050b7bc != -1)) && (DAT_0050b7d0 != (code *)0x0)) &&
     (DAT_0050b7d4 != (code *)0x0)) {
    if (param_1 == '\0') {
      (*DAT_0050b7d4)();
    }
    else {
      (*DAT_0050b7d0)();
    }
  }
  return;
}


