
/* ==== FUN_0043aa80 @ 0043aa80 ==== 
 * signature: undefined __stdcall FUN_0043aa80(void)
 * body: 0043aa80-0043acfa
 */

void FUN_0043aa80(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float10 fVar12;
  undefined1 local_c [4];
  float local_8;
  float local_4;
  
  iVar9 = DAT_0071e2e0 * 0x178;
  FUN_004b8840((void *)(DAT_00774900 + iVar9),
               *(undefined4 *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00),0,0x41a00000,0);
  iVar6 = FUN_00407300(DAT_00756808);
  if (iVar6 == -1) {
    iVar5 = *(int *)(DAT_00770004 + 4 + *(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00) * 4);
    iVar6 = DAT_00770cb0 + 0x34 + iVar5 * 0x994;
    fVar10 = *(float *)(DAT_00770cb0 + 0x34 + iVar5 * 0x994);
    fVar11 = *(float *)(iVar6 + 8);
    local_8 = *(float *)(iVar6 + 4) + 20.0;
  }
  else {
    iVar8 = *(int *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + DAT_00795e80;
    iVar5 = *(int *)(iVar6 * 0xf0 + 0x24 + DAT_00770c00);
    fVar10 = *(float *)(DAT_00795e80 + iVar5 + 0x50 + iVar5 * 0xa8);
    fVar11 = *(float *)(iVar8 + 0x50);
    iVar5 = DAT_00795e80 + iVar5 + 0x50 + iVar5 * 0xa8;
    fVar1 = *(float *)(iVar5 + 4);
    fVar2 = *(float *)(iVar8 + 0x54);
    fVar3 = *(float *)(iVar5 + 8);
    fVar4 = *(float *)(iVar8 + 0x58);
    fVar12 = (float10)FUN_0041e220();
    fVar12 = SQRT(fVar12);
    pfVar7 = (float *)FUN_00406710(local_c,(float)((float10)(fVar10 - fVar11) / fVar12),
                                   (float)((float10)(fVar1 - fVar2) / fVar12),
                                   (float)((float10)(fVar3 - fVar4) / fVar12));
    iVar6 = *(int *)(iVar6 * 0xf0 + 0x24 + DAT_00770c00);
    local_4 = pfVar7[2] * 40.0;
    fVar10 = *pfVar7 * 40.0 + *(float *)(DAT_00795e80 + iVar6 + 0x50 + iVar6 * 0xa8);
    iVar6 = DAT_00795e80 + iVar6 + 0x50 + iVar6 * 0xa8;
    fVar11 = local_4 + *(float *)(iVar6 + 8);
    local_8 = pfVar7[1] * 40.0 + *(float *)(iVar6 + 4) + 30.0;
  }
  if (*(int *)(DAT_00774900 + 0x74 + iVar9) != 0) {
    FUN_004b8810(DAT_00774900 + iVar9);
  }
  FUN_004b8450((void *)(DAT_00774900 + iVar9),fVar10,local_8,fVar11);
  FUN_004b8b50((int *)(DAT_00774900 + iVar9));
  change_active_camera(6);
  return;
}


