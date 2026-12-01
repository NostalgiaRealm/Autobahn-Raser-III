
/* ==== FUN_00423660 @ 00423660 ==== 
 * signature: float10 __cdecl FUN_00423660(int param_1)
 * body: 00423660-004236e8
 */

float10 __cdecl FUN_00423660(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float local_4;
  
  iVar4 = 0;
  local_4 = 3.4028235e+38;
  iVar1 = *(int *)(param_1 * 0x50 + 0x24 + DAT_00770c68);
  if (iVar1 < 1) {
    return (float10)3.4028235e+38;
  }
  do {
    iVar2 = FUN_004afe00((void *)(DAT_00770c68 + param_1 * 0x50),iVar4);
    iVar3 = FUN_00414140(iVar2);
    if ((iVar3 != -1) && (*(float *)(iVar2 * 0xf0 + 0xc4 + DAT_00770c00) < local_4)) {
      local_4 = *(float *)(iVar2 * 0xf0 + 0xc4 + DAT_00770c00);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < iVar1);
  return (float10)local_4;
}


