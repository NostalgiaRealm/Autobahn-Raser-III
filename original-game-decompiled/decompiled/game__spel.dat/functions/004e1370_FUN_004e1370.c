
/* ==== FUN_004e1370 @ 004e1370 ==== 
 * signature: undefined __cdecl FUN_004e1370(uint param_1, int param_2, short * param_3)
 * body: 004e1370-004e138c;004e1390-004e13e2;004e13e9-004e13fc;004e1403-004e152a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e138d-004e138f 004e13e3-004e13e8 004e13fd-004e1402
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004e1370(uint param_1,int param_2,short *param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar4;
  byte bVar3;
  
  if (DAT_0079b738 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_please_use_get_xv_0060bc34);
  }
  bVar2 = (byte)DAT_0079b770;
  bVar3 = (byte)DAT_0079b774;
  if (param_2 == 8) {
    if (DAT_006096c8 == 8) {
      *(undefined1 *)param_3 = (undefined1)param_1;
      return;
    }
    if (DAT_006096c8 == 0x10) {
      *param_3 = ((ushort)(*(byte *)(DAT_0079b7a0 + 2 + param_1 * 4) >> (DAT_0079b764 & 0x1f)) <<
                 (bVar3 & 0x1f)) +
                 ((ushort)(*(byte *)(DAT_0079b7a0 + 1 + param_1 * 4) >> (DAT_0079b760 & 0x1f)) <<
                 (bVar2 & 0x1f)) +
                 ((ushort)(*(byte *)(DAT_0079b7a0 + param_1 * 4) >> (DAT_0079b75c & 0x1f)) <<
                 ((byte)DAT_0079b76c & 0x1f));
      return;
    }
    if (DAT_006096c8 == 0x18) {
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(DAT_0079b7a0 + param_1 * 4);
      *(undefined1 *)((int)param_3 + 1) = *(undefined1 *)(DAT_0079b7a0 + 1 + param_1 * 4);
      *(undefined1 *)param_3 = *(undefined1 *)(DAT_0079b7a0 + 2 + param_1 * 4);
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_006096c8 == 8) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s_not_yet_supported_0060bc6c);
    }
    if (DAT_006096c8 == 0x10) {
      *param_3 = (short)param_1;
      return;
    }
    if (DAT_006096c8 == 0x18) {
      uVar1 = _DAT_0079b750 & param_1;
      uVar4 = _DAT_0079b754 & param_1;
      *(char *)(param_3 + 1) =
           (char)((int)(_DAT_0079b74c & param_1) >> ((byte)DAT_0079b76c & 0x1f)) <<
           (DAT_0079b75c & 0x1f);
      *(char *)((int)param_3 + 1) =
           (char)((int)uVar1 >> (bVar2 & 0x1f)) << ((byte)_DAT_0079b760 & 0x1f);
      *(char *)param_3 = (char)((int)uVar4 >> (bVar3 & 0x1f)) << ((byte)_DAT_0079b764 & 0x1f);
      return;
    }
  }
  else if (param_2 == 0x18) {
    if (DAT_006096c8 == 0x10) {
      uVar1 = FUN_004e0ed0(param_1);
      *param_3 = (short)uVar1;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d___Translation_from_24_bit_0060bc80);
  }
  return;
}


