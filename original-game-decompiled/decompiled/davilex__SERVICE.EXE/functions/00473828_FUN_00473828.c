
/* ==== FUN_00473828 @ 00473828 ==== 
 * signature: undefined __register FUN_00473828(int * param_1, char param_2)
 * body: 00473828-00473862
 */

void FUN_00473828(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_004737cc((int)param_1);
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


