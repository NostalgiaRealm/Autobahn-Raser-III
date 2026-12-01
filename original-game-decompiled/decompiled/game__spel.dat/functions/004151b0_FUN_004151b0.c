
/* ==== FUN_004151b0 @ 004151b0 ==== 
 * signature: undefined __cdecl FUN_004151b0(int param_1)
 * body: 004151b0-004152bd
 */

void __cdecl FUN_004151b0(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = (&DAT_0062c958)[param_1 * 0xe];
  iVar2 = FUN_004646d0((&DAT_0062c970)[param_1 * 0xe]);
  if (*(int *)(&DAT_0062c96c + param_1 * 0x38) < *(int *)(&DAT_00764ccc + iVar2 * 0x340)) {
    FUN_00414710(param_1);
    iVar3 = iVar3 * 0xf0;
    pfVar1 = (float *)(iVar3 + 0xc4 + DAT_00770c00);
    if (DAT_0062c8ec <= *(float *)(iVar3 + 0xc4 + DAT_00770c00)) {
      *pfVar1 = DAT_0062c8ec;
    }
    else {
      fVar4 = FUN_004aa1d0(0x76d660);
      *pfVar1 = (float)(fVar4 * (float10)5.0 + (float10)*pfVar1);
    }
    if (*(float *)(iVar3 + 0xc4 + DAT_00770c00) < 5.0) {
      *(undefined4 *)(iVar3 + 0xc4 + DAT_00770c00) = 0x40a00000;
      return;
    }
  }
  else {
    iVar3 = iVar3 * 0xf0;
    *(undefined4 *)(iVar3 + 0xc4 + DAT_00770c00) = 0;
    *(undefined4 *)(iVar3 + 0xbc + DAT_00770c00) = 0;
    *(undefined4 *)(iVar3 + 0xcc + DAT_00770c00) = 0;
    *(undefined4 *)(iVar3 + 0x5c + DAT_00770c00) = 0;
    (&DAT_00764ff0)[(&DAT_0062c970)[param_1 * 0xe] * 0xd0] = 0;
  }
  return;
}


