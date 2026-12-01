
/* ==== FUN_00535f20 @ 00535f20 ==== 
 * signature: undefined __fastcall FUN_00535f20(undefined4 * param_1)
 * body: 00535f20-00535fae
 */

void __fastcall FUN_00535f20(undefined4 *param_1)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6238;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cbad4;
  iVar4 = param_1[1];
  iVar3 = 0;
  local_4 = 0;
  if ((param_1[2] & 0xffffff) != 0) {
LAB_00535f5c:
    do {
      if (iVar4 < 0) {
        pvVar2 = (LPVOID)0x0;
      }
      else {
        iVar1 = iVar4 * 8;
        iVar4 = iVar4 + -1;
        pvVar2 = *(LPVOID *)(param_1[3] + 4 + iVar1);
        if (pvVar2 == (LPVOID)0x0) goto LAB_00535f5c;
      }
      FUN_00599079(pvVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(param_1[2] & 0xffffff));
  }
  local_4 = 0xffffffff;
  FUN_0053b8e0(param_1);
  ExceptionList = local_c;
  return;
}


