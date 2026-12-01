
/* ==== FUN_00469930 @ 00469930 ==== 
 * signature: undefined __stdcall FUN_00469930(void)
 * body: 00469930-00469993
 */

void FUN_00469930(void)

{
  LPVOID pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = DAT_0076cfdc;
  if (0 < DAT_0076cfdc) {
    do {
      puVar3 = (undefined4 *)(**(code **)(DAT_0076cfd0 + 8))();
      pvVar1 = (LPVOID)*puVar3;
      piVar2 = *(int **)(DAT_0076cfd8 + 4);
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      FUN_00599079(piVar2);
      DAT_0076cfdc = DAT_0076cfdc + -1;
      if (pvVar1 != (LPVOID)0x0) {
        FUN_00469420((int)pvVar1);
        FUN_00599079(pvVar1);
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


