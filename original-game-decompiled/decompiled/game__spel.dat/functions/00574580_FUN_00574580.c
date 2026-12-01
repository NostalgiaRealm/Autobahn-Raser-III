
/* ==== FUN_00574580 @ 00574580 ==== 
 * signature: undefined4 __cdecl FUN_00574580(int param_1)
 * body: 00574580-005745eb
 */

undefined4 __cdecl FUN_00574580(int param_1)

{
  int iVar1;
  double local_10;
  
  FUN_00570250(DAT_007a73a0,param_1,&local_10);
  iVar1 = DAT_007a6dec;
  if (0.0 < local_10) {
    while (iVar1 != 0) {
      iVar1 = iVar1 + -1;
      *(double *)(*(int *)(param_1 + 0x18) + iVar1 * 8) =
           -*(double *)(*(int *)(param_1 + 0x18) + iVar1 * 8);
    }
    *(double *)(param_1 + 0x10) = -*(double *)(param_1 + 0x10);
    return 1;
  }
  return 0;
}


