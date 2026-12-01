
/* ==== FUN_00401908 @ 00401908 ==== 
 * signature: undefined __register FUN_00401908(int param_1, int * param_2)
 * body: 00401908-00401995
 */

void FUN_00401908(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int local_18 [2];
  
  uVar2 = param_1 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_00525468;
  do {
    for (; (int **)piVar1 != &DAT_00525468; piVar1 = (int *)*piVar1) {
      if ((int)uVar2 <= piVar1[3]) {
        FUN_004017f4(piVar1[2],uVar2,param_2);
        if (*param_2 == 0) {
          return;
        }
        piVar1[2] = piVar1[2] + param_2[1];
        piVar1[3] = piVar1[3] - param_2[1];
        if (piVar1[3] != 0) {
          return;
        }
        FUN_00401544(piVar1);
        return;
      }
    }
    FUN_00401660(uVar2,param_2);
    if (*param_2 == 0) {
      return;
    }
    FUN_0040155c((int *)&DAT_00525468,param_2,local_18);
    piVar1 = DAT_00525468;
  } while (local_18[0] != 0);
  FUN_0040173c((LPVOID)*param_2,param_2[1],local_18);
  *param_2 = 0;
  return;
}


