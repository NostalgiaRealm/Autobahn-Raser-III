
/* ==== FUN_00449090 @ 00449090 ==== 
 * signature: undefined4 __thiscall FUN_00449090(void * this, byte * param_1)
 * body: 00449090-004490b0;004490b4-004490ca
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004490b1-004490b3
 */

undefined4 __thiscall FUN_00449090(void *this,byte *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00449000(this,param_1);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_The_given_description___s__does_n_005f4928);
  }
  puVar2 = (undefined4 *)**(undefined4 **)((int)this + 8);
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)*puVar2;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return puVar2[2];
}


