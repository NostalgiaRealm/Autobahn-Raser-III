
/* ==== FUN_004646f0 @ 004646f0 ==== 
 * signature: undefined __register FUN_004646f0(int param_1)
 * body: 004646f0-0046471d
 */

void FUN_004646f0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if ((piVar1 != (int *)0x0) && ((*(byte *)(piVar1 + 8) & 8) == 0)) {
    (**(code **)(*piVar1 + 0x5c))(piVar1,9,0);
  }
  if (*(short *)(param_1 + 0x12) != 0) {
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14),param_1);
  }
  return;
}


