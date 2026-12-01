
/* ==== FUN_005035f8 @ 005035f8 ==== 
 * signature: undefined __register FUN_005035f8(int param_1, char param_2)
 * body: 005035f8-0050362a
 */

void FUN_005035f8(int param_1,char param_2)

{
  if (param_2 == '\0') {
    if (0 < *(int *)(param_1 + 4)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
    }
  }
  else if (*PTR_DAT_00524284 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return;
  }
  return;
}


