
/* ==== FUN_004cb1e0 @ 004cb1e0 ==== 
 * signature: undefined __cdecl FUN_004cb1e0(uint param_1)
 * body: 004cb1e0-004cb200;004cb204-004cb247;004cb24b-004cb276;004cb27a-004cb313
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cb201-004cb203 004cb248-004cb24a 004cb277-004cb279
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004cb1e0(uint param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 auStack_40 [16];
  
  bVar1 = FUN_004cb110(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_nb_table_entries___d__moet_een_m_00608098);
  }
  _DAT_0060804c = (float)(int)param_1;
  DAT_00608048 = param_1;
  DAT_00608050 = param_1 - 1;
  DAT_007962e0 = LocalAlloc(0x40,param_1 * 4);
  if (DAT_007962e0 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_allocating_cos_si_00608054);
  }
  DAT_00796328 = LocalAlloc(0x40,DAT_00608048 * 4);
  if (DAT_00796328 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_allocating_cos_si_00608054);
  }
  param_1 = 0;
  if (0 < (int)DAT_00608048) {
    do {
      fVar5 = (float10)(int)param_1;
      param_1 = param_1 + 1;
      fVar6 = (float10)fsin((fVar5 / (float10)(int)DAT_00608048) * (float10)6.2831855);
      *(float *)((int)DAT_007962e0 + param_1 * 4 + -4) = (float)fVar6;
      fVar5 = (float10)fcos((fVar5 / (float10)(int)DAT_00608048) * (float10)6.2831855);
      *(float *)((int)DAT_00796328 + param_1 * 4 + -4) = (float)fVar5;
    } while ((int)param_1 < (int)DAT_00608048);
  }
  _DAT_00796370 = 1;
  puVar2 = (undefined4 *)FUN_004cb160(auStack_40);
  puVar4 = &DAT_007962e8;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar2 = (undefined4 *)FUN_004cb1b0(auStack_40);
  puVar4 = &DAT_00796330;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


