
/* ==== FUN_00565230 @ 00565230 ==== 
 * signature: undefined __cdecl FUN_00565230(int * param_1)
 * body: 00565230-0056535a
 */

void __cdecl FUN_00565230(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (0 < DAT_007a7508) {
    iVar2 = DAT_007a751c;
    iVar3 = DAT_007a7508;
    do {
      for (puVar1 = *(undefined4 **)((DAT_007a7518 - DAT_007a751c) + iVar2);
          puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      }
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_005a8032(param_1,(byte *)s_memory_statistics___7d_quick_all_006182b0);
  if (DAT_007a7560 != 0) {
    FUN_005a8032(param_1,(byte *)s__7d_calls_to_qh_setlarger__7_2g_a_00618278);
    FUN_005a8032(param_1,(byte *)s_freelists__bytes_>count___0061825c);
  }
  iVar2 = 0;
  if (0 < DAT_007a7508) {
    do {
      for (puVar1 = *(undefined4 **)(DAT_007a7518 + iVar2 * 4); puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)*puVar1) {
      }
      FUN_005a8032(param_1,(byte *)s__d_>_d_00618254);
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_007a7508);
  }
  FUN_005a8032(param_1,&DAT_00618250);
  return;
}


