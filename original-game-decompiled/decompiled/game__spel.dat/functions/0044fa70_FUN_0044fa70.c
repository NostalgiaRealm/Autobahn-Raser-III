
/* ==== FUN_0044fa70 @ 0044fa70 ==== 
 * signature: undefined __cdecl FUN_0044fa70(undefined4 * param_1, undefined4 * param_2)
 * body: 0044fa70-0044fe3e
 */

void __cdecl FUN_0044fa70(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  double local_30 [2];
  float local_20;
  float local_1c;
  float local_18;
  float local_14 [4];
  
  FUN_004d9360((byte *)s__>_Inverting_collision_structure_005f7d74);
  puVar4 = param_2;
  puVar5 = param_1;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_004d9360((byte *)s_Source__object1____d__object_2___005f7d98);
  param_1[2] = param_2[3];
  param_1[3] = param_2[2];
  pfVar2 = (float *)FUN_00406710(local_30,(float)param_2[4] * 10.0,(float)param_2[5] * 10.0,
                                 (float)param_2[6] * 10.0);
  fVar1 = *pfVar2;
  local_1c = pfVar2[1];
  local_18 = pfVar2[2];
  local_20 = fVar1;
  FUN_004d9360((byte *)s_Source__point_____f___f___f___005f7dc0);
  FUN_004d9360((byte *)s_Object1_y_angle____f__005f7de0);
  lVar6 = __ftol();
  pfVar2 = (float *)FUN_004bad20((float *)local_30,fVar1,local_1c,local_18,(uint)lVar6);
  local_20 = *pfVar2;
  local_1c = pfVar2[1];
  local_18 = pfVar2[2];
  FUN_004d9360((byte *)s_Rotating__vector_____f___f___f___005f7df8);
  iVar3 = *(int *)(param_2[2] * 0xf0 + 0x24 + DAT_00770c00);
  local_20 = local_20 + *(float *)(DAT_00795e80 + iVar3 + 0x50 + iVar3 * 0xa8);
  iVar3 = DAT_00795e80 + iVar3 + iVar3 * 0xa8;
  local_1c = local_1c + *(float *)(iVar3 + 0x54);
  local_18 = local_18 + *(float *)(iVar3 + 0x58);
  FUN_004d9360((byte *)s_Translating__position_____f___f__005f7e1c);
  iVar3 = *(int *)(param_2[3] * 0xf0 + 0x24 + DAT_00770c00);
  local_20 = local_20 - *(float *)(DAT_00795e80 + iVar3 + 0x50 + iVar3 * 0xa8);
  iVar3 = DAT_00795e80 + iVar3 + iVar3 * 0xa8;
  local_1c = local_1c - *(float *)(iVar3 + 0x54);
  local_18 = local_18 - *(float *)(iVar3 + 0x58);
  local_30[0] = (double)local_18;
  FUN_004d9360((byte *)s_Translating__position2_____f___f_005f7e5c);
  lVar6 = __ftol();
  pfVar2 = (float *)FUN_004bad20(local_14,local_20,local_1c,local_18,(uint)lVar6);
  local_20 = *pfVar2;
  local_1c = pfVar2[1];
  local_18 = pfVar2[2];
  FUN_004d9360((byte *)s_Rotating__angle____f__vector_____005f7e9c);
  param_1[4] = local_20 * 0.1;
  param_1[5] = local_1c * 0.1;
  param_1[6] = local_18 * 0.1;
  return;
}


