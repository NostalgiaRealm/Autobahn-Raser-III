
/* ==== FUN_00451cd0 @ 00451cd0 ==== 
 * signature: undefined __stdcall FUN_00451cd0(void)
 * body: 00451cd0-00451da6;00451daa-00451db0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00451da7-00451da9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00451cd0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 local_80 [16];
  float local_40 [16];
  
  FUN_00451b80();
  FUN_00451c10();
  FUN_00451ca0();
  if (_DAT_005f82cc != _DAT_00756724) {
    fVar4 = FUN_004aa1d0(0x76d660);
    _DAT_00756724 =
         (float)((((float10)_DAT_005f82cc - (float10)_DAT_00756724) * fVar4) /
                 (float10)_DAT_005f82d0 + (float10)_DAT_00756724);
    puVar1 = (undefined4 *)
             FUN_004bd110(local_40,0.5 / _DAT_00756724,12500.0,_DAT_00756724 * 3.1415927);
    puVar3 = local_80;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar1 = local_80;
    puVar3 = &DAT_007961a4;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    iVar2 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,3,&DAT_007961a4);
    if (iVar2 != 0) {
      FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
    }
  }
  return;
}


