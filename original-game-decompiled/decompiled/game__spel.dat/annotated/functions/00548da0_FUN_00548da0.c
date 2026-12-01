
/* ==== FUN_00548da0 @ 00548da0 ==== 
 * signature: bool __stdcall FUN_00548da0(int param_1, int param_2)
 * body: 00548da0-00548dbf
 */

bool FUN_00548da0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0053b670(*(byte **)(param_1 + 4),*(byte **)(param_2 + 4));
  return (bool)('\x01' - (uVar1 != 0));
}


