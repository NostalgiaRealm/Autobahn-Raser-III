
/* ==== TagSocket.set_WinsockLoaded @ 004b1dd4 ==== 
 * signature: undefined __register TagSocket.set_WinsockLoaded(undefined4 param_1, char param_2)
 * body: 004b1dd4-004b1e13
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TagSocket_set_WinsockLoaded(undefined4 param_1,char param_2)

{
  bool bVar1;
  
  if (param_2 == '\0') {
    FUN_004b0d34(*(int *)PTR_DAT_0050a490);
  }
  else {
    bVar1 = FUN_004b0c9c(*(int *)PTR_DAT_0050a490);
    if (!bVar1) {
      FUN_004b0cb8(*(int *)PTR_DAT_0050a490);
    }
  }
  return;
}


