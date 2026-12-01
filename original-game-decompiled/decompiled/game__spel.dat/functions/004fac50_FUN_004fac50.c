
/* ==== FUN_004fac50 @ 004fac50 ==== 
 * signature: undefined __cdecl FUN_004fac50(undefined4 * param_1, undefined4 param_2, int * param_3, byte param_4, int param_5)
 * body: 004fac50-004facc5
 */

void __cdecl
FUN_004fac50(undefined4 *param_1,undefined4 param_2,int *param_3,byte param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  do {
    if (param_5 == 0) {
      *param_1 = param_2;
      param_1[1] = param_3;
      return;
    }
    if (param_3 == (int *)0x0) {
LAB_004facac:
      uVar3 = (uint)param_2 >> 8;
      param_2 = CONCAT31((int3)uVar3,1);
    }
    else {
      uVar3 = *(uint *)param_3[8];
      if (uVar3 == 0) {
LAB_004fac97:
        uVar3 = (**(code **)(*param_3 + 4))(param_4);
      }
      else {
        iVar1 = *(int *)param_3[0xc];
        if (iVar1 + uVar3 <= uVar3) goto LAB_004fac97;
        *(int *)param_3[0xc] = iVar1 + -1;
        pbVar2 = *(byte **)param_3[8];
        *(byte **)param_3[8] = pbVar2 + 1;
        *pbVar2 = param_4;
        uVar3 = (uint)param_4;
      }
      if (uVar3 == 0xffffffff) goto LAB_004facac;
    }
    param_5 = param_5 + -1;
  } while( true );
}


