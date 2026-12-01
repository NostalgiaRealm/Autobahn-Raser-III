
/* ==== FUN_00457d00 @ 00457d00 ==== 
 * signature: undefined __stdcall FUN_00457d00(void)
 * body: 00457d00-00457d37
 */

void FUN_00457d00(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_005f9460;
  do {
    FUN_004aa610(iVar2,*puVar1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x5f9574);
  FUN_00457200();
  FUN_00457de0();
  return;
}


