
/* ==== FUN_0057e2c0 @ 0057e2c0 ==== 
 * signature: undefined __stdcall FUN_0057e2c0(undefined4 * param_1, uint param_2, uint param_3, undefined4 param_4)
 * body: 0057e2c0-0057e3ae
 */

void FUN_0057e2c0(undefined4 *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  puVar5 = param_1;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (param_2 < param_3) {
    param_1[4] = param_2;
    param_1[5] = param_3;
  }
  else {
    param_1[5] = param_2;
    param_1[4] = param_3;
  }
  param_1[6] = param_4;
  puVar1 = *(undefined8 **)(param_2 + 0xc);
  local_20 = puVar1[1];
  local_28 = *puVar1;
  local_18 = *(undefined4 *)(puVar1 + 2);
  local_14 = *(undefined4 *)((int)puVar1 + 0x14);
  local_40 = puVar1[1];
  local_48 = *puVar1;
  local_38 = *(undefined4 *)(puVar1 + 2);
  local_34 = *(undefined4 *)((int)puVar1 + 0x14);
  FUN_0052ff70(&local_28,*(int *)(param_3 + 0xc));
  FUN_0052ffb0(&local_48,*(int *)(param_3 + 0xc));
  FUN_0057e3b0(&local_28,&local_48,param_1 + 1);
  iVar3 = 3;
  puVar2 = (uint *)(param_3 + 8);
  puVar4 = param_1 + 3;
  do {
    *(uint *)((param_2 - param_3) + (int)puVar2) =
         *(uint *)((param_2 - param_3) + (int)puVar2) | *puVar4;
    iVar3 = iVar3 + -1;
    *puVar2 = *puVar2 | *puVar4;
    puVar2 = puVar2 + -1;
    puVar4 = puVar4 + -1;
  } while (iVar3 != 0);
  return;
}


