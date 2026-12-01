
/* ==== FUN_0044d390 @ 0044d390 ==== 
 * signature: undefined __stdcall FUN_0044d390(void)
 * body: 0044d390-0044d434
 */

void FUN_0044d390(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int local_4;
  
  iVar1 = DAT_00756808;
  iVar4 = 0;
  piVar3 = &DAT_007568c0;
  do {
    if (*piVar3 != -1) {
      FUN_004ac5a0((void *)(iVar1 * 0xf0 + DAT_00770c00),iVar4,*piVar3);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + 1;
  } while ((int)piVar3 < 0x7568e0);
  if ((DAT_00756714 != 0) && (local_4 = 0, 0 < DAT_0062d860)) {
    piVar3 = &DAT_005ed0e8;
    do {
      iVar1 = piVar3[-0xb];
      iVar4 = 0;
      piVar2 = piVar3;
      do {
        if (*piVar2 != -1) {
          FUN_004ac5a0((void *)(iVar1 * 0xf0 + DAT_00770c00),iVar4,*piVar2);
        }
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar4 < 8);
      local_4 = local_4 + 1;
      piVar3 = piVar3 + 0x16;
    } while (local_4 < DAT_0062d860);
  }
  return;
}


