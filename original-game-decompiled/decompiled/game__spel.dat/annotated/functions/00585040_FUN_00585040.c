
/* ==== FUN_00585040 @ 00585040 ==== 
 * signature: undefined __fastcall FUN_00585040(int param_1)
 * body: 00585040-00585087
 */

void __fastcall FUN_00585040(int param_1)

{
  int iVar1;
  
  FUN_005aa490((byte *)s____________________________00621c40);
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x7c)) {
    FUN_00584f40(iVar1);
  }
  for (iVar1 = *(int *)(param_1 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x7c)) {
    FUN_00584f40(iVar1);
  }
  return;
}


