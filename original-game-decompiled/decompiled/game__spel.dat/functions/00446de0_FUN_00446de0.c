
/* ==== FUN_00446de0 @ 00446de0 ==== 
 * signature: undefined __cdecl FUN_00446de0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00446de0-00446f5c
 */

void __cdecl
FUN_00446de0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  longlong lVar7;
  undefined4 local_40 [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar4 = (undefined4 *)(DAT_00774900 + 0x14 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178);
  puVar5 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  iVar2 = FUN_004467c0(param_1);
  puVar4 = local_40;
  puVar5 = (undefined4 *)(&DAT_0074fe40 + iVar2 * 300);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = FUN_004467c0(param_1);
  *(undefined4 *)(&DAT_0074ff68 + iVar2 * 300) = 1;
  FUN_004aa1d0(0x76d660);
  lVar7 = __ftol();
  iVar2 = FUN_004467c0(param_1);
  *(int *)(&DAT_0074ff58 + iVar2 * 300) = (int)lVar7;
  uVar1 = FUN_005a7c65();
  iVar2 = FUN_004467c0(param_1);
  *(int *)(&DAT_0074ff5c + iVar2 * 300) = (int)uVar1 % 3;
  fVar6 = FUN_004aa1d0(0x76d660);
  iVar2 = FUN_004467c0(param_1);
  iVar2 = iVar2 * 300;
  *(undefined4 *)(&DAT_0074ff40 + iVar2) = param_5;
  *(float *)(&DAT_0074ff44 + iVar2) = (float)(fVar6 * (float10)15.0);
  *(undefined4 *)(&DAT_0074ff48 + iVar2) = param_7;
  iVar2 = FUN_004467c0(param_1);
  *(undefined4 *)(&DAT_0074ff60 + iVar2 * 300) = 0x40400000;
  iVar2 = FUN_004467c0(param_1);
  *(undefined4 *)(&DAT_0074ff64 + iVar2 * 300) = 0x40400000;
  iVar2 = FUN_004467c0(param_1);
  iVar3 = FUN_004467f0(0);
  *(undefined4 *)(&DAT_0074fe90 + iVar2 * 300 + iVar3 * 0x20) = DAT_007550a0;
  return;
}


