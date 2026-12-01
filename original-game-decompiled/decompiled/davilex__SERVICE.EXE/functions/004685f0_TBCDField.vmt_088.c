
/* ==== TBCDField.vmt_088 @ 004685f0 ==== 
 * signature: undefined TBCDField.vmt_088(void)
 * body: 004685f0-0046869c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBCDField_vmt_088(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  undefined2 uVar1;
  undefined1 auStack_104 [256];
  
  if ((*(char *)((int)param_1 + 0xd1) != '\0') &&
     (((float10)CONCAT44(param_5,param_4) < (float10)*(longlong *)(param_1 + 0x35) ||
      ((float10)*(longlong *)(param_1 + 0x37) < (float10)CONCAT44(param_5,param_4))))) {
    FUN_00466898((int)param_1);
  }
  uVar1 = (**(code **)(*param_1 + 0x78))();
  (**(code **)(*(int *)param_1[9] + 0x38))
            ((int *)param_1[9],auStack_104,param_1[0x39],uVar1,param_4,param_5);
  FUN_00465bf8((int)param_1,auStack_104);
  return;
}


