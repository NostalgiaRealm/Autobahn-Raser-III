
/* ==== FUN_004abe10 @ 004abe10 ==== 
 * signature: undefined __thiscall FUN_004abe10(void * this, undefined4 param_1)
 * body: 004abe10-004abe3c;004abe44-004abebc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004abe3d-004abe43
 */

void __thiscall FUN_004abe10(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 0x24);
  iVar2 = *(int *)(DAT_00795e80 + iVar1 + iVar1 * 0xa8);
  iVar1 = DAT_00795e80 + iVar1 + iVar1 * 0xa8;
  if (iVar2 == 1) {
    iVar1 = *(int *)(iVar1 + 0x99);
  }
  else {
    if (iVar2 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d_Invalid_object_type__0060512c);
    }
    iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 4) * 9 + 4 + DAT_00795f18) +
                             *(int *)(iVar1 + 8) * 4) * 0x10 + DAT_00795ed0);
  }
  iVar2 = 0;
  iVar1 = iVar1 * 0xac;
  if (0 < *(int *)(iVar1 + 0x84 + DAT_00796378)) {
    iVar3 = 0;
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*(int *)(iVar1 + 0x80 + DAT_00796378) + 0x10 + iVar3) = param_1;
      iVar3 = iVar3 + 0x20;
    } while (iVar2 < *(int *)(iVar1 + 0x84 + DAT_00796378));
  }
  return;
}


