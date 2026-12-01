
/* ==== HANDLEFTP @ 1008:cf54 ==== 
 * signature: undefined __stdcall16far HANDLEFTP(void)
 * body: 1008:cf54-1008:cfb2
 */

void __stdcall16far HANDLEFTP(void)

{
  if (DAT_1018_1222 != 0 || DAT_1018_1220 != (code *)0x0) {
    if ((DAT_1018_048c == 0) || (DAT_1018_067a != 0)) {
      (*DAT_1018_1220)();
    }
    else {
      _WOWCALLPROC32();
    }
  }
  return;
}


