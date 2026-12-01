
/* ==== FUN_00421470 @ 00421470 ==== 
 * signature: undefined4 __cdecl FUN_00421470(int param_1)
 * body: 00421470-004214bc
 */

int __cdecl FUN_00421470(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x294;
  if ((*(float *)(&DAT_006297a4 + param_1 * 0x294) <= 5.0) ||
     (param_1 = 1, *(float *)(&DAT_00629804 + iVar1) <= 5.0)) {
    param_1 = 0;
  }
  return param_1;
}


