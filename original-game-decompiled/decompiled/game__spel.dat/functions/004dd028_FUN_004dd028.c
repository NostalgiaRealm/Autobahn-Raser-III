
/* ==== FUN_004dd028 @ 004dd028 ==== 
 * signature: undefined __cdecl FUN_004dd028(int param_1)
 * body: 004dd028-004dd098
 */

void __cdecl FUN_004dd028(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x11)) {
    if ((HGDIOBJ)(&DAT_0060a808)[param_1 * 4] != (HGDIOBJ)0x0) {
      if (param_1 == DAT_0060a800) {
        DAT_0079b6a8 = 0;
        DAT_0060a800 = -1;
      }
      DeleteObject((HGDIOBJ)(&DAT_0060a808)[param_1 * 4]);
      (&DAT_0060a808)[param_1 * 4] = 0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Font_index_out_of_bound_0060a9d8);
}


