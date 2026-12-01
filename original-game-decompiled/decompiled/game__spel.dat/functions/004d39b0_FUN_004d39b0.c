
/* ==== FUN_004d39b0 @ 004d39b0 ==== 
 * signature: undefined4 * __fastcall FUN_004d39b0(undefined4 * param_1)
 * body: 004d39b0-004d39e3;004d39e7-004d3a76;004d3a7a-004d3aa1;004d3aa5-004d3ad1;004d3ad5-004d3ae0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d39e4-004d39e6 004d3a77-004d3a79 004d3aa2-004d3aa4 004d3ad2-004d3ad4
 */

undefined4 * __fastcall FUN_004d39b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = param_1 + 0xb;
  iVar2 = (**(code **)(*DAT_00796528 + 0x18))(DAT_00796528,puVar1,0);
  if (iVar2 != 0) {
    FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____D3DError_Creating_viewp_006089bc);
  }
  param_1[0xf] = (float)DAT_006096c4 / (float)DAT_006096c0;
  puVar3 = param_1;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *param_1 = 0x2c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = DAT_006096c0;
  iVar2 = DAT_006096c4;
  param_1[8] = (float)param_1[0xf] + (float)param_1[0xf];
  param_1[4] = iVar2;
  param_1[5] = 0xbf800000;
  param_1[6] = param_1[0xf];
  param_1[7] = 0x40000000;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  iVar2 = (**(code **)(*DAT_00796264 + 0x18))(DAT_00796264,*puVar1);
  if (iVar2 != 0) {
    FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d___D3DError_Creating_viewpo_006088bc);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x44))((int *)*puVar1,param_1);
  if (iVar2 != 0) {
    FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_setting_viewport___00608994);
  }
  iVar2 = (**(code **)(*DAT_00796264 + 0x34))(DAT_00796264,*puVar1);
  if (iVar2 != 0) {
    FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d___D3DError_Setting_viewpor_00608890);
  }
  param_1[0xc] = 1;
  return param_1;
}


