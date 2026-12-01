
/* ==== FUN_004748b1 @ 004748b1 ==== 
 * signature: undefined __stdcall FUN_004748b1(undefined4 * param_1, int * param_2)
 * body: 004748b1-004748bf
 */

void FUN_004748b1(undefined4 *param_1,int *param_2)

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


