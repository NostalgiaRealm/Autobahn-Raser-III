
/* ==== TDaviGradient.set_Direction @ 004fee14 ==== 
 * signature: undefined TDaviGradient.set_Direction(void)
 * body: 004fee14-004fee4e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGradient_set_Direction(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x620)) {
    *(char *)(param_1 + 0x620) = param_2;
    FUN_00433580(param_1,0xb00d,0,0);
  }
  return;
}


