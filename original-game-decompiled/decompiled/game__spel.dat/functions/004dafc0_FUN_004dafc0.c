
/* ==== FUN_004dafc0 @ 004dafc0 ==== 
 * signature: undefined __stdcall FUN_004dafc0(void)
 * body: 004dafc0-004db058;004db05c-004db060
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004db059-004db05b
 */

void FUN_004dafc0(void)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_0079b690 == 0) {
    local_8 = DAT_006096c0;
    local_18 = DAT_006096c0;
    local_10 = 0;
    local_c = 0;
    local_4 = DAT_006096c4;
    local_20 = 0;
    local_1c = 0;
    local_14 = DAT_006096c4;
    FUN_004da500(DAT_0079b65c);
    FUN_004da500(DAT_0079b640);
    iVar1 = (**(code **)(*DAT_0079b65c + 0x14))
                      (DAT_0079b65c,&local_10,DAT_0079b640,&local_20,0x1000000,0);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____blitting_error___s___00609988);
    }
  }
  return;
}


