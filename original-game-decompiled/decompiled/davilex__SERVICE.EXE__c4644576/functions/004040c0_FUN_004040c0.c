
/* ==== FUN_004040c0 @ 004040c0 ==== 
 * signature: undefined __register FUN_004040c0(int * param_1, LPCWSTR param_2)
 * body: 004040c0-004040f7
 */

void FUN_004040c0(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  LPCWSTR pWVar2;
  
  uVar1 = 0;
  pWVar2 = param_2;
  if (param_2 != (LPCWSTR)0x0) {
    for (; *pWVar2 != L'\0'; pWVar2 = pWVar2 + 4) {
      if (pWVar2[1] == L'\0') {
LAB_004040e9:
        pWVar2 = pWVar2 + 1;
        break;
      }
      if (pWVar2[2] == L'\0') {
LAB_004040e6:
        pWVar2 = pWVar2 + 1;
        goto LAB_004040e9;
      }
      if (pWVar2[3] == L'\0') {
        pWVar2 = pWVar2 + 1;
        goto LAB_004040e6;
      }
    }
    uVar1 = (uint)((int)pWVar2 - (int)param_2) >> 1;
  }
  FUN_00403ff0(param_1,param_2,uVar1);
  return;
}


