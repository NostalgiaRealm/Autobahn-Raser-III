
/* ==== FUN_1008_d0fa @ 1008:d0fa ==== 
 * signature: undefined __cdecl16far FUN_1008_d0fa(void)
 * body: 1008:d0fa-1008:d149
 */

void __cdecl16far FUN_1008_d0fa(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined1 local_102 [256];
  
  if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) && (DAT_1018_058e == 0)) {
    _WSPRINTF();
    puVar2 = local_102;
    uVar1 = LSTRLEN(0x1098,puVar2);
    FILEWRITE(uVar1,unaff_SS,puVar2);
  }
  return;
}


