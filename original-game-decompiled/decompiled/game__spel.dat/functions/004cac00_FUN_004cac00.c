
/* ==== FUN_004cac00 @ 004cac00 ==== 
 * signature: undefined4 __thiscall FUN_004cac00(void * this, undefined4 param_1, int param_2)
 * body: 004cac00-004cac39;004cac3d-004cad11
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cac3a-004cac3c
 */

undefined4 __thiscall FUN_004cac00(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0x270) = param_1;
  *(int *)((int)this + 0x278) = param_2;
  if (param_2 == 1) {
    iVar1 = FUN_004ca7b0(this,0x84e63de0,0x11cf46aa,0x6f81,0x6e1520c0);
    if (iVar1 != 0) {
      return 0;
    }
  }
  else if (param_2 == 3) {
    iVar1 = FUN_004ca7b0(this,0xa4665c60,0x11cf2673,0xaa001aa3,0x5633b900);
    if (iVar1 != 0) {
      return 0;
    }
  }
  else {
    if (param_2 != 4) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____requested_unknown_devic_00607ef8);
    }
    iVar1 = FUN_004ca7b0(this,0xf2086b20,0x11cf259f,0xaa001aa3,0x5633b900);
    if (iVar1 != 0) {
      return 0;
    }
  }
  *(undefined4 *)((int)this + 0x274) = 1;
  FUN_004cae40(this);
  FUN_004ca300((int)this);
  FUN_004cadd0();
  return 1;
}


