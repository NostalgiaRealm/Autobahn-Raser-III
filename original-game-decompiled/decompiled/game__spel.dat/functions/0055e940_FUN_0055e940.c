
/* ==== FUN_0055e940 @ 0055e940 ==== 
 * signature: undefined __cdecl FUN_0055e940(undefined4 * param_1)
 * body: 0055e940-0055e990
 */

void __cdecl FUN_0055e940(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_0055a110(*(int **)(param_1[1] + 0x38),(int)param_1);
  FUN_0055a110(*(int **)(param_1[2] + 0x38),(int)param_1);
  FUN_0055a500(param_1);
  if (param_1 != (undefined4 *)0x0) {
    DAT_007a754c = DAT_007a754c + 1;
    puVar1 = (undefined4 *)(DAT_007a7518 + *(int *)(DAT_007a7520 + 0x40) * 4);
    *param_1 = *(undefined4 *)(DAT_007a7518 + *(int *)(DAT_007a7520 + 0x40) * 4);
    *puVar1 = param_1;
  }
  return;
}


