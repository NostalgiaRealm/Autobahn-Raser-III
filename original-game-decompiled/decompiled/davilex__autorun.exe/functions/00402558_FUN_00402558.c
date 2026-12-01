
/* ==== FUN_00402558 @ 00402558 ==== 
 * signature: undefined __register FUN_00402558(int param_1)
 * body: 00402558-0040256d
 */

void FUN_00402558(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_00410010)();
    if (iVar1 == 0) {
      FUN_004025d8(1);
      return;
    }
  }
  return;
}


