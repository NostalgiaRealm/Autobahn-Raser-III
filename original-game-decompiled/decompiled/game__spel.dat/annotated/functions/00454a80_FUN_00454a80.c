
/* ==== FUN_00454a80 @ 00454a80 ==== 
 * signature: undefined4 __cdecl FUN_00454a80(int param_1)
 * body: 00454a80-00454ade
 */

undefined4 __cdecl FUN_00454a80(int param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xf0;
  pfVar1 = (float *)(iVar2 + 0xbc + DAT_00770c00);
  *pfVar1 = *(float *)(iVar2 + 0xbc + DAT_00770c00) * 0.95;
  pfVar1[1] = pfVar1[1] * 0.95;
  pfVar1[2] = pfVar1[2] * 0.95;
  *(float *)(iVar2 + 0xcc + DAT_00770c00) = *(float *)(iVar2 + 0xcc + DAT_00770c00) * 0.95;
  return 1;
}


