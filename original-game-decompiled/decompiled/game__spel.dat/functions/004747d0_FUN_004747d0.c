
/* ==== FUN_004747d0 @ 004747d0 ==== 
 * signature: undefined __cdecl FUN_004747d0(undefined4 * param_1, int * param_2)
 * body: 004747d0-00474822
 */

void __cdecl FUN_004747d0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = DAT_00795e80 + *(int *)(*param_2 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9;
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 4;
  param_1[4] = iVar1 + 0x80;
  return;
}


