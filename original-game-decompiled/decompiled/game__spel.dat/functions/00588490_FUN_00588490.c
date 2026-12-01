
/* ==== FUN_00588490 @ 00588490 ==== 
 * signature: undefined __stdcall FUN_00588490(void)
 * body: 00588490-0058851d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00588490(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_007a8400;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = FUN_00588480;
    puVar2 = puVar2 + 1;
  }
  _DAT_007a8418 = FUN_00588480;
  _DAT_007a8424 = FUN_00588480;
  DAT_007a8400 = FUN_00587df0;
  DAT_007a8404 = FUN_00587df0;
  _DAT_007a8408 = FUN_00587df0;
  _DAT_007a840c = FUN_00587f90;
  _DAT_007a8410 = FUN_00588150;
  _DAT_007a8414 = FUN_00587df0;
  _DAT_007a841c = FUN_005880f0;
  _DAT_007a8420 = FUN_00588150;
  _DAT_007a8428 = FUN_00587df0;
  _DAT_007a842c = FUN_00588120;
  _DAT_007a8430 = FUN_00587fc0;
  _DAT_007a8434 = FUN_00587fc0;
  _DAT_007a8438 = FUN_00587fc0;
  _DAT_007a843c = FUN_00588170;
  return;
}


