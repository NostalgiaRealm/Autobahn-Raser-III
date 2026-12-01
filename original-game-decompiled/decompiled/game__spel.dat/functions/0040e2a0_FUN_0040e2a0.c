
/* ==== FUN_0040e2a0 @ 0040e2a0 ==== 
 * signature: undefined __cdecl FUN_0040e2a0(int param_1)
 * body: 0040e2a0-0040e2d3;0040e2d7-0040e335
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040e2d4-0040e2d6
 */

void __cdecl FUN_0040e2a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xf0;
  iVar1 = *(int *)(iVar2 + 0x50 + DAT_00770c00);
  if ((iVar1 != 1) && (iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d___obj_side__d_____d_is_ill_005e7e64);
  }
  *(undefined4 *)(iVar2 + 0x60 + DAT_00770c00) = 1;
  iVar1 = FUN_0040db20(param_1);
  if ((iVar1 != -1) && (iVar1 < DAT_0062d860)) {
    iVar2 = FUN_00407d70(*(int *)(iVar2 + 0x34 + DAT_00770c00),
                         *(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00));
    (&DAT_006297e8)[iVar1 * 0xa5] = iVar2;
  }
  return;
}


