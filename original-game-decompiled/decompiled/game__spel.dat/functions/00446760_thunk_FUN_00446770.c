
/* ==== thunk_FUN_00446770 @ 00446760 ==== 
 * signature: undefined __stdcall thunk_FUN_00446770(void)
 * body: 00446760-00446764
 * thunk to: FUN_00446770
 */

void thunk_FUN_00446770(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_0074fe80;
  iVar2 = 0x46;
  do {
    FUN_00402d50(puVar1,0x20,6,FUN_0043e500);
    puVar1 = puVar1 + 300;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


