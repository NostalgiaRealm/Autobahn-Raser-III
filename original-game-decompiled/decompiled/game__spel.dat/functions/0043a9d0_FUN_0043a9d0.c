
/* ==== FUN_0043a9d0 @ 0043a9d0 ==== 
 * signature: int __stdcall FUN_0043a9d0(void)
 * body: 0043a9d0-0043aa07;0043aa0f-0043aa73
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043aa08-0043aa0e
 */

int FUN_0043a9d0(void)

{
  int iVar1;
  uint uVar2;
  void *this;
  
  iVar1 = FUN_004479d0();
  if (iVar1 == 0) {
    return -1;
  }
  if (DAT_0071e370 == 1) {
    uVar2 = FUN_005a7c65();
    uVar2 = uVar2 & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    iVar1 = *(int *)(&DAT_005ef928 + uVar2 * 0x44);
  }
  else if (DAT_0071e370 == 2) {
    FUN_005a7c65();
    iVar1 = DAT_005ef9b0;
  }
  else {
    if (DAT_0071e370 != 3) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s___d__Illegal_value_for_g_time_005efc7c);
    }
    uVar2 = FUN_005a7c65();
    uVar2 = uVar2 & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    iVar1 = *(int *)(&DAT_005ef9f8 + uVar2 * 0x44);
  }
  uVar2 = 0;
  this = (void *)FUN_004a1630(&DAT_0075690c,iVar1);
  FUN_004a0fc0(this,uVar2);
  return iVar1;
}


