
/* ==== TField.vmt_060 @ 004651a0 ==== 
 * signature: undefined4 __register TField.vmt_060(int * param_1)
 * body: 004651a0-004651e3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TField_vmt_060(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x6c))();
  if (0 < iVar1) {
    if (*(char *)(param_1[9] + 0x8d) == '\x04') {
      uVar2 = FUN_0046554c((int)param_1);
      return uVar2;
    }
    if ((*(char *)((int)param_1 + 0x31) == '\0') &&
       (uVar2 = (**(code **)(*(int *)param_1[9] + 0xcc))(), (char)uVar2 != '\0')) {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return 0;
}


