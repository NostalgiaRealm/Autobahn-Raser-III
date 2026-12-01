
/* ==== FUN_004bdf50 @ 004bdf50 ==== 
 * signature: undefined __cdecl FUN_004bdf50(undefined4 * param_1, float * param_2, float * param_3)
 * body: 004bdf50-004bdfcd
 */

void __cdecl FUN_004bdf50(undefined4 *param_1,float *param_2,float *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  float local_8c [3];
  undefined4 local_80 [16];
  float local_40 [16];
  
  puVar1 = (undefined4 *)FUN_004bdfd0(local_40,param_3);
  puVar3 = local_80;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)FUN_004be370(local_40,local_80);
  puVar3 = local_80;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)FUN_004bdee0(local_8c,param_2,(int)local_80);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return;
}


