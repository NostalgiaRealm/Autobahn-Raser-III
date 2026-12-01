
/* ==== TSession.get_Active @ 0047fab0 ==== 
 * signature: bool __register TSession.get_Active(int param_1)
 * body: 0047fab0-0047fab7
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

bool TSession_get_Active(int param_1)

{
  return *(int *)(param_1 + 0x24) != 0;
}


