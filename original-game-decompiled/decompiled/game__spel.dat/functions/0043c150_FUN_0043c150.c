
/* ==== FUN_0043c150 @ 0043c150 ==== 
 * signature: undefined4 __stdcall FUN_0043c150(void)
 * body: 0043c150-0043c23b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0043c150(void)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = (DAT_00608050 & DAT_0071e79c) * 4;
  FUN_004b87c0((void *)(DAT_00774900 + DAT_0071e2e0 * 0x178),
               *(float *)(iVar1 + DAT_00796328) * _DAT_0071e794,DAT_0071e7a8,
               *(float *)(iVar1 + DAT_007962e0) * _DAT_0071e794);
  DAT_0071e79c = DAT_0071e79c + DAT_0071e7a0;
  if (DAT_005efddc == 0xffffffff) {
    DAT_005efddc = GetTickCount();
  }
  DVar2 = GetTickCount();
  if (DVar2 - DAT_005efddc < 1000) {
    return 0;
  }
  iVar1 = FUN_004dd120(0x1b);
  if (iVar1 == 0) {
    iVar1 = FUN_004dd120(0xd);
    if (iVar1 == 0) {
      iVar1 = FUN_004dd120(0x20);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 1;
}


