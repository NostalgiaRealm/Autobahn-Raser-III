
/* ==== FUN_00409ef8 @ 00409ef8 ==== 
 * signature: undefined __register FUN_00409ef8(int * param_1, int param_2)
 * body: 00409ef8-00409f67
 */

void FUN_00409ef8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 < 0) || (0x7ffffff < param_2)) {
    FUN_00409e0c(*param_1,(undefined4 *)PTR_PTR_0040d388,param_2);
  }
  if (param_1[3] < param_2) {
    FUN_00409ebc(param_1,param_2);
  }
  iVar1 = param_1[2];
  if (iVar1 < param_2) {
    FUN_004026f8((undefined4 *)(param_1[1] + iVar1 * 4),(param_2 - iVar1) * 4,0);
  }
  else {
    iVar1 = iVar1 + -1;
    if (param_2 - iVar1 == 0 || param_2 < iVar1) {
      iVar2 = (param_2 - iVar1) + -1;
      do {
        FUN_00409d70(param_1,iVar1);
        iVar1 = iVar1 + -1;
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0);
    }
  }
  param_1[2] = param_2;
  return;
}


