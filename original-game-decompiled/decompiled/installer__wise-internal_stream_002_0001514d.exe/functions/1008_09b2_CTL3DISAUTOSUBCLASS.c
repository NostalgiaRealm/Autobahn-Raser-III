
/* ==== CTL3DISAUTOSUBCLASS @ 1008:09b2 ==== 
 * signature: undefined2 __cdecl16far CTL3DISAUTOSUBCLASS(void)
 * body: 1008:09b2-1008:0a0e
 */

undefined2 __cdecl16far CTL3DISAUTOSUBCLASS(void)

{
  int iVar1;
  int local_c;
  
  iVar1 = GETCURRENTTASK();
  local_c = 0;
  while( true ) {
    if (DAT_1018_01b0 <= local_c) {
      return 0;
    }
    if (*(int *)(local_c * 0xe + 0x1b4) == iVar1) break;
    local_c = local_c + 1;
  }
  return 1;
}


