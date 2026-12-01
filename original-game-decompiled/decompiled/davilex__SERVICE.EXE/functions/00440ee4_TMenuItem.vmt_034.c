
/* ==== TMenuItem.vmt_034 @ 00440ee4 ==== 
 * signature: undefined TMenuItem.vmt_034(void)
 * body: 00440ee4-00440f1c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuItem_vmt_034(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1;
  if ((*(int *)(param_1 + 0x58) == 0) &&
     (uVar1 = FUN_00403398(*(int **)(param_1 + 4),(int)&PTR_TPersistent_vmt_000_0043eb58),
     (char)uVar1 != '\0')) {
    iVar2 = 0;
  }
  if (*(short *)(param_1 + 0x6e) != 0) {
    (**(code **)(param_1 + 0x6c))(*(undefined4 *)(param_1 + 0x70),param_1,iVar2,param_2);
  }
  return;
}


