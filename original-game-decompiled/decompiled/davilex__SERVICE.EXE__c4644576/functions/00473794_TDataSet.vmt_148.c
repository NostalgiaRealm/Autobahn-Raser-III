
/* ==== TDataSet.vmt_148 @ 00473794 ==== 
 * signature: undefined TDataSet.vmt_148(void)
 * body: 00473794-00473808
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TDataSet_vmt_148(int *param_1)

{
  int iVar1;
  char cVar2;
  
  if (0 < param_1[0x11]) {
    (**(code **)(*param_1 + 0x184))(param_1,0);
  }
  iVar1 = *param_1;
  cVar2 = (**(code **)(iVar1 + 0x1b8))
                    (param_1,*(undefined4 *)(param_1[0x14] + param_1[0x11] * 4),2,1);
  if (cVar2 == '\0') {
    if (param_1[0x11] == 0) {
      (**(code **)(*param_1 + 0x118))();
    }
    else {
      FUN_004739bc((int)param_1,param_1[0x11],0);
      if (param_1[0x11] < param_1[0x10]) {
        param_1[0x11] = param_1[0x11] + 1;
        param_1[0x12] = param_1[0x12] + 1;
      }
    }
    param_1[0x13] = 0;
  }
  else {
    FUN_00473a84((int)param_1);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),cVar2 == '\0');
}


