
/* ==== FUN_00563890 @ 00563890 ==== 
 * signature: undefined __stdcall FUN_00563890(void)
 * body: 00563890-00563a08
 */

void FUN_00563890(void)

{
  int iVar1;
  bool bVar2;
  
  DAT_007a73ac = DAT_007a7510 - 8U >> 2;
  if ((DAT_007a73ac == 0) || (DAT_007a7510 < (int)DAT_007a73ac)) {
    DAT_007a73ac = 8;
  }
  DAT_007a749c = FUN_0055a720(DAT_007a73ac);
  DAT_007a74a0 = FUN_0055a720(DAT_007a73ac);
  DAT_007a74f8 = FUN_0055a720(DAT_007a73ac);
  DAT_007a7294 = FUN_00564cd0(DAT_007a6dec * 8);
  DAT_007a721c = FUN_00564cd0(DAT_007a6df0 * 8 + 8);
  DAT_007a7218 = FUN_00564cd0(DAT_007a6df0 * 8 + 8);
  DAT_007a7224 = FUN_00564cd0(DAT_007a6df0 * 8 + 8);
  DAT_007a7220 = FUN_00564cd0(DAT_007a6df0 * 8 + 8);
  iVar1 = DAT_007a6df0;
  if (DAT_007a6df0 != -1) {
    do {
      *(undefined4 *)((int)DAT_007a721c + iVar1 * 8) = 0xffffffff;
      *(undefined4 *)((int)DAT_007a721c + iVar1 * 8 + 4) = 0xffefffff;
      *(undefined4 *)((int)DAT_007a7218 + iVar1 * 8) = 0xffffffff;
      *(undefined4 *)((int)DAT_007a7218 + iVar1 * 8 + 4) = 0x7fefffff;
      *(undefined4 *)((int)DAT_007a7224 + iVar1 * 8) = 0xffffffff;
      *(undefined4 *)((int)DAT_007a7224 + iVar1 * 8 + 4) = 0xffefffff;
      *(undefined4 *)((int)DAT_007a7220 + iVar1 * 8) = 0xffffffff;
      *(undefined4 *)((int)DAT_007a7220 + iVar1 * 8 + 4) = 0x7fefffff;
      bVar2 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar2);
  }
  DAT_007a74a4 = FUN_00564cd0((DAT_007a6dec + 1) * DAT_007a6dec * 8);
  DAT_007a74a8 = FUN_00564cd0(DAT_007a6dec * 4 + 4);
  return;
}


