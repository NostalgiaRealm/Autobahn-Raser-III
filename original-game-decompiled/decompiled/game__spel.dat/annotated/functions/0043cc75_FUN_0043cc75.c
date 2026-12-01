
/* ==== FUN_0043cc75 @ 0043cc75 ==== 
 * signature: undefined __stdcall FUN_0043cc75(void)
 * body: 0043cc75-0043ce94
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043cc75(void)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  float local_18;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_0071ee40 = DAT_005ef8dc;
  FUN_004394c0(1);
  iVar5 = DAT_0071e2d8;
  DAT_0071e958 = DAT_0071e318;
  if (*(int *)(DAT_00774900 + 0x74 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178) == 0) {
    fVar4 = 0.0;
    local_18 = 0.0;
    local_10 = 0.0;
  }
  else {
    pfVar2 = (float *)FUN_004b8770((void *)(DAT_00774900 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178),
                                   &local_c);
    local_18 = *pfVar2;
    fVar4 = pfVar2[1];
    local_10 = pfVar2[2];
  }
  local_c = 0;
  local_8 = 0x41a00000;
  local_4 = 0;
  uVar1 = *(undefined4 *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00);
  iVar5 = iVar5 * 0x178;
  FUN_004b8840((void *)(DAT_00774900 + iVar5),uVar1,0,0x41a00000,0);
  FUN_004b8740((void *)(iVar5 + DAT_00774900),uVar1,local_18,fVar4,local_10);
  _DAT_0071ee24 = SQRT(local_18 * local_18 + local_10 * local_10);
  FUN_004aa1d0(0x76d660);
  lVar6 = __ftol();
  DAT_0071ee28 = (int)lVar6;
  _DAT_0071ee1c = (float)(int)(0x708 / (longlong)DAT_0071ee28);
  iVar3 = DAT_00756808 * 0xf0 + DAT_00770c00;
  if (*(int *)(iVar3 + 0x34) < *(int *)(iVar3 + 0x38)) {
    _DAT_0071ee1c = -_DAT_0071ee1c;
  }
  if (DAT_00756814 < 0) {
    _DAT_0071ee1c = -_DAT_0071ee1c;
  }
  DAT_0071ee2c = 0;
  _DAT_0071ee10 = 20.0 / (float)DAT_0071ee28;
  FUN_004b8b50((int *)(iVar5 + DAT_00774900));
  FUN_0043cb30();
  change_active_camera(4);
  DAT_0071ee30 = 0;
  DAT_0071ee34 = *(undefined4 *)(DAT_00756808 * 0xf0 + 0x54 + DAT_00770c00);
  *(undefined4 *)(DAT_00756808 * 0xf0 + 0x54 + DAT_00770c00) = 1;
  FUN_00448a10(2,200,1);
  return;
}


