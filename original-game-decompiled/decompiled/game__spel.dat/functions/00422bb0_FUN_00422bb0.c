
/* ==== FUN_00422bb0 @ 00422bb0 ==== 
 * signature: undefined4 __cdecl FUN_00422bb0(int param_1, undefined4 * param_2)
 * body: 00422bb0-00422bdd
 */

undefined4 __cdecl FUN_00422bb0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 0x50 + 8 + DAT_00770c68);
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  return 1;
}


