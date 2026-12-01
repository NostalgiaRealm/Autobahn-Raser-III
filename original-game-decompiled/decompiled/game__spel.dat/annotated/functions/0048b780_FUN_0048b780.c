
/* ==== FUN_0048b780 @ 0048b780 ==== 
 * signature: undefined __stdcall FUN_0048b780(int param_1, uint * param_2)
 * body: 0048b780-0048b7bf
 */

void FUN_0048b780(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0048b770(param_2);
  if (((char)uVar1 != '\0') && (iVar2 = FUN_0049f2c0(param_1), iVar2 == 1)) {
    uVar1 = *param_2;
    if (uVar1 != 0x1000001) {
      if (uVar1 == 0x1000002) {
        *param_2 = 3;
        return;
      }
      if (uVar1 != 0x1000003) {
        return;
      }
    }
    *param_2 = 2;
  }
  return;
}


