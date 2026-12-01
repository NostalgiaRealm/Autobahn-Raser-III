
/* ==== FUN_005036ab @ 005036ab ==== 
 * signature: undefined __stdcall FUN_005036ab(void * param_1, int * param_2)
 * body: 005036ab-005036af
 */

void FUN_005036ab(void *param_1,int *param_2)

{
  undefined1 auStack_30 [36];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c24d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0050b500(auStack_30,param_2);
  uStack_4 = 0;
  FUN_0050b650(auStack_30,param_1);
  ExceptionList = pvStack_c;
  return;
}


