
/* ==== FUN_0044e540 @ 0044e540 ==== 
 * signature: undefined __register FUN_0044e540(int param_1, int * param_2, int param_3)
 * body: 0044e540-0044e64b
 */

void FUN_0044e540(int param_1,int *param_2,int param_3)

{
  POINT pt;
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  UINT local_30;
  byte local_2c;
  tagPOINT local_28;
  POINT local_20;
  int local_18 [2];
  
  FUN_00407de8(*(undefined4 *)(param_3 + 8),local_18);
  FUN_0043103c(param_2,local_18,&local_20.x);
  piVar1 = FUN_00430010(&local_20,'\x01');
  iVar2 = thunk_FUN_0044c615((int)piVar1);
  if ((iVar2 == 0) || (*(char *)(iVar2 + 0x85) == '\0')) {
    FUN_0044e6bc(param_1);
  }
  else {
    if (iVar2 == *(int *)(param_1 + 0x48)) {
      FUN_00407de8(*(undefined4 *)(param_3 + 8),local_18);
      FUN_0043103c(param_2,local_18,&local_20.x);
      pt.y = local_20.y;
      pt.x = local_20.x;
      BVar3 = PtInRect((RECT *)(param_1 + 0x4c),pt);
      if (BVar3 != 0) {
        return;
      }
    }
    local_2c = *(byte *)(param_1 + 0x40);
    if (local_2c == 0) {
      local_30 = *(UINT *)(param_1 + 0x60);
    }
    else {
      local_30 = *(UINT *)(param_1 + 0x68);
    }
    FUN_0043250c(iVar2,0xb041,(uint)local_2c,&local_30);
    if ((local_2c == 0) || (local_30 != 0)) {
      FUN_0044e6bc(param_1);
      *(byte *)(param_1 + 0x40) = local_2c;
      *(int *)(param_1 + 0x48) = iVar2;
      FUN_0044e4e8(param_1,local_30,0);
    }
    else {
      *(byte *)(param_1 + 0x40) = local_2c;
      *(int *)(param_1 + 0x48) = iVar2;
      GetCursorPos(&local_28);
      FUN_0044e89c(param_1,&local_28.x);
    }
  }
  return;
}


