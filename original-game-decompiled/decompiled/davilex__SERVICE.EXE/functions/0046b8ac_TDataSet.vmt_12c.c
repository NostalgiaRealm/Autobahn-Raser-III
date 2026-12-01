
/* ==== TDataSet.vmt_12c @ 0046b8ac ==== 
 * signature: undefined TDataSet.vmt_12c(void)
 * body: 0046b8ac-0046b917
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_12c(int *param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  
  if ((param_2 == param_1[0x13]) && (param_1[0x1e] == 0)) {
    return;
  }
  if (param_1[0x1e] != 0) {
    FUN_0046bc8c(*(int **)(param_1[0x1e] + 0x24));
  }
  uVar1 = *(undefined4 *)(param_1[0x14] + param_2 * 4);
  cVar2 = (**(code **)(*param_1 + 0x15c))(param_1,uVar1);
  if (cVar2 != '\0') {
    if (cVar2 == '\x01') {
      (**(code **)(*param_1 + 0x174))();
      goto LAB_0046b911;
    }
    if (cVar2 == '\x02') {
      (**(code **)(*param_1 + 0x188))();
      goto LAB_0046b911;
    }
    if (cVar2 != '\x03') goto LAB_0046b911;
  }
  (**(code **)(*param_1 + 0x194))(param_1,uVar1);
LAB_0046b911:
  param_1[0x13] = param_2;
  return;
}


