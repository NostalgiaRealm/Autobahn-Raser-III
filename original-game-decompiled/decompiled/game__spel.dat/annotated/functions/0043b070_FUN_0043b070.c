
/* ==== FUN_0043b070 @ 0043b070 ==== 
 * signature: undefined4 __stdcall FUN_0043b070(void)
 * body: 0043b070-0043b127
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0043b070(void)

{
  DWORD DVar1;
  int iVar2;
  
  if (DAT_005efd44 == 0xffffffff) {
    DAT_005efd44 = GetTickCount();
  }
  DVar1 = GetTickCount();
  if (DVar1 - DAT_005efd44 < 0x5dc) {
    return 0;
  }
  if (DAT_0071e380 == 0) {
    if (DAT_00756680 != 0) {
      FUN_004401c0(1);
    }
    DAT_0071e380 = 1;
    _DAT_0076d52c = 5;
  }
  iVar2 = FUN_004dd120(0x1b);
  if (iVar2 == 0) {
    iVar2 = FUN_004dd120(0xd);
    if (iVar2 == 0) {
      iVar2 = FUN_004dd120(0x20);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  do {
    do {
      do {
        iVar2 = FUN_004dd120(0x1b);
      } while (iVar2 != 0);
      iVar2 = FUN_004dd120(0xd);
    } while (iVar2 != 0);
    iVar2 = FUN_004dd120(0x20);
  } while (iVar2 != 0);
  return 1;
}


