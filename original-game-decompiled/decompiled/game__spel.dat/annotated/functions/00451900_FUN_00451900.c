
/* ==== FUN_00451900 @ 00451900 ==== 
 * signature: undefined4 __cdecl FUN_00451900(int param_1)
 * body: 00451900-00451936
 */

undefined4 __cdecl FUN_00451900(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  int local_4;
  
  local_4 = DAT_00756808;
  iVar3 = param_1 * 0xf0;
  iVar1 = iVar3 + DAT_00770c00;
  switch(*(undefined4 *)(iVar3 + 0x2c + DAT_00770c00)) {
  case 0:
    iVar1 = FUN_00453960(param_1,&local_4);
    if (iVar1 == 0) {
      FUN_00451860(param_1);
      iVar1 = FUN_004ab9b0(DAT_00770c00 + iVar3);
      FUN_00478cd0(&DAT_0076d428,param_1,iVar1);
    }
    else {
      *(undefined4 *)(iVar3 + 0x2c + DAT_00770c00) = 1;
    }
    break;
  case 1:
    uVar2 = FUN_004ab9b0(iVar1);
    script_fire_OnPickup(param_1,uVar2);
    iVar1 = iVar3 + DAT_00770c00;
    fVar4 = FUN_004aa1c0(0x76d660);
    *(float *)(iVar1 + 0xb4) = (float)fVar4;
    *(undefined4 *)(iVar3 + 0xe0 + DAT_00770c00) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x2c + DAT_00770c00) = 2;
    break;
  case 2:
    fVar4 = FUN_004aa1c0(0x76d660);
    if (fVar4 - (float10)*(float *)(iVar1 + 0xb4) < (float10)*(float *)(iVar3 + 0x58 + DAT_00770c00)
       ) {
      uVar2 = FUN_004ab9b0(iVar3 + DAT_00770c00);
      FUN_00478890(param_1,uVar2);
    }
    else {
      *(undefined4 *)(iVar3 + DAT_00770c00 + 0x54) = 0;
      *(undefined4 *)(iVar3 + 0x2c + DAT_00770c00) = 3;
    }
    break;
  case 3:
    if ((0.0 <= *(float *)(iVar1 + 0xb0)) &&
       (fVar4 = FUN_004aa1c0(0x76d660),
       (float10)*(float *)(iVar3 + 0xb0 + DAT_00770c00) <= fVar4 - (float10)*(float *)(iVar1 + 0xb4)
       )) {
      *(undefined4 *)(iVar3 + 0x54 + DAT_00770c00) = 1;
      *(undefined4 *)(iVar3 + 0x2c + DAT_00770c00) = 0;
    }
  }
  iVar1 = iVar3 + DAT_00770c00;
  if (*(float *)(iVar3 + 0xe0 + DAT_00770c00) != 0.0) {
    fVar4 = FUN_004aa1c0(0x76d660);
    if ((float10)*(float *)(iVar3 + 0xb8 + DAT_00770c00) <=
        fVar4 - (float10)*(float *)(iVar1 + 0xb4)) {
      uVar2 = FUN_004ab9b0(iVar3 + DAT_00770c00);
      FUN_00478ab0(param_1,uVar2);
      *(undefined4 *)(iVar3 + 0xe0 + DAT_00770c00) = 0;
    }
  }
  FUN_004c0f00(DAT_00795e80 + *(int *)(iVar3 + 0x24 + DAT_00770c00) * 0xa9);
  return 1;
}


