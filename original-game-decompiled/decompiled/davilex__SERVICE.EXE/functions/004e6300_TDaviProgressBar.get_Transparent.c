
/* ==== TDaviProgressBar.get_Transparent @ 004e6300 ==== 
 * signature: bool __register TDaviProgressBar.get_Transparent(int param_1)
 * body: 004e6300-004e631e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

bool TDaviProgressBar_get_Transparent(int param_1)

{
  return (*(byte *)(param_1 + 0x40) & 0x40) == 0;
}


