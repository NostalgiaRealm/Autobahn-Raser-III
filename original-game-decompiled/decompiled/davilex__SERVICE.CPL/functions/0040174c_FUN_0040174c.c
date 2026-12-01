
/* ==== FUN_0040174c @ 0040174c ==== 
 * signature: undefined __register FUN_0040174c(LPVOID param_1, int param_2, int * param_3)
 * body: 0040174c-0040186e
 */

void FUN_0040174c(LPVOID param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  LPVOID local_20;
  int local_1c;
  int local_18 [2];
  
  uVar2 = param_2 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040e460;
LAB_00401772:
  do {
    for (; ((int **)piVar1 != &DAT_0040e460 && (param_1 != (LPVOID)piVar1[2]));
        piVar1 = (int *)*piVar1) {
    }
    if (param_1 == (LPVOID)piVar1[2]) {
      if ((int)uVar2 <= piVar1[3]) goto LAB_0040181f;
      FUN_00401478((LPVOID)(piVar1[2] + piVar1[3]),uVar2 - piVar1[3],(int *)&local_20);
      if (local_20 != (LPVOID)0x0) {
        FUN_00401310((int *)&DAT_0040e460,(int *)&local_20,local_18);
        piVar1 = DAT_0040e460;
        if (local_18[0] == 0) {
          FUN_004014f0(local_20,local_1c,local_18);
          *param_3 = 0;
          return;
        }
        goto LAB_00401772;
      }
    }
    FUN_00401478(param_1,uVar2,(int *)&local_20);
    if (local_20 == (LPVOID)0x0) {
LAB_0040181f:
      if ((param_1 != (LPVOID)piVar1[2]) || (piVar1[3] < (int)uVar2)) {
        *param_3 = 0;
        return;
      }
      FUN_004015a8((uint)piVar1[2],uVar2,param_3);
      if (*param_3 == 0) {
        return;
      }
      piVar1[2] = piVar1[2] + param_3[1];
      piVar1[3] = piVar1[3] - param_3[1];
      if (piVar1[3] != 0) {
        return;
      }
      FUN_004012f8(piVar1);
      return;
    }
    FUN_00401310((int *)&DAT_0040e460,(int *)&local_20,local_18);
    piVar1 = DAT_0040e460;
    if (local_18[0] == 0) {
      FUN_004014f0(local_20,local_1c,local_18);
      *param_3 = 0;
      return;
    }
  } while( true );
}


