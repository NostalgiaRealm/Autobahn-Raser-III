
/* ==== FUN_00436290 @ 00436290 ==== 
 * signature: undefined __cdecl FUN_00436290(float param_1)
 * body: 00436290-00436326;0043632a-00436559
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00436327-00436329
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00436290(float param_1)

{
  void *this;
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar3 = (int)param_1 * 0xf0;
  iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),0);
  fVar1 = *(float *)(DAT_00796378 + 0x14 +
                    *(int *)(*(int *)(*(int *)(*(int *)(DAT_00795e80 + iVar2 * 0xa9 + 4) * 9 + 4 +
                                              DAT_00795f18) + 4) * 0x10 + DAT_00795ed0) * 0xac);
  if (*(int *)(iVar3 + 0xac + DAT_00770c00) < 4) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____object___d__doesn_t_hav_005ef068);
  }
  this = (void *)(iVar3 + DAT_00770c00);
  fVar4 = FUN_004aa1d0(0x76d660);
  fVar5 = (float10)ABS(fVar1);
  fVar1 = (float)(((float10)_DAT_0060804c / (fVar5 + fVar5)) * fVar4 *
                 (float10)*(float *)((int)this + 0xc4));
  iVar2 = FUN_004ac4f0(this,0);
  *(float *)(DAT_00795e80 + iVar2 + 0x74 + iVar2 * 0xa8) =
       *(float *)(DAT_00795e80 + iVar2 + 0x74 + iVar2 * 0xa8) - fVar1;
  iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),1);
  *(float *)(DAT_00795e80 + iVar2 + 0x74 + iVar2 * 0xa8) =
       *(float *)(DAT_00795e80 + iVar2 + 0x74 + iVar2 * 0xa8) - fVar1;
  iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),2);
  *(float *)(DAT_00795e80 + iVar2 + 0x74 + iVar2 * 0xa8) =
       *(float *)(DAT_00795e80 + iVar2 + 0x74 + iVar2 * 0xa8) - fVar1;
  iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),3);
  *(float *)(DAT_00795e80 + iVar2 + 0x74 + iVar2 * 0xa8) =
       *(float *)(DAT_00795e80 + iVar2 + 0x74 + iVar2 * 0xa8) - fVar1;
  param_1 = *(float *)(iVar3 + 0xcc + DAT_00770c00) * 400.0;
  if (param_1 <= 500.0) {
    if (param_1 < -500.0) {
      param_1 = -500.0;
    }
  }
  else {
    param_1 = 500.0;
  }
  iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),0);
  *(float *)(DAT_00795e80 + iVar2 * 0xa9 + 0x78) = param_1;
  iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),1);
  *(float *)(DAT_00795e80 + iVar2 * 0xa9 + 0x78) = param_1;
  iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),0);
  FUN_004c0f00(DAT_00795e80 + iVar2 * 0xa9);
  iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),1);
  FUN_004c0f00(DAT_00795e80 + iVar2 * 0xa9);
  iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),2);
  FUN_004c0f00(DAT_00795e80 + iVar2 * 0xa9);
  iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),3);
  FUN_004c0f00(DAT_00795e80 + iVar2 * 0xa9);
  return;
}


