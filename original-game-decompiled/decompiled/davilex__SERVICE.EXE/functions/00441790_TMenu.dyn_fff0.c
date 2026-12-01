
/* ==== TMenu.dyn_fff0 @ 00441790 ==== 
 * signature: undefined TMenu.dyn_fff0(void)
 * body: 00441790-0044180a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

bool TMenu_dyn_fff0(int param_1)

{
  char cVar1;
  int iVar2;
  
  GetKeyState(0x10);
  GetKeyState(0x11);
  do {
    cVar1 = '\0';
    iVar2 = FUN_004415c0(param_1);
    if (iVar2 != 0) {
      cVar1 = FUN_004416e4(iVar2);
    }
  } while (cVar1 == '\x02');
  return iVar2 != 0;
}


