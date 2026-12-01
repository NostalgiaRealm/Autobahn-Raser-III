
/* ==== thunk_FUN_00406740 @ 00406730 ==== 
 * signature: undefined __stdcall thunk_FUN_00406740(void)
 * body: 00406730-00406734
 * thunk to: FUN_00406740
 */

void thunk_FUN_00406740(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_006248c0;
  iVar2 = 600;
  do {
    FUN_00407340(puVar1);
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


