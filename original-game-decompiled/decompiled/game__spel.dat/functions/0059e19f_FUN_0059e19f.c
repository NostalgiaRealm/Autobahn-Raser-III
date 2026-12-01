
/* ==== FUN_0059e19f @ 0059e19f ==== 
 * signature: int __cdecl FUN_0059e19f(LPWSTR param_1, undefined4 * param_2, int param_3, byte * param_4)
 * body: 0059e19f-0059e22b
 */

int __cdecl FUN_0059e19f(LPWSTR param_1,undefined4 *param_2,int param_3,byte *param_4)

{
  uint uVar1;
  byte *pbVar2;
  int local_8;
  
  pbVar2 = (byte *)*param_2;
  local_8 = 0;
  if (param_4 == (byte *)0x0) {
    param_4 = &DAT_007a88d8;
  }
  if (param_1 == (LPWSTR)0x0) {
    while( true ) {
      uVar1 = FUN_0059dfe8((LPWSTR)((int)&param_1 + 2),pbVar2,0x7fffffff,param_4,(int *)0x0);
      if ((int)uVar1 < 0) break;
      if (uVar1 == 0) {
        return local_8;
      }
      local_8 = local_8 + 1;
      pbVar2 = pbVar2 + uVar1;
    }
    local_8 = -1;
  }
  else {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar1 = FUN_0059dfe8(param_1,pbVar2,0x7fffffff,param_4,(int *)0x0);
      if ((int)uVar1 < 0) {
        local_8 = -1;
        break;
      }
      if (uVar1 == 0) {
        pbVar2 = (byte *)0x0;
        break;
      }
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
      pbVar2 = pbVar2 + uVar1;
    }
    *param_2 = pbVar2;
  }
  return local_8;
}


