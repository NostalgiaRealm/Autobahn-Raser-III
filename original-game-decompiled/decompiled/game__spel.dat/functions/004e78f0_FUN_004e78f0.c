
/* ==== FUN_004e78f0 @ 004e78f0 ==== 
 * signature: undefined4 __stdcall FUN_004e78f0(void)
 * body: 004e78f0-004e7967
 */

undefined4 FUN_004e78f0(void)

{
  int iVar1;
  
  if ((DAT_0079bafc != 0) && (DAT_0079bb00 != 0)) {
    iVar1 = 0;
    if (0 < DAT_0060c73c) {
      do {
        FUN_004e7b80(iVar1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_0060c73c);
    }
    if (DAT_0079bafc != 0) {
      if (DAT_0079baf4 != (LPVOID)0x0) {
        FUN_005a95cc(DAT_0079baf4);
      }
      DAT_0079bafc = 0;
    }
    DAT_0060c73c = -1;
    DAT_0079baf4 = (LPVOID)0x0;
    DAT_0079bb00 = 0;
  }
  return 0;
}


