
/* ==== FUN_004745f0 @ 004745f0 ==== 
 * signature: undefined __cdecl FUN_004745f0(undefined4 * param_1, int * param_2)
 * body: 004745f0-00474627
 */

void __cdecl FUN_004745f0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00770c00;
  iVar1 = *param_2;
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 4;
  param_1[4] = iVar1 * 0xf0 + 0x4c + iVar2;
  return;
}


