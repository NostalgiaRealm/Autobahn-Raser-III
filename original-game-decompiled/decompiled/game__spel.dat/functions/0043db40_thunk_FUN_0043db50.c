
/* ==== thunk_FUN_0043db50 @ 0043db40 ==== 
 * signature: undefined __stdcall thunk_FUN_0043db50(void)
 * body: 0043db40-0043db44
 * thunk to: FUN_0043db50
 */

void thunk_FUN_0043db50(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_0071eff8;
  iVar2 = 0x46;
  do {
    FUN_00402d50(puVar1,0x20,6,FUN_0043e500);
    puVar1 = puVar1 + 0x4b;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


