
/* ==== FUN_004ca8a0 @ 004ca8a0 ==== 
 * signature: undefined4 __thiscall FUN_004ca8a0(void * this)
 * body: 004ca8a0-004ca9c9;004ca9cd-004caa11
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ca9ca-004ca9cc
 */

undefined4 __thiscall FUN_004ca8a0(void *this)

{
  int iVar1;
  int local_5c [20];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0ba8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004d7120(local_5c,100);
  local_4 = 0;
  if (DAT_006096c8 < 9) {
    *(undefined4 *)((int)this + 0x278) = 4;
    *(undefined4 *)((int)this + 0x2b9) = 1;
    iVar1 = FUN_004ca7b0(this,0xf2086b20,0x11cf259f,0xaa001aa3,0x5633b900);
    if (iVar1 != 0) {
      FUN_004c9c40(iVar1);
LAB_004ca9bb:
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_creating_3d_devic_00607e74);
    }
  }
  else {
    *(undefined4 *)((int)this + 0x278) = 1;
    iVar1 = FUN_004ca7b0(this,0x84e63de0,0x11cf46aa,0x6f81,0x6e1520c0);
    if (iVar1 != 0) {
      *(undefined4 *)((int)this + 0x278) = 3;
      iVar1 = FUN_004ca7b0(this,0xa4665c60,0x11cf2673,0xaa001aa3,0x5633b900);
      if (iVar1 != 0) {
        FUN_004c9c40(iVar1);
        goto LAB_004ca9bb;
      }
    }
  }
  *(undefined4 *)((int)this + 0x274) = 1;
  FUN_004cae40(this);
  FUN_004ca300((int)this);
  FUN_004cadd0();
  local_4 = 0xffffffff;
  FUN_004d7320(local_5c);
  ExceptionList = pvStack_c;
  return 1;
}


