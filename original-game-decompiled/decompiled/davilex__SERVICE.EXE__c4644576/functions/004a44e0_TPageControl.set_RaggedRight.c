
/* ==== TPageControl.set_RaggedRight @ 004a44e0 ==== 
 * signature: undefined TPageControl.set_RaggedRight(void)
 * body: 004a44e0-004a44fa
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_RaggedRight(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x203)) {
    *(char *)((int)param_1 + 0x203) = param_2;
    FUN_004a38e4(param_1,0x800,param_2);
  }
  return;
}


