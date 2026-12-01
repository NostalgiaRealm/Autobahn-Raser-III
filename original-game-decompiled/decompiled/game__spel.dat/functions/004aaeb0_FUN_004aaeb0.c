
/* ==== FUN_004aaeb0 @ 004aaeb0 ==== 
 * signature: int __cdecl FUN_004aaeb0(int param_1, int param_2)
 * body: 004aaeb0-004aaedc
 */

int __cdecl FUN_004aaeb0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 - param_2 >> 0x1f;
  iVar1 = (param_1 - param_2 ^ uVar2) - uVar2;
  if (DAT_00770cb4 / 2 < iVar1) {
    return DAT_00770cb4 - iVar1;
  }
  return iVar1;
}


