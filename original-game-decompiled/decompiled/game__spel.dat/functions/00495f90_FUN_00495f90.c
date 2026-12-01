
/* ==== FUN_00495f90 @ 00495f90 ==== 
 * signature: undefined __thiscall FUN_00495f90(void * this)
 * body: 00495f90-00495fb0;00495fb4-004960f0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00495fb1-00495fb3
 */

void __thiscall FUN_00495f90(void *this)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  uint uStack_1c;
  float fStack_18;
  uint uStack_14;
  uint uStack_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)((int)this + 0x2c) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Outline_element_not_init_0060297c);
  }
  puVar1 = (uint *)FUN_0047c6f0(*(int *)((int)this + 0x2c));
  uStack_1c = *puVar1;
  uStack_14 = uStack_1c >> 8 & 0xff;
  uVar2 = uStack_1c >> 0x10;
  uStack_10 = uStack_1c >> 0x18;
  uVar4 = uStack_1c & 0xff;
  fVar5 = FUN_004aa1d0(0x76d660);
  fStack_18 = (float)((float10)0.6 / fVar5);
  fVar5 = FUN_004aa1d0(0x76d660);
  *(float *)((int)this + 0x3c) = (float)(fVar5 + (float10)*(float *)((int)this + 0x3c));
  uVar2 = FUN_00495f30(uVar2 & 0xff,0x80,0xff);
  uStack_14 = FUN_00495f30(uStack_14,0x80,0xff);
  uVar4 = FUN_00495f30(uVar4,0x80,0xff);
  iVar3 = FUN_00495f30(uStack_10,0xff,0xff);
  uStack_1c = ((iVar3 << 8 | uVar2) << 8 | uStack_14) << 8 | uVar4;
  if (0.6 <= *(float *)((int)this + 0x3c)) {
    *(undefined4 *)((int)this + 0x3c) = 0;
    if (*(char *)((int)this + 0x38) == '\0') {
      uStack_1c = 0xff808080;
      *(undefined1 *)((int)this + 0x38) = 1;
    }
    else {
      uStack_1c = 0xffffffff;
      *(undefined1 *)((int)this + 0x38) = 0;
    }
  }
  iVar3 = *(int *)((int)this + 0x18);
  local_c = *(undefined4 *)(iVar3 + 0x18);
  local_8 = *(undefined4 *)(iVar3 + 0x1c);
  local_4 = *(undefined4 *)(iVar3 + 0x20);
  FUN_0047c560(*(void **)((int)this + 0x2c),&local_c);
  (**(code **)(**(int **)((int)this + 0x2c) + 0x28))(&uStack_1c);
  return;
}


