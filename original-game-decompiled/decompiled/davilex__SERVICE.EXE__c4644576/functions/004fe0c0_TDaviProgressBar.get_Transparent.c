
/* ==== TDaviProgressBar.get_Transparent @ 004fe0c0 ==== 
 * signature: bool __register TDaviProgressBar.get_Transparent(int param_1)
 * body: 004fe0c0-004fe0de
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

bool TDaviProgressBar_get_Transparent(int param_1)

{
  return (*(byte *)(param_1 + 0x40) & 0x40) == 0;
}


