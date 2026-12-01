
/* ==== FUN_0044539c @ 0044539c ==== 
 * signature: undefined __register FUN_0044539c(int * param_1)
 * body: 0044539c-004453e2
 */

void FUN_0044539c(int *param_1)

{
  HANDLE pvVar1;
  
  if ((PTR_DAT_00524718[9] != '\0') && (*(char *)((int)param_1 + 0x35) != '\0')) {
    pvVar1 = FUN_004404d4((POINT *)(param_1 + 0x12));
    if (pvVar1 == (HANDLE)0x0) {
      TMainMenu_set_BiDiMode(param_1,*(char *)(*(int *)PTR_DAT_00524514 + 0x28));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
    else {
      TMainMenu_set_BiDiMode(param_1,*(char *)((int)pvVar1 + 0x4f));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
  }
  return;
}


