
/* ==== FUN_00556d60 @ 00556d60 ==== 
 * signature: undefined __stdcall FUN_00556d60(void * param_1, int param_2)
 * body: 00556d60-00556da7
 */

/* WARNING: Removing unreachable block (ram,0x00556d91) */

void FUN_00556d60(void *param_1,int param_2)

{
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    if (*(int *)(param_2 + 0x34) != 0) break;
    if (*(int *)(param_2 + 0x38) != 0) {
      FUN_00556d60(param_1,*(int *)(param_2 + 0x38));
    }
    param_2 = *(int *)(param_2 + 0x3c);
  }
  FUN_00565970(param_1,*(undefined4 *)(param_2 + 0x34));
  return;
}


