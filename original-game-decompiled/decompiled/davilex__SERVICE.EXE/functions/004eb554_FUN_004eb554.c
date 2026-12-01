
/* ==== FUN_004eb554 @ 004eb554 ==== 
 * signature: undefined __register FUN_004eb554(int param_1, char param_2)
 * body: 004eb554-004eb586
 */

void FUN_004eb554(int param_1,char param_2)

{
  if (param_2 == '\0') {
    if (0 < *(int *)(param_1 + 4)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
    }
  }
  else if (*PTR_DAT_0050a5e8 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return;
  }
  return;
}


