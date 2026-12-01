
/* ==== F28 @ 1010:3258 ==== 
 * signature: undefined2 __stdcall16far F28(void)
 * body: 1010:3258-1010:3285
 */

undefined2 __stdcall16far F28(void)

{
  if (DAT_1018_05b2 != '\x01') {
    _LCLOSE();
    *(undefined2 *)((int)DAT_1018_05bc + 0x14) = 0xffff;
  }
  return 0;
}


