
/* ==== FUN_00406f00 @ 00406f00 ==== 
 * signature: undefined FUN_00406f00(void)
 * body: 00406f00-00406f86
 */

int FUN_00406f00(void)

{
  void *pvVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005ba8ad;
  local_c = ExceptionList;
  if (DAT_00625d24 == 0) {
    ExceptionList = &local_c;
    pvVar1 = operator_new(0xf0);
    local_4 = 0;
    if (pvVar1 == (void *)0x0) {
      DAT_00625d24 = 0;
    }
    else {
      DAT_00625d24 = FUN_00406d20(pvVar1);
    }
    local_4 = 0xffffffff;
    FUN_004aa350((uint)(DAT_00625d24 != 0),(byte *)s___s___d_Not_enough_memory_to_cre_005e6284);
  }
  ExceptionList = local_c;
  return DAT_00625d24;
}


