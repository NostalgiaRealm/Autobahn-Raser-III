
/* ==== FUN_00442730 @ 00442730 ==== 
 * signature: undefined __fastcall FUN_00442730(void * param_1)
 * body: 00442730-00442791
 */

void __fastcall FUN_00442730(void *param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)((int)param_1 + 0xe8) != 0) && (iVar1 = 0, 0 < DAT_0062d860)) {
    piVar2 = &DAT_00629798;
    do {
      FUN_004427a0(param_1,*piVar2,1);
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xa5;
    } while (iVar1 < DAT_0062d860);
  }
  FUN_004427a0(param_1,DAT_00756808,0);
  return;
}


