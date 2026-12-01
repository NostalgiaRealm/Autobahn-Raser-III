
/* ==== FUN_00442a40 @ 00442a40 ==== 
 * signature: undefined __fastcall FUN_00442a40(void * param_1)
 * body: 00442a40-00442a8c
 */

void __fastcall FUN_00442a40(void *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if ((*(int *)((int)param_1 + 0xe8) != 0) && (0 < DAT_0062d860)) {
    piVar2 = &DAT_00629798;
    do {
      FUN_00442930(param_1,*piVar2,iVar1);
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xa5;
    } while (iVar1 < DAT_0062d860);
  }
  FUN_00442930(param_1,DAT_00756808,iVar1);
  return;
}


