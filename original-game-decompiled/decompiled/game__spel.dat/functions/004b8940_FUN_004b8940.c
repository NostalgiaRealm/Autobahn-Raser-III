
/* ==== FUN_004b8940 @ 004b8940 ==== 
 * signature: undefined __thiscall FUN_004b8940(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004b8940-004b8974;004b8978-004b8a23
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b8975-004b8977
 */

void __thiscall
FUN_004b8940(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if ((*(int *)((int)this + 0x74) != 1) && (*(int *)((int)this + 0x78) != 1)) {
    *(undefined4 *)((int)this + 0xd8) = param_1;
    *(undefined4 *)((int)this + 0xdc) = param_2;
    *(undefined4 *)((int)this + 0xe8) = 0;
    *(undefined4 *)((int)this + 0xe0) = param_3;
    *(undefined4 *)((int)this + 0xe4) = param_4;
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar4 = DAT_00795e80 + *(int *)((int)this + 0xd8) * 0xa9;
      puVar1 = (undefined4 *)(*(int *)((int)this + 0xec) + iVar2);
      iVar2 = iVar2 + 0xc;
      *puVar1 = *(undefined4 *)(iVar4 + 0x50);
      puVar1[1] = *(undefined4 *)(iVar4 + 0x54);
      puVar1[2] = *(undefined4 *)(iVar4 + 0x58);
      puVar1 = (undefined4 *)(DAT_00795e80 + *(int *)((int)this + 0xd8) * 0xa9 + 0x10);
      puVar5 = (undefined4 *)(iVar3 + *(int *)((int)this + 0x132));
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar3 = iVar3 + 0x40;
    } while (iVar2 < 0x3c);
    *(undefined4 *)((int)this + 0x7c) = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Cannot_set_camera_mode_t_006064a8);
}


