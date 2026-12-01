
/* ==== FUN_005616e0 @ 005616e0 ==== 
 * signature: undefined __cdecl FUN_005616e0(int param_1)
 * body: 005616e0-00561737
 */

void __cdecl FUN_005616e0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_freeqhull__free_global_memory_006163c0);
  }
  DAT_007a744c = 1;
  FUN_00561410(param_1);
  FUN_00561210();
  FUN_0056d250();
  puVar2 = &DAT_007a6bb0;
  for (iVar1 = 0x254; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_007a744c = 1;
  return;
}


