
/* ==== FUN_004549a0 @ 004549a0 ==== 
 * signature: undefined4 __cdecl FUN_004549a0(undefined4 param_1, int param_2)
 * body: 004549a0-004549cf
 */

undefined4 __cdecl FUN_004549a0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)(param_2 + 0x28) != -1) &&
     (iVar1 = *(int *)(param_2 + 0x28) * 0xf0, *(int *)(iVar1 + 0x2c + DAT_00770c00) == 0)) {
    *(undefined4 *)(iVar1 + 0x2c + DAT_00770c00) = 1;
  }
  return 0;
}


