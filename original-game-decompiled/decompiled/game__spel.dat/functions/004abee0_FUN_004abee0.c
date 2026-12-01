
/* ==== FUN_004abee0 @ 004abee0 ==== 
 * signature: undefined __thiscall FUN_004abee0(void * this, undefined4 param_1)
 * body: 004abee0-004abf55;004abf5d-004abfe2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004abf56-004abf5c
 */

void __thiscall FUN_004abee0(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)((int)this + 0x44);
  do {
    if (iVar4 == -1) {
      return;
    }
    iVar4 = iVar4 * 0xf0;
    uVar3 = *(uint *)(iVar4 + 0x1c + DAT_00770c00) & 2;
    *(uint *)(iVar4 + 0x1c + DAT_00770c00) = uVar3;
    if (uVar3 != 0) {
      *(undefined4 *)(iVar4 + 0x4c + DAT_00770c00) = param_1;
      iVar1 = *(int *)(iVar4 + 0x24 + DAT_00770c00);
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
        iVar5 = 0;
        do {
          iVar2 = iVar2 + 1;
          *(undefined4 *)(*(int *)(iVar1 + 0x80 + DAT_00796378) + 0x10 + iVar5) = param_1;
          iVar5 = iVar5 + 0x20;
        } while (iVar2 < *(int *)(iVar1 + 0x84 + DAT_00796378));
      }
    }
    iVar4 = *(int *)(iVar4 + 0x44 + DAT_00770c00);
  } while( true );
}


