
/* ==== FUN_0041c4e8 @ 0041c4e8 ==== 
 * signature: undefined __register FUN_0041c4e8(int * param_1, undefined4 param_2)
 * body: 0041c4e8-0041c50b
 */

void FUN_0041c4e8(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte abStack_18 [8];
  undefined4 local_10;
  
  puVar2 = &DAT_00520614;
  pbVar3 = abStack_18;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pbVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    pbVar3 = (byte *)((int)pbVar3 + 4);
  }
  local_10 = param_2;
  FUN_0041c498(param_1,abStack_18);
  return;
}


