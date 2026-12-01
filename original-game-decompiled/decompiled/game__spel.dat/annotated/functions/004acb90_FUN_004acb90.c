
/* ==== FUN_004acb90 @ 004acb90 ==== 
 * signature: undefined __fastcall FUN_004acb90(int param_1)
 * body: 004acb90-004acbf7
 */

void __fastcall FUN_004acb90(int param_1)

{
  if ((*(int *)(param_1 + 0xec) != -1) && (*(int *)(param_1 + 0xe8) != -1)) {
    FUN_004d9360((byte *)s_Resetting_damage____006053e8);
    FUN_004cefd0((void *)(DAT_00796378 + *(int *)(param_1 + 0xec) * 0xac),*(int *)(param_1 + 0xe8));
    return;
  }
  FUN_004d9360((byte *)s__s__d___Damage_mesh_not_initiali_006053c0);
  return;
}


