
/* ==== FUN_004b3078 @ 004b3078 ==== 
 * signature: undefined __register FUN_004b3078(int * param_1)
 * body: 004b3078-004b309d
 */

void FUN_004b3078(int *param_1)

{
  bool bVar1;
  
  bVar1 = FUN_004b17ec((int)param_1);
  if (!bVar1) {
    (**(code **)(*param_1 + 0x38))();
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


