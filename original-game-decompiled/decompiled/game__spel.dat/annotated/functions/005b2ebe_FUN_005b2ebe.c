
/* ==== FUN_005b2ebe @ 005b2ebe ==== 
 * signature: undefined4 __cdecl FUN_005b2ebe(undefined4 param_1)
 * body: 005b2ebe-005b2ed8
 */

undefined4 __cdecl FUN_005b2ebe(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_007a8c2c != (code *)0x0) {
    iVar1 = (*DAT_007a8c2c)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


