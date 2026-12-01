
/* ==== FUN_004029f0 @ 004029f0 ==== 
 * signature: undefined __register FUN_004029f0(byte * param_1, byte * param_2, uint param_3, int param_4)
 * body: 004029f0-00402a54
 */

void FUN_004029f0(byte *param_1,byte *param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte abStack_210 [512];
  uint local_10;
  
  local_10 = param_3;
  iVar2 = *param_2 + 1;
  if (param_4 < 1) {
    param_4 = 1;
  }
  else if (iVar2 < param_4) {
    param_4 = iVar2;
  }
  iVar2 = param_4 + -1;
  iVar3 = (uint)*param_2 - iVar2;
  pbVar5 = abStack_210;
  pbVar4 = param_2;
  for (; pbVar4 = pbVar4 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *pbVar5 = *pbVar4;
    pbVar5 = pbVar5 + 1;
  }
  for (uVar1 = (uint)*param_1; param_1 = param_1 + 1, uVar1 != 0; uVar1 = uVar1 - 1) {
    *pbVar5 = *param_1;
    pbVar5 = pbVar5 + 1;
  }
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pbVar5 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    pbVar5 = pbVar5 + 1;
  }
  if ((uint)((int)pbVar5 - (int)abStack_210) <= local_10) {
    local_10 = (int)pbVar5 - (int)abStack_210;
  }
  *param_2 = (byte)local_10;
  pbVar4 = abStack_210;
  for (; param_2 = param_2 + 1, local_10 != 0; local_10 = local_10 - 1) {
    *param_2 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  return;
}


