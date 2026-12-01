
/* ==== FUN_00497710 @ 00497710 ==== 
 * signature: undefined __fastcall FUN_00497710(int param_1)
 * body: 00497710-004977bd
 */

void __fastcall FUN_00497710(int param_1)

{
  FUN_004977c0(param_1);
  FUN_00497550(param_1);
  if (DAT_0076d534 == 1) {
    if (((byte)DAT_006009fc & 2) == 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x20))(0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x20))(0);
      if (DAT_0076d534 != 1) {
        return;
      }
    }
    if (((byte)DAT_006009fc & 1) == 0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x20))(0);
      (**(code **)(**(int **)(param_1 + 0x28) + 0x20))(0);
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))(0);
      (**(code **)(**(int **)(param_1 + 0x30) + 0x20))(0);
      (**(code **)(**(int **)(param_1 + 0x34) + 0x20))(0);
      (**(code **)(**(int **)(param_1 + 0x38) + 0x20))(0);
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x20))(0);
      (**(code **)(**(int **)(param_1 + 0x40) + 0x20))(0);
      (**(code **)(**(int **)(param_1 + 0x44) + 0x20))(0);
    }
  }
  return;
}


