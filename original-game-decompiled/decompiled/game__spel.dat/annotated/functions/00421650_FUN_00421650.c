
/* ==== FUN_00421650 @ 00421650 ==== 
 * signature: undefined4 __cdecl FUN_00421650(int param_1)
 * body: 00421650-004216c3
 */

undefined4 __cdecl FUN_00421650(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x294;
  FUN_00405bb0((&DAT_00629798)[param_1 * 0xa5],
               (&DAT_00629798 + param_1 * 0xa5)
               [*(int *)(&DAT_00629994 + param_1 * 0x294) * 4 + 0x3f]);
  if (*(int *)(&DAT_006299bc + iVar1) == 0) {
    if ((*(int *)(&DAT_006297f8 + iVar1) == *(int *)(&DAT_00629a00 + iVar1) + -1) ||
       (*(int *)(&DAT_006297f8 + iVar1) == *(int *)(&DAT_00629a00 + iVar1) + 1)) {
      return 1;
    }
  }
  return 0;
}


