
/* ==== FUN_1008_e1c4 @ 1008:e1c4 ==== 
 * signature: undefined __cdecl16far FUN_1008_e1c4(int param_1, undefined2 param_2)
 * body: 1008:e1c4-1008:e1f3
 */

void __cdecl16far FUN_1008_e1c4(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  if ((0 < iVar1) && (*(char *)(param_1 + iVar1 + -1) == '\n')) {
    *(undefined1 *)(param_1 + iVar1 + -1) = 0;
  }
  return;
}


