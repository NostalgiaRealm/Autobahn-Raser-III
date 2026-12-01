
/* ==== TControl.vmt_054 @ 00433478 ==== 
 * signature: undefined4 __register TControl.vmt_054(int * param_1)
 * body: 00433478-004334a3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TControl_vmt_054(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x23] != 0) {
    iVar1 = (**(code **)(*param_1 + 0x58))();
    uVar2 = FUN_00403398((int *)param_1[0x23],iVar1);
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return 0;
}


