
/* ==== FUN_0055ab70 @ 0055ab70 ==== 
 * signature: undefined __stdcall FUN_0055ab70(void)
 * body: 0055ab70-0055abbd
 */

void FUN_0055ab70(void)

{
  int *piVar1;
  int local_4;
  
  local_4 = 0;
  if (DAT_007a7530 != 0) {
    piVar1 = (int *)(DAT_007a7530 + 4);
    local_4 = *(int *)(DAT_007a7530 + 4);
    while (local_4 != 0) {
      piVar1 = piVar1 + 1;
      FUN_0055a500(&local_4);
      local_4 = *piVar1;
    }
  }
  FUN_0055a500(&DAT_007a7530);
  return;
}


