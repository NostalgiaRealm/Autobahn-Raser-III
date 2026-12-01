
/* ==== FUN_00559cb0 @ 00559cb0 ==== 
 * signature: undefined4 __cdecl FUN_00559cb0(int * param_1)
 * body: 00559cb0-00559ce5
 */

undefined4 __cdecl FUN_00559cb0(int *param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  FUN_00559630(&local_c,param_1);
  uVar1 = local_8;
  local_8 = 0;
  FUN_00559ab0(&local_c);
  return uVar1;
}


