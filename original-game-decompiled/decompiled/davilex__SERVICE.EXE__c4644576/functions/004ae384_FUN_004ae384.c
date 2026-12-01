
/* ==== FUN_004ae384 @ 004ae384 ==== 
 * signature: undefined __register FUN_004ae384(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 004ae384-004ae3c5
 */

void FUN_004ae384(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x32a) != 0) {
    iVar1 = (**(code **)(**(int **)(param_2 + 8) + 0x14))();
    if ((param_3 < iVar1) && (-1 < param_3)) {
      (**(code **)(param_1 + 0x328))
                (*(undefined4 *)(param_1 + 0x32c),param_1,param_2,param_4,param_3);
    }
  }
  return;
}


