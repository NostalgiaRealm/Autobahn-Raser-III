
/* ==== FUN_004135f0 @ 004135f0 ==== 
 * signature: undefined __cdecl FUN_004135f0(int param_1)
 * body: 004135f0-0041381e
 */

void __cdecl FUN_004135f0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar8 = (&DAT_006297f4)[param_1 * 0xa5];
  iVar10 = *(int *)(&DAT_00629818 + param_1 * 0x294);
  iVar1 = (&DAT_00629798)[param_1 * 0xa5];
  if (iVar10 < *(int *)(&DAT_00764ccc + iVar8 * 0x340)) {
    iVar9 = FUN_004646d0(iVar8);
    fVar2 = *(float *)(&DAT_00764cd4 + (iVar10 + iVar9 * 0x34) * 0x10);
    iVar9 = FUN_004646d0(iVar8);
    fVar3 = *(float *)(&DAT_00764cd8 + (iVar10 + iVar9 * 0x34) * 0x10);
    iVar9 = FUN_004646d0(iVar8);
    fVar4 = *(float *)(&DAT_00764cdc + (iVar10 + iVar9 * 0x34) * 0x10);
    iVar10 = DAT_00795e80 + *(int *)(iVar1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9;
    fVar5 = fVar2 - *(float *)(iVar10 + 0x50);
    fVar7 = fVar3 - *(float *)(iVar10 + 0x54);
    fVar6 = fVar4 - *(float *)(iVar10 + 0x58);
    if (SQRT(fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6) < 30.0) {
      *(int *)(&DAT_00629818 + param_1 * 0x294) = *(int *)(&DAT_00629818 + param_1 * 0x294) + 1;
    }
    FUN_004037f0(param_1,*(undefined4 *)(&DAT_00764cc8 + iVar8 * 0x340),
                 *(undefined4 *)(&DAT_00764cc8 + iVar8 * 0x340));
    FUN_00403ac0((float)param_1,fVar2,fVar3,fVar4);
    FUN_00403d20(param_1);
  }
  else if (iVar1 != -1) {
    switch((&DAT_00764cc0)[iVar8 * 0xd0]) {
    case 0xd:
    case 0x10:
      FUN_004270d0(&DAT_0062e210,iVar1,'\0');
      iVar8 = FUN_004a1630(&DAT_0075690c,*(int *)(iVar1 * 0xf0 + 0x30 + DAT_00770c00));
      FUN_004a1050(iVar8);
      FUN_004ab7f0(iVar1);
      FUN_0040dab0(param_1);
      return;
    case 0xe:
    case 0x11:
      FUN_004037f0(param_1,0,0);
      FUN_00403d20(param_1);
      iVar8 = *(int *)(iVar1 * 0xf0 + 0x30 + DAT_00770c00);
      break;
    case 0xf:
    case 0x12:
      FUN_0040d4c0(&DAT_00629798 + param_1 * 0xa5,0x19);
      iVar8 = *(int *)(iVar1 * 0xf0 + 0x30 + DAT_00770c00);
      break;
    default:
      goto switchD_00413654_default;
    }
    iVar8 = FUN_004a1630(&DAT_0075690c,iVar8);
    FUN_004a1050(iVar8);
    return;
  }
switchD_00413654_default:
  return;
}


