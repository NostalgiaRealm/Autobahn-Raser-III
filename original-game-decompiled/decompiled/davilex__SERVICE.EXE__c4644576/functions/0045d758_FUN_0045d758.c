
/* ==== FUN_0045d758 @ 0045d758 ==== 
 * signature: undefined __register FUN_0045d758(int * param_1)
 * body: 0045d758-0045d7f6
 */

void FUN_0045d758(int *param_1)

{
  HWND pHVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  UINT UVar5;
  WPARAM WVar6;
  undefined4 *puVar7;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  int *local_8;
  
  puVar7 = &local_18;
  WVar6 = 0;
  UVar5 = 0xb2;
  local_8 = param_1;
  pHVar1 = (HWND)FUN_004386b4(param_1);
  SendMessageA(pHVar1,UVar5,WVar6,(LPARAM)puVar7);
  iVar2 = TForm_get_ClientHeight(local_8);
  local_c = iVar2 + 1;
  if (SCARRY4(iVar2,1)) {
    local_c = thunk_FUN_00402868(local_c);
  }
  iVar2 = TForm_get_ClientWidth(local_8);
  uVar3 = iVar2 - *(int *)(local_8[0x8b] + 0x38);
  if (SBORROW4(iVar2,*(int *)(local_8[0x8b] + 0x38))) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  uVar4 = uVar3 - 2;
  if (SBORROW4(uVar3,2)) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  local_14 = 0;
  local_18 = 0;
  puVar7 = &local_18;
  WVar6 = 0;
  UVar5 = 0xb4;
  local_10 = uVar4;
  pHVar1 = (HWND)FUN_004386b4(local_8);
  SendMessageA(pHVar1,UVar5,WVar6,(LPARAM)puVar7);
  puVar7 = &local_18;
  WVar6 = 0;
  UVar5 = 0xb2;
  pHVar1 = (HWND)FUN_004386b4(local_8);
  SendMessageA(pHVar1,UVar5,WVar6,(LPARAM)puVar7);
  return;
}


