
/* ==== FUN_0043d200 @ 0043d200 ==== 
 * signature: undefined __stdcall FUN_0043d200(void)
 * body: 0043d200-0043d262;0043d266-0043d527
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043d263-0043d265
 */

void FUN_0043d200(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  DAT_0071ee48 = (uint)(DAT_00756644 == 0);
  iVar3 = 0;
  do {
    iVar1 = FUN_0043d190(DAT_0071ee48);
    iVar2 = FUN_0043d160(iVar3);
    iVar1 = FUN_004e47b0(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar2) * 0x94);
    if (iVar1 == 1000) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s___d___Cannot_open_font_file__I_005f18dc);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x11);
  uVar5 = 0xfffffffc;
  uVar4 = 0xfffffffc;
  iVar3 = FUN_0043d190(DAT_0071ee48);
  iVar1 = FUN_0043d160(2);
  FUN_0043d1c0((int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffe;
  uVar4 = 0;
  iVar3 = FUN_0043d190(DAT_0071ee48);
  iVar1 = FUN_0043d160(6);
  FUN_0043d1c0((int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffc;
  uVar4 = 0xfffffffd;
  iVar3 = FUN_0043d190(DAT_0071ee48);
  iVar1 = FUN_0043d160(3);
  FUN_0043d1c0((int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffc;
  uVar4 = 0xfffffffe;
  iVar3 = FUN_0043d190(DAT_0071ee48);
  iVar1 = FUN_0043d160(5);
  FUN_0043d1c0((int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffe;
  uVar4 = 0;
  iVar3 = FUN_0043d190(DAT_0071ee48);
  iVar1 = FUN_0043d160(10);
  FUN_0043d1c0((int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffc;
  uVar4 = 0xffffffff;
  iVar3 = FUN_0043d190(DAT_0071ee48);
  iVar1 = FUN_0043d160(0xb);
  FUN_0043d1c0((int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffd;
  uVar4 = 0;
  iVar3 = FUN_0043d190(DAT_0071ee48);
  iVar1 = FUN_0043d160(0xc);
  FUN_0043d1c0((int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffe;
  uVar4 = 0;
  iVar3 = FUN_0043d190(DAT_0071ee48);
  iVar1 = FUN_0043d160(0xd);
  FUN_0043d1c0((int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffff8;
  uVar4 = 0xfffffffe;
  iVar3 = FUN_0043d190(DAT_0071ee48);
  iVar1 = FUN_0043d160(0);
  FUN_0043d1c0((int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffff2;
  uVar4 = 0xfffffffb;
  iVar3 = FUN_0043d190(DAT_0071ee48);
  iVar1 = FUN_0043d160(0xe);
  FUN_0043d1c0((int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffe;
  uVar4 = 0xffffffff;
  iVar3 = FUN_0043d190(DAT_0071ee48);
  iVar1 = FUN_0043d160(0xf);
  FUN_0043d1c0((int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0;
  uVar4 = 0;
  iVar3 = FUN_0043d190(DAT_0071ee48);
  iVar1 = FUN_0043d160(0x10);
  FUN_0043d1c0((int)(s_lo_fnt3_fnt_005f0488 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  if (DAT_00756640 == 0) {
    FUN_004e17e0(0);
  }
  return;
}


