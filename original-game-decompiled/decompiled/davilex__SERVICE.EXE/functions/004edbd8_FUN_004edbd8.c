
/* ==== FUN_004edbd8 @ 004edbd8 ==== 
 * signature: undefined __register FUN_004edbd8(int param_1, int * param_2)
 * body: 004edbd8-004edc51
 */

void FUN_004edbd8(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  
  if ((*(HANDLE *)(param_1 + 0x28) != (HANDLE)0x0) && (*param_2 < *(int *)(param_1 + 0x24))) {
    iVar1 = FUN_004094c0(*(HANDLE *)(param_1 + 0x28),*param_2,0);
    if (iVar1 == -1) {
      uVar2 = FUN_004eb174((int *)&DAT_004ea85c,'\x01',*(undefined4 *)(param_1 + 0x20));
      FUN_0040390c(uVar2);
    }
    DVar3 = FUN_00409468(*(HANDLE *)(param_1 + 0x28),param_2 + 3,0x1000);
    if (DVar3 != 0x1000) {
      uVar2 = FUN_004eb228((int *)&DAT_004ea8b8,'\x01',0x1000,*(undefined4 *)(param_1 + 0x20));
      FUN_0040390c(uVar2);
    }
    return;
  }
  FUN_00402ea0(param_2 + 3,0x1000,0);
  return;
}


