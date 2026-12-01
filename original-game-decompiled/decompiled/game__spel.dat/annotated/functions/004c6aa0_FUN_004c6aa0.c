
/* ==== FUN_004c6aa0 @ 004c6aa0 ==== 
 * signature: int __cdecl FUN_004c6aa0(int param_1, int param_2, int param_3)
 * body: 004c6aa0-004c6ad1
 */

int __cdecl FUN_004c6aa0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 == (param_2 >> 1) + param_2) {
    for (; param_2 != DAT_007962a4; param_2 = param_2 >> 1) {
      if (param_2 <= param_3) {
        iVar1 = iVar1 + 1;
      }
    }
    return iVar1;
  }
  return iVar1;
}


