
/* ==== FUN_0056d260 @ 0056d260 ==== 
 * signature: undefined __stdcall FUN_0056d260(void)
 * body: 0056d260-0056d366
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056d260(void)

{
  byte bVar1;
  undefined8 *puVar2;
  int iVar3;
  
  DAT_007a82b8 = 0;
  FUN_0056ac50();
  FUN_0056af60();
  FUN_0056b3c0();
  FUN_0056b930();
  FUN_0056bc10();
  FUN_0056bed0();
  FUN_0056c360();
  FUN_0056c6d0();
  FUN_0056cb10();
  if (0xcc < DAT_007a82b8) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_error__qh_initstatistics___0061a690);
    FUN_005a94d9(1);
  }
  _DAT_007a8278 = 0;
  _DAT_007a8280 = 0;
  _DAT_007a8290 = 0x7fffffff;
  _DAT_007a8288 = 0x80000000;
  _DAT_007a82a0 = 0;
  _DAT_007a82a4 = 0;
  _DAT_007a82b0 = 0xffffffff;
  _DAT_007a82b4 = 0x7fefffff;
  _DAT_007a82a8 = 0xffffffff;
  _DAT_007a82ac = 0xffefffff;
  iVar3 = 0;
  puVar2 = &DAT_007a7580;
  do {
    bVar1 = (&DAT_007a80e8)[iVar3];
    if ((char)bVar1 < '\x06') {
      if (bVar1 != 0) {
        *(undefined4 *)puVar2 = *(undefined4 *)(&DAT_007a8270 + (uint)bVar1 * 8);
      }
    }
    else {
      *puVar2 = *(undefined8 *)(&DAT_007a8270 + (uint)bVar1 * 8);
    }
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 1;
  } while ((int)puVar2 < 0x7a7b90);
  return;
}


