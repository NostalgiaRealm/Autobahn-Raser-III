
/* ==== FUN_004c9510 @ 004c9510 ==== 
 * signature: undefined4 * __fastcall FUN_004c9510(undefined4 * param_1, undefined4 param_2, char * param_3)
 * body: 004c9510-004c9582;004c9586-004c95ad;004c95b1-004c95d5;004c95d9-004c96a5;004c96a9-004c96d0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c9583-004c9585 004c95ae-004c95b0 004c95d6-004c95d8 004c96a6-004c96a8
 */

undefined4 * __fastcall FUN_004c9510(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  void *unaff_EDI;
  int unaff_retaddr;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0ac8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004c93f0(param_1);
  local_4 = 0;
  iVar2 = FUN_004c5c60(param_3,(char *)0xffffffff);
  param_1[0x19] = 2;
  param_1[0x18] = iVar2;
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar2 < 0) || (DAT_00795f64 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795f70 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  FUN_004c9c10(param_1,(undefined4 *)(DAT_00795f60 + iVar2 * 0x48));
  param_1[1] = DAT_00796438;
  param_1[2] = DAT_0079643c;
  param_1[3] = DAT_00796440;
  param_1[0x16] = 1;
  if (param_1[0x17] == 1) {
    param_1[0x16] = 0;
    (**(code **)(*(int *)param_1[0x15] + 0xc))((int *)param_1[0x15],param_1);
  }
  param_1[5] = DAT_00796438;
  param_1[6] = DAT_0079643c;
  param_1[7] = DAT_00796440;
  param_1[0x16] = 1;
  if (param_1[0x17] == 1) {
    param_1[0x16] = 0;
    (**(code **)(*(int *)param_1[0x15] + 0xc))((int *)param_1[0x15],param_1);
  }
  param_1[0x13] = 1;
  param_1[0x16] = 0;
  (**(code **)(*(int *)param_1[0x15] + 0xc))((int *)param_1[0x15],param_1);
  uVar1 = param_1[0x14];
  piVar3 = (int *)FUN_004c9b90(DAT_00796534,unaff_retaddr);
  iVar2 = (**(code **)(**(int **)(*piVar3 + 0x2c) + 0x20))(*(int **)(*piVar3 + 0x2c),uVar1);
  if (iVar2 != 0) {
    FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_setting_material_a_005f93f4);
  }
  if (param_1[0x16] != 0) {
    param_1[0x16] = 0;
    (**(code **)(*(int *)param_1[0x15] + 0xc))((int *)param_1[0x15],param_1);
  }
  ExceptionList = unaff_EDI;
  return param_1;
}


