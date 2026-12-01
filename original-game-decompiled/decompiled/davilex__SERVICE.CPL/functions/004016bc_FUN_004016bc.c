
/* ==== FUN_004016bc @ 004016bc ==== 
 * signature: undefined __register FUN_004016bc(int param_1, int * param_2)
 * body: 004016bc-00401749
 */

void FUN_004016bc(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int local_18 [2];
  
  uVar2 = param_1 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040e460;
  do {
    for (; (int **)piVar1 != &DAT_0040e460; piVar1 = (int *)*piVar1) {
      if ((int)uVar2 <= piVar1[3]) {
        FUN_004015a8(piVar1[2],uVar2,param_2);
        if (*param_2 == 0) {
          return;
        }
        piVar1[2] = piVar1[2] + param_2[1];
        piVar1[3] = piVar1[3] - param_2[1];
        if (piVar1[3] != 0) {
          return;
        }
        FUN_004012f8(piVar1);
        return;
      }
    }
    FUN_00401414(uVar2,param_2);
    if (*param_2 == 0) {
      return;
    }
    FUN_00401310((int *)&DAT_0040e460,param_2,local_18);
    piVar1 = DAT_0040e460;
  } while (local_18[0] != 0);
  FUN_004014f0((LPVOID)*param_2,param_2[1],local_18);
  *param_2 = 0;
  return;
}


