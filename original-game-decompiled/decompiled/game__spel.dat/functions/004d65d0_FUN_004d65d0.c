
/* ==== FUN_004d65d0 @ 004d65d0 ==== 
 * signature: void * __thiscall FUN_004d65d0(void * this, uint param_1)
 * body: 004d65d0-004d66a0;004d66a4-004d6767
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d66a1-004d66a3
 */

void * __thiscall FUN_004d65d0(void *this,uint param_1)

{
  uint *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c0cbb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 0xc) = 0;
  _strncpy((char *)((int)this + 0x14),s_m_txf_drv_info_00608ea8,0x19);
  _strncpy((char *)((int)this + 0x2d),s_c_txf_drv_info_00608e98,0x19);
  if (*(int *)((int)this + 0xc) != 0) {
    if (*(int *)((int)this + 0xc) == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      iVar3 = *(int *)this;
      if (iVar3 != 0) {
        FUN_005a7d05(iVar3,0xb0,*(int *)(iVar3 + -4),FUN_004d57e0);
        FUN_00599079((LPVOID)(iVar3 + -4));
      }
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
  puVar1 = operator_new(param_1 * 0xb0 + 4);
  uStack_4 = 0;
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    FUN_005a7c83(puVar1,0xb0,param_1,FUN_004d57f0);
  }
  uStack_4 = 0xffffffff;
  *(uint **)this = puVar1;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  pvVar2 = operator_new(param_1);
  *(void **)((int)this + 0x10) = pvVar2;
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  *(undefined4 *)((int)this + 0xc) = 1;
  iVar3 = 0;
  if (0 < (int)param_1) {
    do {
      iVar4 = iVar3 + 1;
      *(undefined1 *)(iVar3 + *(int *)((int)this + 0x10)) = 0;
      iVar3 = iVar4;
    } while (iVar4 < (int)param_1);
  }
  *(undefined4 *)((int)this + 0x5a) = 0;
  *(undefined4 *)((int)this + 0x46) = 0xffffffff;
  *(undefined4 *)((int)this + 0x4a) = 0xffffffff;
  *(undefined4 *)((int)this + 0x4e) = 0xffffffff;
  *(undefined4 *)((int)this + 0x52) = 0xffffffff;
  *(undefined4 *)((int)this + 0x5e) = 0;
  ExceptionList = pvStack_c;
  return this;
}


