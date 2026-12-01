
/* ==== FUN_00474458 @ 00474458 ==== 
 * signature: undefined __register FUN_00474458(int * param_1)
 * body: 00474458-004744b9
 */

void FUN_00474458(int *param_1)

{
  byte bVar1;
  
  (**(code **)(*param_1 + 0x84))();
  (**(code **)(*param_1 + 0xac))(param_1,7,0);
  bVar1 = *(char *)((int)param_1 + 0x8d) - 2;
  if (bVar1 < 2) {
    FUN_004732dc(param_1);
    if (*(char *)((int)param_1 + 0x92) == '\0') {
      (**(code **)(*param_1 + 0x208))();
      return;
    }
    (**(code **)(*param_1 + 0x240))();
  }
  else if (bVar1 == 2) {
    (**(code **)(*param_1 + 0x240))();
  }
  return;
}


