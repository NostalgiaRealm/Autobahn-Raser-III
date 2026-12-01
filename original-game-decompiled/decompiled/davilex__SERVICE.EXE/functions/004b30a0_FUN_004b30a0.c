
/* ==== FUN_004b30a0 @ 004b30a0 ==== 
 * signature: undefined __register FUN_004b30a0(int * param_1)
 * body: 004b30a0-004b30c5
 */

void FUN_004b30a0(int *param_1)

{
  bool bVar1;
  
  bVar1 = FUN_004b17ec((int)param_1);
  if (bVar1) {
    (**(code **)(*param_1 + 0x48))();
    (**(code **)(*param_1 + 0x3c))();
  }
  return;
}


