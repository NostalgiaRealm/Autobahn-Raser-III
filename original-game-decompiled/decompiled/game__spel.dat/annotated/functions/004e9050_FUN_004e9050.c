
/* ==== FUN_004e9050 @ 004e9050 ==== 
 * signature: undefined4 __stdcall FUN_004e9050(int param_1)
 * body: 004e9050-004e9099
 */

undefined4 FUN_004e9050(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x54);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  FUN_004d9360((byte *)s_mode__d__d__d_0060cffc);
  iVar3 = FUN_004e8b90(iVar2,iVar1,iVar3);
  if (iVar3 == -1) {
    return 1;
  }
  (&DAT_006096e8)[iVar3 * 5] = 1;
  return 1;
}


