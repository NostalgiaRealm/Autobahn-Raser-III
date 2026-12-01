
/* ==== TSession.set_Active @ 00489308 ==== 
 * signature: undefined __register TSession.set_Active(int param_1, char param_2)
 * body: 00489308-00489330
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSession_set_Active(int param_1,char param_2)

{
  bool bVar1;
  
  if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
    *(char *)(param_1 + 0x3f) = param_2;
    return;
  }
  bVar1 = TSession_get_Active(param_1);
  if ((bool)param_2 != bVar1) {
    FUN_0048981c(param_1,param_2);
  }
  return;
}


