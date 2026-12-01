
/* ==== TCustomConnection.vmt_048 @ 004685f4 ==== 
 * signature: undefined TCustomConnection.vmt_048(void)
 * body: 004685f4-0046867a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomConnection_vmt_048(int *param_1,byte param_2)

{
  byte bVar1;
  
  if (((*(byte *)(param_1 + 8) & 2) != 0 & param_2) == 0) {
    bVar1 = (**(code **)(*param_1 + 0x38))();
    if (param_2 != bVar1) {
      if (param_2 == 0) {
        if (*(short *)((int)param_1 + 0x52) != 0) {
          (*(code *)param_1[0x14])(param_1[0x15],param_1);
        }
        FUN_00468688((int)param_1,0);
        (**(code **)(*param_1 + 0x34))();
        if (*(short *)((int)param_1 + 0x42) != 0) {
          (*(code *)param_1[0x10])(param_1[0x11],param_1);
        }
      }
      else {
        if (*(short *)((int)param_1 + 0x4a) != 0) {
          (*(code *)param_1[0x12])(param_1[0x13],param_1);
        }
        (**(code **)(*param_1 + 0x30))();
        FUN_00468688((int)param_1,1);
        if (*(short *)((int)param_1 + 0x3a) != 0) {
          (*(code *)param_1[0xe])(param_1[0xf],param_1);
        }
      }
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x31) = 1;
  }
  return;
}


