
/* ==== FUN_0047ab0c @ 0047ab0c ==== 
 * signature: undefined __register FUN_0047ab0c(int * param_1, char param_2)
 * body: 0047ab0c-0047ab46
 */

void FUN_0047ab0c(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_0047aab0((int)param_1);
  if (bVar1 != (bool)param_2) {
    if (param_2 == '\0') {
      (**(code **)(*param_1 + 4))();
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfb;
    }
    else {
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
    }
  }
  return;
}


