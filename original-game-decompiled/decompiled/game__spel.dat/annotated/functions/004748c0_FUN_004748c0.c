
/* ==== FUN_004748c0 @ 004748c0 ==== 
 * signature: undefined __cdecl FUN_004748c0(undefined4 * param_1, int * param_2)
 * body: 004748c0-004748fa
 */

void __cdecl FUN_004748c0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00770c00;
  iVar1 = *param_2;
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 4;
  param_1[4] = iVar1 * 0xf0 + 200 + iVar2;
  return;
}


