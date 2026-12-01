
/* ==== FUN_00546450 @ 00546450 ==== 
 * signature: undefined4 * __fastcall FUN_00546450(undefined4 * param_1)
 * body: 00546450-00546468
 */

undefined4 * __fastcall FUN_00546450(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_005cbd14;
  puVar2 = param_1;
  for (iVar1 = 0x29; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
  }
  return param_1;
}


