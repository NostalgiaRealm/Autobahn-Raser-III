
/* ==== thunk_FUN_00444b70 @ 00444b60 ==== 
 * signature: undefined __stdcall thunk_FUN_00444b70(void)
 * body: 00444b60-00444b64
 * thunk to: FUN_00444b70
 */

void thunk_FUN_00444b70(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00728ef4;
  iVar2 = 0x14;
  do {
    FUN_00402d50(puVar1,0x20,200,FUN_0043e500);
    puVar1 = puVar1 + 0x1910;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


