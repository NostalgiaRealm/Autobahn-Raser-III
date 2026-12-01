
/* ==== FUN_00442908 @ 00442908 ==== 
 * signature: undefined __register FUN_00442908(int * param_1)
 * body: 00442908-0044294e
 */

void FUN_00442908(int *param_1)

{
  int *piVar1;
  
  if ((PTR_DAT_0050aa88[9] != '\0') && (*(char *)((int)param_1 + 0x35) != '\0')) {
    piVar1 = FUN_0043efcc((POINT *)(param_1 + 0x12));
    if (piVar1 == (int *)0x0) {
      TMainMenu_set_BiDiMode(param_1,*(char *)(*(int *)PTR_DAT_0050a880 + 0x28));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
    else {
      TMainMenu_set_BiDiMode(param_1,*(char *)((int)piVar1 + 0x4f));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
  }
  return;
}


