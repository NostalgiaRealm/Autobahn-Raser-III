
/* ==== FUN_004a142c @ 004a142c ==== 
 * signature: undefined __register FUN_004a142c(int param_1, int param_2)
 * body: 004a142c-004a1495
 */

void FUN_004a142c(int param_1,int param_2)

{
  HWND pHVar1;
  LPARAM LVar2;
  WPARAM WVar3;
  int *piVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_8;
  
  if ((param_2 != *(int *)(param_1 + 0x14)) &&
     (*(int *)(param_1 + 0x14) = param_2,
     *(char *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x220) == '\0')) {
    local_2c = 0x10;
    local_8 = param_2;
    local_28 = FUN_004a156c(param_1);
    local_24 = 0;
    pHVar1 = (HWND)FUN_004a1078(param_1);
    FUN_0042331c(pHVar1,(LPARAM)&local_2c);
    LVar2 = FUN_004a156c(param_1);
    WVar3 = FUN_004a156c(param_1);
    piVar4 = (int *)FUN_004a104c(param_1);
    FUN_004a2b30(piVar4,WVar3,LVar2);
  }
  return;
}


