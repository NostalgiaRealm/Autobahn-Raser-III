
/* ==== FUN_00401998 @ 00401998 ==== 
 * signature: undefined __register FUN_00401998(LPVOID param_1, int param_2, int * param_3)
 * body: 00401998-00401aba
 */

void FUN_00401998(LPVOID param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  LPVOID local_20;
  int local_1c;
  int local_18 [2];
  
  uVar2 = param_2 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_00525468;
LAB_004019be:
  do {
    for (; ((int **)piVar1 != &DAT_00525468 && (param_1 != (LPVOID)piVar1[2]));
        piVar1 = (int *)*piVar1) {
    }
    if (param_1 == (LPVOID)piVar1[2]) {
      if ((int)uVar2 <= piVar1[3]) goto LAB_00401a6b;
      FUN_004016c4((LPVOID)(piVar1[2] + piVar1[3]),uVar2 - piVar1[3],(int *)&local_20);
      if (local_20 != (LPVOID)0x0) {
        FUN_0040155c((int *)&DAT_00525468,(int *)&local_20,local_18);
        piVar1 = DAT_00525468;
        if (local_18[0] == 0) {
          FUN_0040173c(local_20,local_1c,local_18);
          *param_3 = 0;
          return;
        }
        goto LAB_004019be;
      }
    }
    FUN_004016c4(param_1,uVar2,(int *)&local_20);
    if (local_20 == (LPVOID)0x0) {
LAB_00401a6b:
      if ((param_1 != (LPVOID)piVar1[2]) || (piVar1[3] < (int)uVar2)) {
        *param_3 = 0;
        return;
      }
      FUN_004017f4((uint)piVar1[2],uVar2,param_3);
      if (*param_3 == 0) {
        return;
      }
      piVar1[2] = piVar1[2] + param_3[1];
      piVar1[3] = piVar1[3] - param_3[1];
      if (piVar1[3] != 0) {
        return;
      }
      FUN_00401544(piVar1);
      return;
    }
    FUN_0040155c((int *)&DAT_00525468,(int *)&local_20,local_18);
    piVar1 = DAT_00525468;
    if (local_18[0] == 0) {
      FUN_0040173c(local_20,local_1c,local_18);
      *param_3 = 0;
      return;
    }
  } while( true );
}


