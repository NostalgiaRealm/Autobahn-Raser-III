
/* ==== FUN_00453084 @ 00453084 ==== 
 * signature: undefined4 __cdecl FUN_00453084(int param_1, int param_2)
 * body: 00453084-00453307
 */

undefined4 __cdecl FUN_00453084(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar5 = param_1 * 0xf0;
  pfVar3 = (float *)FUN_00406710(local_18,-*(float *)(iVar5 + 0xbc + DAT_00770c00),
                                 -*(float *)(iVar5 + 0xc0 + DAT_00770c00),
                                 -*(float *)(iVar5 + 0xc4 + DAT_00770c00));
  pfVar4 = (float *)FUN_00406710(local_c,*pfVar3 * 0.8,pfVar3[1] * 0.8,pfVar3[2] * 0.8);
  fVar1 = *pfVar4;
  pfVar3 = (float *)(iVar5 + 0xbc + DAT_00770c00);
  fVar2 = pfVar4[2];
  fVar7 = FUN_004aa1d0(0x76d660);
  *pfVar3 = (float)(fVar7 * (float10)fVar1 + (float10)*pfVar3);
  pfVar3 = (float *)(iVar5 + 0xc4 + DAT_00770c00);
  fVar7 = FUN_004aa1d0(0x76d660);
  *pfVar3 = (float)(fVar7 * (float10)fVar2 + (float10)*pfVar3);
  iVar6 = *(int *)(iVar5 + 0x24 + DAT_00770c00);
  *(float *)(DAT_00795e80 + iVar6 + 0x50 + iVar6 * 0xa8) =
       *(float *)(iVar5 + 0xbc + DAT_00770c00) +
       *(float *)(DAT_00795e80 + iVar6 + 0x50 + iVar6 * 0xa8);
  iVar6 = *(int *)(iVar5 + 0x24 + DAT_00770c00);
  *(float *)(DAT_00795e80 + iVar6 + 0x58 + iVar6 * 0xa8) =
       *(float *)(iVar5 + 0xc4 + DAT_00770c00) +
       *(float *)(DAT_00795e80 + iVar6 + 0x58 + iVar6 * 0xa8);
  *(float *)(iVar5 + 200 + DAT_00770c00) = *(float *)(iVar5 + 200 + DAT_00770c00) * 1.15;
  *(float *)(iVar5 + 0xd0 + DAT_00770c00) = *(float *)(iVar5 + 0xd0 + DAT_00770c00) * 1.15;
  FUN_004c0f00(DAT_00795e80 + *(int *)(iVar5 + 0x24 + DAT_00770c00) * 0xa9);
  iVar6 = DAT_00795e80 + *(int *)(iVar5 + 0x24 + DAT_00770c00) * 0xa9;
  if ((((*(float *)(iVar6 + 0x74) <= (float)param_2) && (*(float *)(iVar6 + 0x7c) <= (float)param_2)
       ) && ((float)-param_2 <= *(float *)(iVar6 + 0x74))) &&
     ((float)-param_2 <= *(float *)(iVar6 + 0x7c))) {
    return 0;
  }
  *(undefined4 *)(iVar5 + 0x2c + DAT_00770c00) = 2;
  return 1;
}


