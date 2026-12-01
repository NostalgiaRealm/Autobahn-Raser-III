
/* ==== FUN_00441f78 @ 00441f78 ==== 
 * signature: undefined __register FUN_00441f78(int * param_1, int * param_2)
 * body: 00441f78-00441fa1
 */

void FUN_00441f78(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    iVar1 = FUN_004033b0(param_2,(int)&PTR_TControl_vmt_000_0042d55c);
    TMainMenu_set_BiDiMode(param_1,*(char *)(iVar1 + 0x4f));
    *(undefined1 *)((int)param_1 + 0x35) = 1;
  }
  return;
}


