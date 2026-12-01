
/* ==== FUN_004c93f0 @ 004c93f0 ==== 
 * signature: undefined4 * __fastcall FUN_004c93f0(undefined4 * param_1)
 * body: 004c93f0-004c9475;004c9479-004c94a0;004c94a4-004c94d5;004c94d9-004c94ee
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c9476-004c9478 004c94a1-004c94a3 004c94d6-004c94d8
 */

undefined4 * __fastcall FUN_004c93f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = param_1 + 0x15;
  param_1[0x19] = 4;
  param_1[0x17] = 1;
  *puVar1 = 0;
  param_1[0x18] = 0xffffffff;
  param_1[0x16] = 0;
  puVar3 = param_1;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *param_1 = 0x50;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x3f800000;
  param_1[3] = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[0x13] = 0x10;
  iVar2 = (**(code **)(*DAT_00796528 + 0x14))(DAT_00796528,puVar1,0);
  if (iVar2 != 0) {
    FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_creating_material_006078dc);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1,param_1);
  if (iVar2 != 0) {
    FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_setting_material___006078b4);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x14))((int *)*puVar1,DAT_00796264,param_1 + 0x14);
  if (iVar2 != 0) {
    FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_getting_material_h_00607888);
  }
  param_1[0x16] = 0;
  (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1,param_1);
  return param_1;
}


