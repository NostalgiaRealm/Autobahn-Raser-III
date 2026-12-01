
/* ==== TDataSet.vmt_140 @ 004736c8 ==== 
 * signature: undefined4 __register TDataSet.vmt_140(int * param_1)
 * body: 004736c8-00473791
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TDataSet_vmt_140(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 local_10;
  
  local_10 = 1;
  if (param_1[0x11] < 1) {
    iVar1 = param_1[0x1e];
    if ((iVar1 != 0) && (*(char *)(*(int *)(iVar1 + 0x28) + 0x8d) != '\x03')) {
      FUN_00473a6c(*(int **)(iVar1 + 0x28));
    }
  }
  else {
    (**(code **)(*param_1 + 0x184))(param_1,param_1[0x11] + -1);
    if ((*(char *)((int)param_1 + 0x8d) == '\x03') && (param_1[0x13] == param_1[0x12])) {
      uVar4 = FUN_00473a14((int)param_1);
      cVar3 = (**(code **)(*param_1 + 0x1b4))(param_1,uVar4);
      if (cVar3 == '\0') {
        local_10 = 0;
      }
    }
  }
  iVar1 = *param_1;
  cVar3 = (**(code **)(iVar1 + 0x1b8))
                    (param_1,*(undefined4 *)(param_1[0x14] + param_1[0x11] * 4),local_10,1);
  bVar5 = cVar3 == '\0';
  if (bVar5) {
    iVar2 = param_1[0x11];
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x118))();
    }
    else if (iVar2 < param_1[0x10]) {
      param_1[0x11] = param_1[0x11] + 1;
    }
    else {
      FUN_004739bc((int)param_1,0,iVar2);
    }
    param_1[0x13] = param_1[0x11] + -1;
    bVar5 = true;
  }
  else {
    FUN_00473a84((int)param_1);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),bVar5);
}


