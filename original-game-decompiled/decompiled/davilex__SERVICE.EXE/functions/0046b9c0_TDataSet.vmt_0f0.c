
/* ==== TDataSet.vmt_0f0 @ 0046b9c0 ==== 
 * signature: undefined TDataSet.vmt_0f0(void)
 * body: 0046b9c0-0046ba34
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TDataSet_vmt_0f0(int *param_1)

{
  int iVar1;
  char cVar2;
  
  if (0 < param_1[0x11]) {
    (**(code **)(*param_1 + 300))(param_1,0);
  }
  iVar1 = *param_1;
  cVar2 = (**(code **)(iVar1 + 0x160))
                    (param_1,*(undefined4 *)(param_1[0x14] + param_1[0x11] * 4),2,1);
  if (cVar2 == '\0') {
    if (param_1[0x11] == 0) {
      (**(code **)(*param_1 + 0xc0))();
    }
    else {
      FUN_0046bbdc((int)param_1,param_1[0x11],0);
      if (param_1[0x11] < param_1[0x10]) {
        param_1[0x11] = param_1[0x11] + 1;
        param_1[0x12] = param_1[0x12] + 1;
      }
    }
    param_1[0x13] = 0;
  }
  else {
    FUN_0046bca0((int)param_1);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),cVar2 == '\0');
}


