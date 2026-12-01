
/* ==== FUN_004c93b0 @ 004c93b0 ==== 
 * signature: undefined __register FUN_004c93b0(int param_1)
 * body: 004c93b0-004c9411
 */

void FUN_004c93b0(int param_1)

{
  bool bVar1;
  FARPROC pFVar2;
  
  pFVar2 = GetProcAddress(*(HMODULE *)(param_1 + 0x5c),"RasHangUpA");
  if (pFVar2 != (FARPROC)0x0) {
    bVar1 = FUN_004c89b4(param_1);
    if ((bVar1) && (*(char *)(param_1 + 0x49) != '\0')) {
      (*pFVar2)();
      FUN_004c8854(param_1,param_1);
    }
    *(undefined1 *)(param_1 + 0x6e) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  }
  return;
}


