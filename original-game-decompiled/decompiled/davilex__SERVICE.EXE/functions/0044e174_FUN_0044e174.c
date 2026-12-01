
/* ==== FUN_0044e174 @ 0044e174 ==== 
 * signature: int * __register FUN_0044e174(int param_1)
 * body: 0044e174-0044e1f7
 */

int * FUN_0044e174(int param_1)

{
  int *piVar1;
  HANDLE pvVar2;
  tagPOINT tStack_14;
  
  GetCursorPos(&tStack_14);
  piVar1 = FUN_00430010(&tStack_14,'\x01');
  if ((piVar1 != (int *)0x0) && ((*(byte *)(piVar1 + 8) & 0x10) != 0)) {
    piVar1 = (int *)0x0;
  }
  pvVar2 = FUN_0042ea90();
  if (piVar1 != *(int **)(param_1 + 0x34)) {
    if (((*(int *)(param_1 + 0x34) != 0) && (pvVar2 == (HANDLE)0x0)) ||
       ((pvVar2 != (HANDLE)0x0 && (pvVar2 == *(HANDLE *)(param_1 + 0x34))))) {
      FUN_0043250c(*(int *)(param_1 + 0x34),0xb014,0,0);
    }
    *(int **)(param_1 + 0x34) = piVar1;
    if (((*(int *)(param_1 + 0x34) != 0) && (pvVar2 == (HANDLE)0x0)) ||
       ((pvVar2 != (HANDLE)0x0 && (pvVar2 == *(HANDLE *)(param_1 + 0x34))))) {
      FUN_0043250c(*(int *)(param_1 + 0x34),0xb013,0,0);
    }
  }
  return piVar1;
}


