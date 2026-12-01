
/* ==== FUN_004e77be @ 004e77be ==== 
 * signature: undefined4 __cdecl FUN_004e77be(int param_1)
 * body: 004e77be-004e783d
 */

undefined4 __cdecl FUN_004e77be(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 1) {
    return 2000;
  }
  DAT_0060c73c = param_1;
  DAT_0079baf4 = LocalAlloc(0x40,param_1 << 5);
  if (DAT_0079baf4 != (HLOCAL)0x0) {
    iVar2 = 0;
    if (0 < DAT_0060c73c) {
      iVar1 = 0;
      do {
        *(undefined4 *)(iVar1 + (int)DAT_0079baf4) = 0;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(iVar1 + 0x18 + (int)DAT_0079baf4) = 4;
        *(undefined4 *)(iVar1 + 0x1c + (int)DAT_0079baf4) = 0;
        iVar1 = iVar1 + 0x20;
      } while (iVar2 < DAT_0060c73c);
    }
    DAT_0079bafc = 1;
    return 0;
  }
  return 2000;
}


