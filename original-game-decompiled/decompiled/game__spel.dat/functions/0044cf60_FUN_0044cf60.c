
/* ==== FUN_0044cf60 @ 0044cf60 ==== 
 * signature: undefined __stdcall FUN_0044cf60(void)
 * body: 0044cf60-0044d00d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044cf60(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_c [3];
  
  local_c[0] = 0;
  local_c[1] = 3;
  local_c[2] = 0xb;
  iVar1 = FUN_004e9fd0(4);
  FUN_004e9f30(4,0);
  piVar2 = local_c;
  iVar3 = 3;
  do {
    FUN_00448730(*piVar2);
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0042e550();
  if (DAT_00756688 == 1) {
    FUN_0044ce70();
  }
  else if (DAT_00756688 == 2) {
    FUN_0044ced0();
  }
  _DAT_0076d52c = 1;
  piVar2 = local_c;
  iVar3 = 3;
  do {
    FUN_004487a0(*piVar2);
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0042e5b0();
  FUN_004e9f30(4,iVar1);
  FUN_004aa210((int *)&DAT_0076d660);
  return;
}


