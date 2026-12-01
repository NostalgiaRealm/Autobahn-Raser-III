
/* ==== FUN_004c2ad0 @ 004c2ad0 ==== 
 * signature: undefined __thiscall FUN_004c2ad0(void * this, uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 004c2ad0-004c2b68;004c2b6c-004c2bf8;004c2c00-004c2c9b;004c2c9f-004c2d3d;004c2d41-004c2dd1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c2b69-004c2b6b 004c2bf9-004c2bff 004c2c9c-004c2c9e 004c2d3e-004c2d40
 */

void __thiscall FUN_004c2ad0(void *this,uint param_1,uint param_2,uint param_3,uint param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  FUN_004d9360((byte *)s_init_animsys__meshes__d__texture_00606efc);
  if (*(int *)((int)this + 0x24) != 0) {
    if (*(int *)((int)this + 0x24) == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(*(LPVOID *)((int)this + 0x18));
    }
    if (*(int *)((int)this + 0x24) != 0) {
      FUN_00599079(*(LPVOID *)((int)this + 0x28));
      *(undefined4 *)((int)this + 0x24) = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  if ((int)param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY_construction__i_0060553c);
  }
  pvVar1 = operator_new(param_1 * 0x15);
  *(void **)((int)this + 0x18) = pvVar1;
  *(uint *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x20) = 0;
  pvVar1 = operator_new(param_1);
  *(void **)((int)this + 0x28) = pvVar1;
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  iVar2 = 0;
  *(undefined4 *)((int)this + 0x24) = 1;
  if (0 < (int)param_1) {
    do {
      iVar2 = iVar2 + 1;
      *(undefined1 *)(*(int *)((int)this + 0x28) + -1 + iVar2) = 0;
    } while (iVar2 < (int)param_1);
  }
  if (*(int *)((int)this + 0x6a) != 0) {
    FUN_004c4f40((undefined4 *)((int)this + 0x5e));
  }
  if ((int)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY_construction__i_0060553c);
  }
  pvVar1 = operator_new(param_2 * 0x15);
  *(undefined4 *)((int)this + 0x5e) = pvVar1;
  *(uint *)((int)this + 0x62) = param_2;
  *(undefined4 *)((int)this + 0x66) = 0;
  pvVar1 = operator_new(param_2);
  *(void **)((int)this + 0x6e) = pvVar1;
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  iVar2 = 0;
  *(undefined4 *)((int)this + 0x6a) = 1;
  if (0 < (int)param_2) {
    do {
      iVar2 = iVar2 + 1;
      *(undefined1 *)(*(int *)((int)this + 0x6e) + -1 + iVar2) = 0;
    } while (iVar2 < (int)param_2);
  }
  if (DAT_00795edc != 0) {
    FUN_004c52a0(&DAT_00795ed0);
  }
  if ((int)param_3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY_construction__i_0060553c);
  }
  DAT_00795ed0 = operator_new(param_3 << 4);
  DAT_00795ed4 = param_3;
  DAT_00795ed8 = 0;
  DAT_00795ee0 = operator_new(param_3);
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  DAT_00795edc = 1;
  iVar2 = 0;
  if (0 < (int)param_3) {
    do {
      iVar3 = iVar2 + 1;
      *(undefined1 *)((int)DAT_00795ee0 + iVar2) = 0;
      iVar2 = iVar3;
    } while (iVar3 < (int)param_3);
  }
  if (DAT_00795f24 != 0) {
    FUN_004c5300(&DAT_00795f18);
  }
  if ((int)param_4 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY_construction__i_0060553c);
  }
  DAT_00795f18 = operator_new(param_4 * 9);
  DAT_00795f1c = param_4;
  DAT_00795f20 = 0;
  DAT_00795f28 = operator_new(param_4);
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  DAT_00795f24 = 1;
  iVar2 = 0;
  if (0 < (int)param_4) {
    do {
      iVar3 = iVar2 + 1;
      *(undefined1 *)((int)DAT_00795f28 + iVar2) = 0;
      iVar2 = iVar3;
    } while (iVar3 < (int)param_4);
  }
  FUN_004c50a0((void *)((int)this + 0xa4),param_4);
  *(uint *)((int)this + 8) = param_3;
  *(uint *)((int)this + 4) = param_4;
  *(uint *)((int)this + 0xc) = param_2;
  *(uint *)((int)this + 0x10) = param_1;
  *(undefined4 *)this = 1;
  return;
}


