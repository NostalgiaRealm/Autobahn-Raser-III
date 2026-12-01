
/* ==== FUN_00436050 @ 00436050 ==== 
 * signature: undefined __cdecl FUN_00436050(int param_1)
 * body: 00436050-00436082;00436086-00436283
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00436083-00436085
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00436050(int param_1)

{
  void *this;
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar3 = param_1 * 0xf0;
  if (*(int *)(iVar3 + 0xac + DAT_00770c00) < 4) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____object___d__doesn_t_hav_005ef014);
  }
  iVar2 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar3),0);
  fVar1 = *(float *)(DAT_00796378 + 0x14 +
                    *(int *)(*(int *)(*(int *)(*(int *)(DAT_00795e80 + iVar2 * 0xa9 + 4) * 9 + 4 +
                                              DAT_00795f18) + 4) * 0x10 + DAT_00795ed0) * 0xac);
  this = (void *)(iVar3 + DAT_00770c00);
  fVar5 = FUN_004aa1d0(0x76d660);
  fVar6 = (float10)ABS(fVar1);
  fVar1 = (float)(((float10)_DAT_0060804c / (fVar6 + fVar6)) * fVar5 *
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
  iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),0);
  *(float *)(DAT_00795e80 + iVar2 * 0xa9 + 0x78) =
       _DAT_0060804c * 0.083333336 * -0.01 * DAT_0075686c;
  iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),1);
  iVar4 = 0;
  *(float *)(DAT_00795e80 + iVar2 * 0xa9 + 0x78) =
       _DAT_0060804c * 0.083333336 * -0.01 * DAT_0075686c;
  do {
    iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),iVar4);
    FUN_004c0f00(DAT_00795e80 + iVar2 * 0xa9);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  return;
}


