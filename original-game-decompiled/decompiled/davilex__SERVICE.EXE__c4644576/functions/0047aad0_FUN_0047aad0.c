
/* ==== FUN_0047aad0 @ 0047aad0 ==== 
 * signature: undefined __register FUN_0047aad0(undefined4 * param_1, char param_2)
 * body: 0047aad0-0047ab09
 */

void FUN_0047aad0(undefined4 *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_0047aa90((int)param_1);
  if (bVar1 != (bool)param_2) {
    if (param_2 == '\0') {
      (**(code **)*param_1)();
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfe;
    }
    else {
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
    }
  }
  return;
}


