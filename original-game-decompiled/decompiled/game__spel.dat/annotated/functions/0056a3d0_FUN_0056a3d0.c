
/* ==== FUN_0056a3d0 @ 0056a3d0 ==== 
 * signature: undefined4 __cdecl FUN_0056a3d0(int param_1, int param_2, int param_3, undefined * param_4, undefined4 param_5)
 * body: 0056a3d0-0056a5a4
 */

undefined4 __cdecl
FUN_0056a3d0(int param_1,int param_2,int param_3,undefined *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *local_418;
  int local_414;
  int local_410;
  undefined4 *local_40c;
  undefined4 local_400 [256];
  
  iVar6 = param_3 - param_2;
  if (iVar6 < 2) {
    return 0;
  }
  iVar8 = (param_2 + param_3) / 2;
  FUN_0056a3d0(param_1,param_2,iVar8,param_4,param_5);
  uVar2 = FUN_0056a3d0(param_1,iVar8,param_3,param_4,param_5);
  if (iVar6 < 0x100) {
    local_418 = local_400;
  }
  else {
    local_418 = (undefined4 *)FUN_00529b40(iVar6 * 4);
  }
  iVar7 = 0;
  local_410 = param_2;
  local_414 = iVar8;
  if (param_2 < iVar8) {
    puVar4 = (undefined4 *)(param_1 + iVar8 * 4);
    local_40c = (undefined4 *)(param_1 + param_2 * 4);
    puVar5 = local_418;
    do {
      if (param_3 <= local_414) {
        if (local_410 < iVar8) {
          iVar8 = iVar8 - local_410;
          puVar4 = local_418 + iVar7;
          iVar7 = iVar7 + iVar8;
          puVar5 = (undefined4 *)(param_1 + local_410 * 4);
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            *puVar4 = uVar1;
            puVar4 = puVar4 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        break;
      }
      iVar3 = (*(code *)param_4)(*local_40c,*puVar4,param_5);
      if (iVar3 < 0) {
        *puVar5 = *local_40c;
        local_410 = local_410 + 1;
        local_40c = local_40c + 1;
      }
      else {
        *puVar5 = *puVar4;
        local_414 = local_414 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar5 = puVar5 + 1;
      iVar7 = iVar7 + 1;
    } while (local_410 < iVar8);
  }
  if (local_414 < param_3) {
    iVar8 = param_3 - local_414;
    puVar4 = local_418 + iVar7;
    puVar5 = (undefined4 *)(param_1 + local_414 * 4);
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  puVar4 = local_418;
  puVar5 = (undefined4 *)(param_1 + param_2 * 4);
  for (iVar8 = iVar6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if ((0xff < iVar6) && (local_418 != (undefined4 *)0x0)) {
    FUN_005a95cc(local_418);
  }
  return uVar2;
}


