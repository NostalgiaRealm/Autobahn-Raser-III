
/* ==== FUN_00584bc0 @ 00584bc0 ==== 
 * signature: undefined __cdecl FUN_00584bc0(int param_1, undefined4 param_2)
 * body: 00584bc0-00584bf7
 */

void __cdecl FUN_00584bc0(int param_1,undefined4 param_2)

{
  FUN_0055c480(param_1);
  FUN_00560b70(param_1,&DAT_007a73c0);
  DAT_007a73c4 = DAT_007a73c4 + 1;
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x400;
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}


