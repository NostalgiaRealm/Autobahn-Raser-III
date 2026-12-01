
/* ==== TPageControl.set_RaggedRight @ 0049be80 ==== 
 * signature: undefined TPageControl.set_RaggedRight(void)
 * body: 0049be80-0049be9a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_RaggedRight(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x1ff)) {
    *(char *)((int)param_1 + 0x1ff) = param_2;
    FUN_0049b238(param_1,0x800,param_2);
  }
  return;
}


