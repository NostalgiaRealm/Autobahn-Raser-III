
/* ==== FUN_004034bc @ 004034bc ==== 
 * signature: undefined __register FUN_004034bc(int * param_1, LPCWSTR param_2)
 * body: 004034bc-004034f3
 */

void FUN_004034bc(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  LPCWSTR pWVar2;
  
  uVar1 = 0;
  pWVar2 = param_2;
  if (param_2 != (LPCWSTR)0x0) {
    for (; *pWVar2 != L'\0'; pWVar2 = pWVar2 + 4) {
      if (pWVar2[1] == L'\0') {
LAB_004034e5:
        pWVar2 = pWVar2 + 1;
        break;
      }
      if (pWVar2[2] == L'\0') {
LAB_004034e2:
        pWVar2 = pWVar2 + 1;
        goto LAB_004034e5;
      }
      if (pWVar2[3] == L'\0') {
        pWVar2 = pWVar2 + 1;
        goto LAB_004034e2;
      }
    }
    uVar1 = (uint)((int)pWVar2 - (int)param_2) >> 1;
  }
  FUN_004033ec(param_1,param_2,uVar1);
  return;
}


