
/* ==== FUN_00444af0 @ 00444af0 ==== 
 * signature: undefined __register FUN_00444af0(int * param_1, int * param_2)
 * body: 00444af0-00444b19
 */

void FUN_00444af0(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    iVar1 = FUN_0040334c(param_2,(int)&PTR_TControl_vmt_000_0042e50c);
    TMainMenu_set_BiDiMode(param_1,*(char *)(iVar1 + 0x4f));
    *(undefined1 *)((int)param_1 + 0x35) = 1;
  }
  return;
}


