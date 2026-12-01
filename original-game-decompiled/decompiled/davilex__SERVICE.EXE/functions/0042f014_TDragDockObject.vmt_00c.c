
/* ==== TDragDockObject.vmt_00c @ 0042f014 ==== 
 * signature: undefined TDragDockObject.vmt_00c(void)
 * body: 0042f014-0042f075
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDragDockObject_vmt_00c(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  
  bVar5 = 0;
  TBaseDragControlObject_vmt_00c(param_1,param_2);
  uVar1 = FUN_00403398(param_2,(int)FUN_0042cb3c);
  if ((char)uVar1 != '\0') {
    *(char *)(param_1 + 0x48) = (char)param_2[0x12];
    *(int *)(param_1 + 0x4c) = param_2[0x13];
    *(char *)(param_1 + 0x60) = (char)param_2[0x18];
    piVar3 = param_2 + 0xe;
    piVar4 = (int *)(param_1 + 0x38);
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + (uint)bVar5 * -2 + 1;
      piVar4 = piVar4 + (uint)bVar5 * -2 + 1;
    }
    piVar3 = param_2 + 0x14;
    piVar4 = (int *)(param_1 + 0x50);
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + (uint)bVar5 * -2 + 1;
      piVar4 = piVar4 + (uint)bVar5 * -2 + 1;
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 8))(*(int **)(param_1 + 0x34),param_2[0xd]);
  }
  return;
}


