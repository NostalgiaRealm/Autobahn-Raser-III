
/* ==== FUN_00404014 @ 00404014 ==== 
 * signature: undefined __register FUN_00404014(int * param_1, LPCWSTR param_2)
 * body: 00404014-0040404b
 */

void FUN_00404014(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  LPCWSTR pWVar2;
  
  uVar1 = 0;
  pWVar2 = param_2;
  if (param_2 != (LPCWSTR)0x0) {
    for (; *pWVar2 != L'\0'; pWVar2 = pWVar2 + 4) {
      if (pWVar2[1] == L'\0') {
LAB_0040403d:
        pWVar2 = pWVar2 + 1;
        break;
      }
      if (pWVar2[2] == L'\0') {
LAB_0040403a:
        pWVar2 = pWVar2 + 1;
        goto LAB_0040403d;
      }
      if (pWVar2[3] == L'\0') {
        pWVar2 = pWVar2 + 1;
        goto LAB_0040403a;
      }
    }
    uVar1 = (uint)((int)pWVar2 - (int)param_2) >> 1;
  }
  FUN_00403f44(param_1,param_2,uVar1);
  return;
}


