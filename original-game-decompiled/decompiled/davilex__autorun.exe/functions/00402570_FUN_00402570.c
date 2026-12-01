
/* ==== FUN_00402570 @ 00402570 ==== 
 * signature: undefined __register FUN_00402570(int param_1)
 * body: 00402570-00402585
 */

void FUN_00402570(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_00410014)();
    if (iVar1 != 0) {
      FUN_004025d8(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}


