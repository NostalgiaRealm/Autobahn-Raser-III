
/* ==== FUN_00474780 @ 00474780 ==== 
 * signature: undefined __cdecl FUN_00474780(int * param_1, int param_2)
 * body: 00474780-004747cd
 */

void __cdecl FUN_00474780(int *param_1,int param_2)

{
  if ((DAT_00756680 != 0) && (DAT_007566f0 != 0)) {
    *(undefined4 *)(DAT_00795e80 + *(int *)(*param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 0xa5) =
         *(undefined4 *)(param_2 + 0x10);
  }
  return;
}


