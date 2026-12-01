
/* ==== FUN_00564f00 @ 00564f00 ==== 
 * signature: undefined __cdecl FUN_00564f00(int * param_1, undefined4 * param_2)
 * body: 00564f00-00564f83
 */

void __cdecl FUN_00564f00(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = DAT_007a7544 - DAT_007a7550;
  *param_2 = DAT_007a7558;
  puVar3 = DAT_007a7524;
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    FUN_005a95cc(puVar3);
    puVar3 = puVar1;
  }
  DAT_007a7524 = (undefined4 *)0x0;
  if (DAT_007a7510 != 0) {
    FUN_005a95cc(DAT_007a7520);
    FUN_005a95cc(DAT_007a7518);
    FUN_005a95cc(DAT_007a751c);
  }
  puVar3 = &DAT_007a7500;
  for (iVar2 = 0x1a; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return;
}


