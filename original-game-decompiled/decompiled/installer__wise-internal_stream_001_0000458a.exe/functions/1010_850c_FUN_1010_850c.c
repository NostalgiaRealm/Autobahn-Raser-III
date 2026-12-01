
/* ==== FUN_1010_850c @ 1010:850c ==== 
 * signature: undefined2 __cdecl16far FUN_1010_850c(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:850c-1010:854d
 */

undefined2 __cdecl16far
FUN_1010_850c(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 local_6;
  
  local_6 = 0;
  uVar2 = 0;
  iVar1 = GLOBALALLOC(unaff_CS,param_3,param_4);
  *(int *)(param_1 + 0x1c) = iVar1;
  if (iVar1 != 0) {
    local_6 = GLOBALLOCK(0x1098,*(undefined2 *)(param_1 + 0x1c),uVar2);
  }
  return local_6;
}


