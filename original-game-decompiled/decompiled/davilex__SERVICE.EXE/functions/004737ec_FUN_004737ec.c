
/* ==== FUN_004737ec @ 004737ec ==== 
 * signature: undefined __register FUN_004737ec(undefined4 * param_1, char param_2)
 * body: 004737ec-00473825
 */

void FUN_004737ec(undefined4 *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_004737ac((int)param_1);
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


