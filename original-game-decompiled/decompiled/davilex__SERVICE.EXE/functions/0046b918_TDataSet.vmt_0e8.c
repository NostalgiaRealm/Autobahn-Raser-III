
/* ==== TDataSet.vmt_0e8 @ 0046b918 ==== 
 * signature: bool __register TDataSet.vmt_0e8(int * param_1)
 * body: 0046b918-0046b9bc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TDataSet_vmt_0e8(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  uVar4 = 1;
  if (0 < param_1[0x11]) {
    (**(code **)(*param_1 + 300))(param_1,param_1[0x11] + -1);
    if ((*(char *)((int)param_1 + 0x8d) == '\x03') && (param_1[0x13] == param_1[0x12])) {
      uVar3 = FUN_0046bc34((int)param_1);
      cVar2 = (**(code **)(*param_1 + 0x15c))(param_1,uVar3);
      if (cVar2 == '\0') {
        uVar4 = 0;
      }
    }
  }
  cVar2 = (**(code **)(*param_1 + 0x160))
                    (param_1,*(undefined4 *)(param_1[0x14] + param_1[0x11] * 4),uVar4,1);
  bVar5 = cVar2 == '\0';
  if (bVar5) {
    iVar1 = param_1[0x11];
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0xc0))();
    }
    else if (iVar1 < param_1[0x10]) {
      param_1[0x11] = param_1[0x11] + 1;
    }
    else {
      FUN_0046bbdc((int)param_1,0,iVar1);
    }
    param_1[0x13] = param_1[0x11] + -1;
    bVar5 = true;
  }
  else {
    FUN_0046bca0((int)param_1);
  }
  return bVar5;
}


