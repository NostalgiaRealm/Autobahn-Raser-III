
/* ==== TagSocket.set_WinsockLoaded @ 004ca674 ==== 
 * signature: undefined __register TagSocket.set_WinsockLoaded(undefined4 param_1, char param_2)
 * body: 004ca674-004ca6b3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TagSocket_set_WinsockLoaded(undefined4 param_1,char param_2)

{
  bool bVar1;
  
  if (param_2 == '\0') {
    FUN_004c95dc(*(int *)PTR_DAT_0052412c);
  }
  else {
    bVar1 = FUN_004c954c(*(int *)PTR_DAT_0052412c);
    if (!bVar1) {
      FUN_004c9568(*(int *)PTR_DAT_0052412c);
    }
  }
  return;
}


