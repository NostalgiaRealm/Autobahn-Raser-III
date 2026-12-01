
/* ==== TDataSet.vmt_184 @ 00473650 ==== 
 * signature: undefined TDataSet.vmt_184(void)
 * body: 00473650-004736c7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_184(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  
  if ((param_2 == param_1[0x13]) && (param_1[0x1e] == 0)) {
    return;
  }
  iVar1 = param_1[0x1e];
  if ((iVar1 != 0) && (*(char *)(*(int *)(iVar1 + 0x28) + 0x8d) != '\x03')) {
    FUN_00473a6c(*(int **)(iVar1 + 0x28));
  }
  uVar2 = *(undefined4 *)(param_1[0x14] + param_2 * 4);
  cVar3 = (**(code **)(*param_1 + 0x1b4))(param_1,uVar2);
  if (cVar3 != '\0') {
    if (cVar3 == '\x01') {
      (**(code **)(*param_1 + 0x1cc))();
      goto LAB_004736c1;
    }
    if (cVar3 == '\x02') {
      (**(code **)(*param_1 + 0x1e0))();
      goto LAB_004736c1;
    }
    if (cVar3 != '\x03') goto LAB_004736c1;
  }
  (**(code **)(*param_1 + 0x1ec))(param_1,uVar2);
LAB_004736c1:
  param_1[0x13] = param_2;
  return;
}


