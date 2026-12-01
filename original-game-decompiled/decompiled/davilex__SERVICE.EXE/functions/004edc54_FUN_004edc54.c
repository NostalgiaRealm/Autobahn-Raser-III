
/* ==== FUN_004edc54 @ 004edc54 ==== 
 * signature: undefined __register FUN_004edc54(int param_1, LONG * param_2)
 * body: 004edc54-004edccc
 */

void FUN_004edc54(int param_1,LONG *param_2)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_004edb28(param_1);
  }
  iVar1 = FUN_004094c0(*(HANDLE *)(param_1 + 0x28),*param_2,0);
  if (iVar1 == -1) {
    uVar2 = FUN_004eb174((int *)&DAT_004ea85c,'\x01',*(undefined4 *)(param_1 + 0x20));
    FUN_0040390c(uVar2);
  }
  DVar3 = FUN_00409494(*(HANDLE *)(param_1 + 0x28),param_2 + 3,0x1000);
  if (DVar3 != 0x1000) {
    uVar2 = FUN_004eb2ec((int *)&DAT_004ea914,'\x01',0x1000,*(undefined4 *)(param_1 + 0x20));
    FUN_0040390c(uVar2);
  }
  if (*(int *)(param_1 + 0x24) < *param_2 + 0x1000) {
    *(LONG *)(param_1 + 0x24) = *param_2 + 0x1000;
  }
  return;
}


