
/* ==== thunk_FUN_00417e70 @ 00417e60 ==== 
 * signature: undefined __stdcall thunk_FUN_00417e70(void)
 * body: 00417e60-00417e64
 * thunk to: FUN_00417e70
 */

void thunk_FUN_00417e70(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_0062d920;
  iVar2 = 5;
  do {
    FUN_00417eb0(puVar1);
    puVar1 = puVar1 + 0xc;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


