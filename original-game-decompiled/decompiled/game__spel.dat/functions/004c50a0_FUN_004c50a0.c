
/* ==== FUN_004c50a0 @ 004c50a0 ==== 
 * signature: undefined __thiscall FUN_004c50a0(void * this, uint param_1)
 * body: 004c50a0-004c511c;004c5120-004c5178
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c511d-004c511f
 */

void __thiscall FUN_004c50a0(void *this,uint param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0xc) != 0) {
    if (*(int *)((int)this + 0xc) == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(*(LPVOID *)this);
    }
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_00599079(*(LPVOID *)((int)this + 0x10));
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  if ((int)param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY_construction__i_0060553c);
  }
  pvVar1 = operator_new(param_1 * 0x19);
  *(void **)this = pvVar1;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  pvVar1 = operator_new(param_1);
  *(void **)((int)this + 0x10) = pvVar1;
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  *(undefined4 *)((int)this + 0xc) = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar2 + 1;
      *(undefined1 *)(iVar2 + *(int *)((int)this + 0x10)) = 0;
      iVar2 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  return;
}


