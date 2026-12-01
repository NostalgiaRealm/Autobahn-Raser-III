
/* ==== thunk_FUN_00413900 @ 004138f0 ==== 
 * signature: undefined __stdcall thunk_FUN_00413900(void)
 * body: 004138f0-004138f4
 * thunk to: FUN_00413900
 */

void thunk_FUN_00413900(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_0062d768;
  iVar2 = 0xf;
  do {
    FUN_0040d420(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


