
/* ==== FUN_00427070 @ 00427070 ==== 
 * signature: int __thiscall FUN_00427070(void * this, int param_1)
 * body: 00427070-004270b7;004270bb-004270c8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004270b8-004270ba
 */

int __thiscall FUN_00427070(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = -1;
  iVar2 = 0;
  do {
    iVar1 = FUN_00425340((undefined4 *)((int)this + iVar2 * 0x14 + 0x10));
    iVar3 = iVar2;
    if (iVar1 == param_1) {
      iVar3 = 0xfa;
      iVar4 = iVar2;
    }
    iVar2 = iVar3 + 1;
  } while (iVar2 < 0xfa);
  if (iVar4 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Damage_info_for_car_cou_005ebf74);
  }
  return (int)this + iVar4 * 0x14 + 0x10;
}


