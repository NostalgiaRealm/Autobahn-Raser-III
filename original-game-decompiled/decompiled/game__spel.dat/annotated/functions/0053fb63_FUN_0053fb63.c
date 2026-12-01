
/* ==== FUN_0053fb63 @ 0053fb63 ==== 
 * signature: undefined __fastcall FUN_0053fb63(int param_1)
 * body: 0053fb63-0053fc18
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0053fb63(int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  
  for (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x20); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    FUN_00540e00(puVar1);
    FUN_00540070((int)puVar1);
    *(uint *)(puVar1[0x10] + 0x5c) = *(uint *)(puVar1[0x10] + 0x5c) & 0xffffff00;
    if (*(float *)(puVar1[0x10] + 100) < _DAT_007a83d8) {
      puVar2 = *(uint **)(puVar1[9] + 0xa4);
      piVar3 = *(int **)(puVar1[4] + 0xa4);
      if ((((((*piVar3 << 0x1c) >> 6 | piVar3[0x17] << 0x10) &
            ((int)((*puVar2 & 0xfffffffc) << 0x1c) >> 6 | (puVar2[0x17] >> 8) << 0x18)) == 0) &&
          (piVar3[0x8b] != 0)) && (puVar2[0x8b] != 0)) {
        FUN_005aa490((byte *)(s_0error_in_impact_system_missed_i_00612a3b + 1));
      }
    }
  }
  return;
}


