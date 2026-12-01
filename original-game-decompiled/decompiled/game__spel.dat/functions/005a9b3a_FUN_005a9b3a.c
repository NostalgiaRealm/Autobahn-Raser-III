
/* ==== FUN_005a9b3a @ 005a9b3a ==== 
 * signature: uint __cdecl FUN_005a9b3a(HANDLE param_1, uint param_2)
 * body: 005a9b3a-005a9bd6
 */

uint __cdecl FUN_005a9b3a(HANDLE param_1,uint param_2)

{
  DWORD DVar1;
  uint uVar2;
  byte bVar3;
  
  bVar3 = 0;
  if ((param_2 & 8) != 0) {
    bVar3 = 0x20;
  }
  if ((param_2 & 0x4000) != 0) {
    bVar3 = bVar3 | 0x80;
  }
  if ((param_2 & 0x80) != 0) {
    bVar3 = bVar3 | 0x10;
  }
  DVar1 = GetFileType(param_1);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    FUN_005b0a7e(DVar1);
    uVar2 = 0xffffffff;
  }
  else {
    if (DVar1 == 2) {
      bVar3 = bVar3 | 0x40;
    }
    else if (DVar1 == 3) {
      bVar3 = bVar3 | 8;
    }
    uVar2 = FUN_005a9977();
    if (uVar2 == 0xffffffff) {
      DAT_007a8a14 = 0;
      DAT_007a8a10 = 0x18;
      uVar2 = 0xffffffff;
    }
    else {
      FUN_005a9a0c(uVar2,param_1);
      *(byte *)((&DAT_007aae40)[(int)uVar2 >> 5] + 4 + (uVar2 & 0x1f) * 8) = bVar3 | 1;
    }
  }
  return uVar2;
}


