
/* ==== THTTP.set_RemoteHost @ 004d56a0 ==== 
 * signature: undefined THTTP.set_RemoteHost(void)
 * body: 004d56a0-004d56e1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void THTTP_set_RemoteHost(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined2 auStack_1c [4];
  undefined4 uStack_14;
  
  auStack_1c[0] = 8;
  bVar1 = true;
  FUN_004045f0(param_3);
  if (bVar1) {
    uStack_14 = 0;
  }
  else {
    uStack_14 = FUN_004045d4(param_3);
  }
  FUN_004d54c0(param_1,param_2,auStack_1c);
  return;
}


