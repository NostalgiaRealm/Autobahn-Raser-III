
/* ==== TDaviGradient.get_Transparent @ 004fecdc ==== 
 * signature: bool __register TDaviGradient.get_Transparent(int param_1)
 * body: 004fecdc-004fecfa
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

bool TDaviGradient_get_Transparent(int param_1)

{
  return (*(byte *)(param_1 + 0x40) & 0x40) == 0;
}


