
/* ==== FUN_00559ab0 @ 00559ab0 ==== 
 * signature: undefined __fastcall FUN_00559ab0(undefined4 * param_1)
 * body: 00559ab0-00559b0b
 */

void __fastcall FUN_00559ab0(undefined4 *param_1)

{
  LPVOID pvVar1;
  int iVar2;
  
  for (iVar2 = *(int *)(param_1[2] + 4); -1 < iVar2; iVar2 = iVar2 + -1) {
    pvVar1 = *(LPVOID *)(*(int *)(param_1[2] + 0xc) + 4 + iVar2 * 8);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_00599079(pvVar1);
    }
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))(1);
  }
  pvVar1 = (LPVOID)*param_1;
  param_1[2] = 0;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00568450((int)pvVar1);
    FUN_00599079(pvVar1);
  }
  *param_1 = 0;
  return;
}


