
/* ==== FUN_0046c644 @ 0046c644 ==== 
 * signature: undefined __register FUN_0046c644(int * param_1)
 * body: 0046c644-0046c69f
 */

void FUN_0046c644(int *param_1)

{
  byte bVar1;
  
  (**(code **)(*param_1 + 0x40))();
  (**(code **)(*param_1 + 0x5c))(param_1,7,0);
  bVar1 = *(char *)((int)param_1 + 0x8d) - 2;
  if (bVar1 < 2) {
    FUN_0046b53c(param_1);
    if (*(char *)((int)param_1 + 0x92) == '\0') {
      (**(code **)(*param_1 + 0x1ac))();
      return;
    }
    (**(code **)(*param_1 + 0x1e4))();
  }
  else if (bVar1 == 2) {
    (**(code **)(*param_1 + 0x1e4))();
  }
  return;
}


