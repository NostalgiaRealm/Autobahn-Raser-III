
/* ==== FUN_0050ff00 @ 0050ff00 ==== 
 * signature: int * __fastcall FUN_0050ff00(int * param_1)
 * body: 0050ff00-00510048
 */

int * __fastcall FUN_0050ff00(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *unaff_retaddr;
  int local_14;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c3688;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_1 + 0x1c))(&local_14);
  pcStack_8 = (code *)0x0;
  uVar1 = FUN_00502190((int *)&stack0xffffffe8,unaff_retaddr);
  if ((char)uVar1 != '\0') {
    ExceptionList = pvStack_10;
    return param_1;
  }
  if ((unaff_retaddr[1] == 1) && (local_14 == 2)) {
    piVar2 = operator_new(0x10);
    if (piVar2 != (int *)0x0) {
      piVar2[1] = 0xc;
      piVar2[2] = 2;
      piVar2[3] = (int)param_1;
      *piVar2 = (int)&PTR_FUN_005cb2dc;
      ExceptionList = pvStack_10;
      return piVar2;
    }
  }
  else {
    if (unaff_retaddr[1] != 3) {
      ExceptionList = pvStack_10;
      return param_1;
    }
    if (local_14 == 1) {
      piVar2 = operator_new(0x10);
      if (piVar2 != (int *)0x0) {
        piVar2[1] = 0xc;
        piVar2[2] = 4;
        piVar2[3] = (int)param_1;
        *piVar2 = (int)&PTR_FUN_005cb2dc;
        ExceptionList = pvStack_10;
        return piVar2;
      }
    }
    else {
      if (local_14 != 2) {
        ExceptionList = pvStack_10;
        return param_1;
      }
      piVar2 = operator_new(0x10);
      if (piVar2 != (int *)0x0) {
        piVar2[1] = 0xc;
        piVar2[2] = 3;
        piVar2[3] = (int)param_1;
        *piVar2 = (int)&PTR_FUN_005cb2dc;
        ExceptionList = pvStack_10;
        return piVar2;
      }
    }
  }
  ExceptionList = pvStack_10;
  return (int *)0x0;
}


