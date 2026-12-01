
/* ==== FUN_0059ca3f @ 0059ca3f ==== 
 * signature: uint __fastcall FUN_0059ca3f(int * param_1)
 * body: 0059ca3f-0059ca61
 */

uint __fastcall FUN_0059ca3f(int *param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = *(uint *)param_1[7];
  if ((uVar2 != 0) && (uVar2 < *(int *)param_1[0xb] + uVar2)) {
    pbVar1 = (byte *)FUN_005994b9((int)param_1);
    return (uint)*pbVar1;
  }
  uVar2 = (**(code **)(*param_1 + 0x14))();
  return uVar2;
}


