
/* ==== TField.vmt_060 @ 0046a4d8 ==== 
 * signature: undefined4 __register TField.vmt_060(int * param_1)
 * body: 0046a4d8-0046a51b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TField_vmt_060(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x74))();
  if (0 < iVar1) {
    if (*(char *)(param_1[10] + 0x8d) == '\x04') {
      uVar2 = FUN_0046a888((int)param_1);
      return uVar2;
    }
    if ((*(char *)((int)param_1 + 0x35) == '\0') &&
       (uVar2 = (**(code **)(*(int *)param_1[10] + 0x124))(), (char)uVar2 != '\0')) {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return 0;
}


