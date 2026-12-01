
/* ==== FUN_004acc60 @ 004acc60 ==== 
 * signature: undefined4 __fastcall FUN_004acc60(int param_1)
 * body: 004acc60-004acc8c;004acc93-004accbc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004acc8d-004acc92
 */

undefined4 __fastcall FUN_004acc60(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(DAT_00795e80 + iVar1 + iVar1 * 0xa8);
  iVar1 = DAT_00795e80 + iVar1 + iVar1 * 0xa8;
  if (iVar2 == 1) {
    return *(undefined4 *)(iVar1 + 0x95);
  }
  if (iVar2 != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Invalid_object_type__0060512c);
  }
  return *(undefined4 *)
          (*(int *)(*(int *)(*(int *)(iVar1 + 4) * 9 + 4 + DAT_00795f18) + *(int *)(iVar1 + 8) * 4)
           * 0x10 + 4 + DAT_00795ed0);
}


