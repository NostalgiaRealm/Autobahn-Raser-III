
/* ==== FUN_00497550 @ 00497550 ==== 
 * signature: undefined __fastcall FUN_00497550(int param_1)
 * body: 00497550-004976dd
 */

/* WARNING: Removing unreachable block (ram,0x004975d2) */
/* WARNING: Removing unreachable block (ram,0x0049763e) */
/* WARNING: Removing unreachable block (ram,0x00497628) */
/* WARNING: Removing unreachable block (ram,0x00497612) */
/* WARNING: Removing unreachable block (ram,0x00497654) */
/* WARNING: Removing unreachable block (ram,0x004975f2) */
/* WARNING: Removing unreachable block (ram,0x004975d9) */
/* WARNING: Removing unreachable block (ram,0x00497657) */
/* WARNING: Recovered jumptable eliminated as dead code */

void __fastcall FUN_00497550(int param_1)

{
  int iVar1;
  float10 fVar2;
  longlong lVar3;
  float fVar4;
  
  (**(code **)(**(int **)(param_1 + 0x24) + 0x20))(0);
  (**(code **)(**(int **)(param_1 + 0x28) + 0x20))(0);
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))(0);
  (**(code **)(**(int **)(param_1 + 0x30) + 0x20))(0);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x20))(0);
  (**(code **)(**(int **)(param_1 + 0x20) + 0x20))(0);
  (**(code **)(**(int **)(param_1 + 0x38) + 0x20))(0);
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x20))();
  (**(code **)(**(int **)(param_1 + 0x40) + 0x20))(0);
  (**(code **)(**(int **)(param_1 + 0x44) + 0x20))(0);
  (**(code **)(**(int **)(param_1 + 0x48) + 0x20))(0);
  FUN_00497350(param_1);
  fVar2 = FUN_004aa1c0(0x76d660);
  fVar4 = (float)fVar2;
  FUN_004aa1c0(0x76d660);
  lVar3 = __ftol();
  iVar1 = FUN_00429470(DAT_00756808);
  if (iVar1 == 0) {
    if (0.4 < fVar4 - (float)(int)lVar3) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x20))(1);
      FUN_004973a0(param_1);
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x20) + 0x20))(0);
  }
  FUN_004973a0(param_1);
  return;
}


