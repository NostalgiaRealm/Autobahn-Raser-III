
/* ==== FUN_004ccb7d @ 004ccb7d ==== 
 * signature: undefined4 * __cdecl FUN_004ccb7d(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004ccb7d-004ccbfb
 */

undefined4 * __cdecl
FUN_004ccb7d(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_4;
  
  puVar2 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_4 = 0x3f800000;
  local_40[0] = *param_4;
  local_40[1] = param_4[1];
  local_40[2] = param_4[2];
  local_30 = *param_3;
  local_2c = param_3[1];
  local_28 = param_3[2];
  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2];
  FUN_004cca30(param_1,local_40);
  return param_1;
}


