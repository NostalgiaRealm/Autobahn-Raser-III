
/* ==== FUN_0040fe80 @ 0040fe80 ==== 
 * signature: undefined __register FUN_0040fe80(int * param_1, int param_2, BSTR * param_3)
 * body: 0040fe80-0040febd
 */

void FUN_0040fe80(int *param_1,int param_2,BSTR *param_3)

{
  code *pcVar1;
  BSTR *ppOVar2;
  
  ppOVar2 = *(BSTR **)(param_2 + 0x10);
  if (*(BSTR **)(param_2 + 0x10) == (BSTR *)&DAT_80000000) {
    ppOVar2 = param_3;
  }
  pcVar1 = *(code **)(param_2 + 4);
  if (*(byte *)(param_2 + 7) != 0xff) {
    if (0xfd < *(byte *)(param_2 + 7)) {
      (**(code **)((int)(short)pcVar1 + *param_1))();
      return;
    }
    (*pcVar1)(param_1,ppOVar2);
    return;
  }
  FUN_0040fe6c(param_3,*(OLECHAR **)((int)param_1 + ((uint)pcVar1 & 0xffffff)));
  return;
}


