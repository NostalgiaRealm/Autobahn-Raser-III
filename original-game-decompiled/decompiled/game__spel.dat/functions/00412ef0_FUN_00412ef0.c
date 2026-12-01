
/* ==== FUN_00412ef0 @ 00412ef0 ==== 
 * signature: undefined __cdecl FUN_00412ef0(int param_1)
 * body: 00412ef0-004130b7
 */

void __cdecl FUN_00412ef0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar1 = param_1;
  iVar5 = *(int *)(param_1 * 0xf0 + 0x34 + DAT_00770c00) + -2;
  if (iVar5 < 0) {
    iVar5 = iVar5 + DAT_00770cb4;
  }
  piVar2 = &DAT_0062a710;
  do {
    if (*piVar2 == param_1) {
      return;
    }
    piVar2 = piVar2 + 0xa5;
  } while ((int)piVar2 < 0x62c36d);
  iVar4 = 0;
  if (0 < DAT_0062d860) {
    piVar2 = &DAT_00629798;
    do {
      iVar3 = *piVar2 * 0xf0 + DAT_00770c00;
      if ((iVar5 == *(int *)(iVar3 + 0x34)) && ((float)piVar2[0x24] <= *(float *)(iVar3 + 0xc4))) {
        FUN_0040d740(param_1,(&DAT_00629798)[iVar4 * 0xa5]);
        return;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 0xa5;
    } while (iVar4 < DAT_0062d860);
  }
  if ((iVar5 == DAT_0075682c) && (FUN_0040e390(param_1,&param_1,&local_4), param_1 != 0)) {
    switch(param_1) {
    case 4:
      if (DAT_0062c8ec < *(float *)(DAT_00756808 * 0xf0 + 0xc4 + DAT_00770c00)) {
        FUN_0040d740(iVar1,DAT_00756808);
        return;
      }
      break;
    case 5:
      if (DAT_0062c8f0 < *(float *)(DAT_00756808 * 0xf0 + 0xc4 + DAT_00770c00)) {
        FUN_0040d740(iVar1,DAT_00756808);
        return;
      }
      break;
    case 6:
      if (DAT_0062c8f4 < *(float *)(DAT_00756808 * 0xf0 + 0xc4 + DAT_00770c00)) {
        FUN_0040d740(iVar1,DAT_00756808);
        return;
      }
      break;
    case 8:
      if (DAT_0062c8f8 < *(float *)(DAT_00756808 * 0xf0 + 0xc4 + DAT_00770c00)) {
        FUN_0040d740(iVar1,DAT_00756808);
      }
    }
  }
  return;
}


