
/* ==== FUN_00402948 @ 00402948 ==== 
 * signature: undefined __register FUN_00402948(byte * param_1, int param_2, int param_3)
 * body: 00402948-00402974
 */

void FUN_00402948(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (((0 < param_2) && (param_2 <= (int)(uint)*param_1)) && (0 < param_3)) {
    iVar1 = ((uint)*param_1 - param_2) + 1;
    if (iVar1 < param_3) {
      param_3 = iVar1;
    }
    *param_1 = *param_1 - (char)param_3;
    pbVar2 = param_1 + param_2 + param_3;
    pbVar3 = param_1 + param_2;
    for (iVar1 = iVar1 - param_3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pbVar3 = *pbVar2;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    }
  }
  return;
}


