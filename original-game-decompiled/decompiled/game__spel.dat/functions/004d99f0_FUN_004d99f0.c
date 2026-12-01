
/* ==== FUN_004d99f0 @ 004d99f0 ==== 
 * signature: undefined __stdcall FUN_004d99f0(void)
 * body: 004d99f0-004d9ad5;004d9add-004d9b31;004d9b35-004d9b38
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d9ad6-004d9adc 004d9b32-004d9b34
 */

void FUN_004d99f0(void)

{
  char cVar1;
  int iVar2;
  tagPOINT local_28;
  tagRECT local_20;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar1 = FUN_004d9330();
  if (cVar1 == '\0') {
    local_28.x = 0;
    local_28.y = 0;
  }
  else {
    GetClientRect(DAT_0079b654,&local_20);
    local_28.x = local_20.left;
    local_28.y = local_20.top;
    ClientToScreen(DAT_0079b654,&local_28);
  }
  local_20.right = local_20.right + local_28.x;
  local_20.bottom = local_20.bottom + local_28.y;
  local_8 = DAT_006096c0;
  local_10 = 0;
  local_c = 0;
  local_4 = DAT_006096c4;
  local_20.left = local_28.x;
  local_20.top = local_28.y;
  if (DAT_006096d0 == 0) {
    FUN_004da500(DAT_0079b65c);
    FUN_004da500(DAT_0079b660);
    iVar2 = (**(code **)(*DAT_0079b65c + 0x14))
                      (DAT_0079b65c,&local_20,DAT_0079b660,&local_10,0x1000000,0);
    if (iVar2 != 0) {
      FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____blitting_error___s___00609988);
    }
  }
  else {
    FUN_004da500(DAT_0079b65c);
    FUN_004da500(DAT_0079b660);
    iVar2 = (**(code **)(*DAT_0079b65c + 0x2c))(DAT_0079b65c,0,1);
    if (iVar2 != 0) {
      FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_flipping_surfaces_006099a8);
    }
  }
  return;
}


