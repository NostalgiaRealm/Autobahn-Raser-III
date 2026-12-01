
/* ==== FUN_004b7e19 @ 004b7e19 ==== 
 * signature: undefined4 * __fastcall FUN_004b7e19(undefined4 * param_1)
 * body: 004b7e19-004b7e1f
 */

undefined4 * __fastcall FUN_004b7e19(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c086c;
  pvStack_c = ExceptionList;
  puVar1 = param_1 + 0x3b;
  ExceptionList = &pvStack_c;
  param_1[0x3e] = 0;
  _strncpy((char *)(param_1 + 0x40),s_Follow_positions_00605de8,0x19);
  _strncpy((char *)((int)param_1 + 0x119),s_D3DVECTOR_00605ddc,0x19);
  if (param_1[0x3e] != 0) {
    FUN_004b9630(puVar1);
  }
  *puVar1 = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  FUN_004d9360((byte *)s_T_ARRAY___init___16_16s___16_16s_00604f10);
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  uStack_4 = 0;
  *(undefined4 *)((int)param_1 + 0x13e) = 0;
  _strncpy((char *)((int)param_1 + 0x146),s_Follow_orientations_00605dc8,0x19);
  _strncpy((char *)((int)param_1 + 0x15f),s_D3DMATRIX_00605dbc,0x19);
  FUN_004b9a30((undefined4 *)((int)param_1 + 0x132));
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = DAT_00774958;
  param_1[3] = DAT_0077495c;
  param_1[4] = DAT_00774960;
  puVar6 = &DAT_007962e8;
  puVar7 = param_1 + 5;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  iVar5 = 0;
  param_1[0x15] = DAT_00774958;
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  param_1[0x16] = DAT_0077495c;
  param_1[0x17] = DAT_00774960;
  param_1[0x18] = DAT_00774958;
  param_1[0x19] = DAT_0077495c;
  uVar2 = DAT_00774960;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1a] = uVar2;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0x3f800000;
  param_1[0x20] = 1;
  param_1[0x21] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x24] = 0x3f800000;
  param_1[0x25] = 0x3f800000;
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0x3f800000;
  param_1[0x28] = DAT_00774958;
  param_1[0x29] = DAT_0077495c;
  uVar2 = DAT_00774960;
  param_1[0x2e] = 0xffffffff;
  param_1[0x2a] = uVar2;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0x3f800000;
  param_1[0x2f] = DAT_00774958;
  param_1[0x30] = DAT_0077495c;
  uVar2 = DAT_00774960;
  param_1[0x32] = 0xffffffff;
  param_1[0x31] = uVar2;
  param_1[0x33] = DAT_00774958;
  param_1[0x34] = DAT_0077495c;
  uVar2 = DAT_00774960;
  param_1[0x36] = 0xffffffff;
  param_1[0x35] = uVar2;
  param_1[0x37] = DAT_00774958;
  param_1[0x38] = DAT_0077495c;
  uVar2 = DAT_00774960;
  param_1[0x3a] = 0;
  param_1[0x39] = uVar2;
  if (param_1[0x3e] != 0) {
    FUN_004b9630(puVar1);
  }
  pvVar3 = operator_new(0x3c);
  *puVar1 = pvVar3;
  param_1[0x3c] = 5;
  param_1[0x3d] = 0;
  pvVar3 = operator_new(5);
  param_1[0x3f] = pvVar3;
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  param_1[0x3e] = 1;
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    *(undefined1 *)(param_1[0x3f] + -1 + iVar4) = 0;
  } while (iVar4 < 5);
  puVar6 = (undefined4 *)((int)param_1 + 0x132);
  if (*(int *)((int)param_1 + 0x13e) != 0) {
    FUN_004b9780(puVar6);
  }
  pvVar3 = operator_new(0x140);
  *puVar6 = pvVar3;
  *(undefined4 *)((int)param_1 + 0x136) = 5;
  *(undefined4 *)((int)param_1 + 0x13a) = 0;
  pvVar3 = operator_new(5);
  *(void **)((int)param_1 + 0x142) = pvVar3;
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  *(undefined4 *)((int)param_1 + 0x13e) = 1;
  do {
    iVar5 = iVar5 + 1;
    *(undefined1 *)(*(int *)((int)param_1 + 0x142) + -1 + iVar5) = 0;
  } while (iVar5 < 5);
  iVar5 = 5;
  do {
    FUN_004b9690((int)puVar1);
    FUN_004b97e0((int)puVar6);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  ExceptionList = pvStack_c;
  return param_1;
}


