
/* ==== FUN_1008_ae8e @ 1008:ae8e ==== 
 * signature: undefined2 __cdecl16far FUN_1008_ae8e(int param_1)
 * body: 1008:ae8e-1008:aec5
 */

undefined2 __cdecl16far FUN_1008_ae8e(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while ((iVar1 <= DAT_1018_11d4 && (*(int *)(iVar1 * 2 + 0x562) != param_1))) {
    iVar1 = iVar1 + 1;
  }
  if (DAT_1018_11d4 < iVar1) {
    return 0;
  }
  return *(undefined2 *)(iVar1 * 4 + 0xa5c);
}


