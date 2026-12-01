
/* ==== FUN_004f3570 @ 004f3570 ==== 
 * signature: int * __cdecl FUN_004f3570(int * param_1, uint param_2)
 * body: 004f3570-004f3621
 */

int * __cdecl FUN_004f3570(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_005c0ff7;
  local_c = ExceptionList;
  local_4 = 2;
  if (DAT_007a88b4 == 0) {
    DAT_007a88ac = DAT_007a88ac + 1;
    DAT_007a88b4 = DAT_007a88ac;
  }
  ExceptionList = &local_c;
  piVar2 = FUN_0059b21c();
  iVar1 = *piVar2;
  *param_1 = iVar1;
  if (*(int *)(iVar1 + 4) != -1) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  local_4 = local_4 & 0xffffff00;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    if ((iVar1 != 0) && (iVar1 != -1)) {
      *(int *)(param_2 + 4) = iVar1 + -1;
    }
    puVar3 = (undefined4 *)(~-(uint)(*(int *)(param_2 + 4) != 0) & param_2);
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
  }
  ExceptionList = local_c;
  return param_1;
}


