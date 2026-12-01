
/* ==== FUN_1008_1a56 @ 1008:1a56 ==== 
 * signature: undefined __cdecl16far FUN_1008_1a56(undefined2 param_1, undefined2 param_2)
 * body: 1008:1a56-1008:1aa3
 */

void __cdecl16far FUN_1008_1a56(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) && (DAT_1018_058e == 0)) {
    uVar1 = LSTRLEN(unaff_CS,param_1);
    FILEWRITE(uVar1,param_2,param_1);
    FILEWRITE(2,0xb406,0x1010);
  }
  return;
}


