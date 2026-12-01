
/* ==== FUN_004bdb84 @ 004bdb84 ==== 
 * signature: undefined __cdecl FUN_004bdb84(undefined4 * param_1, undefined4 * param_2)
 * body: 004bdb84-004bdbd3
 */

void __cdecl FUN_004bdb84(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_40 [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = param_2[1];
  puVar3 = &DAT_007962e8;
  puVar4 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_8 = param_2[2];
  local_10 = *param_2;
  local_c = uVar1;
  puVar3 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *puVar3;
    puVar3 = puVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


