
/* ==== FUN_004aa030 @ 004aa030 ==== 
 * signature: undefined __register FUN_004aa030(int param_1, int param_2)
 * body: 004aa030-004aa099
 */

void FUN_004aa030(int param_1,int param_2)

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
     *(char *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x224) == '\0')) {
    local_2c = 0x10;
    local_8 = param_2;
    local_28 = FUN_004aa170(param_1);
    local_24 = 0;
    pHVar1 = (HWND)FUN_004a9ca8(param_1);
    FUN_004236c0(pHVar1,(LPARAM)&local_2c);
    LVar2 = FUN_004aa170(param_1);
    WVar3 = FUN_004aa170(param_1);
    piVar4 = (int *)FUN_004a9c7c(param_1);
    FUN_004ab898(piVar4,WVar3,LVar2);
  }
  return;
}


