
/* ==== TSession.get_Active @ 00488090 ==== 
 * signature: bool __register TSession.get_Active(int param_1)
 * body: 00488090-00488097
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

bool TSession_get_Active(int param_1)

{
  return *(int *)(param_1 + 0x24) != 0;
}


