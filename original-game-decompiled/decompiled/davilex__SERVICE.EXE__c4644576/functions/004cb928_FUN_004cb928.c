
/* ==== FUN_004cb928 @ 004cb928 ==== 
 * signature: undefined FUN_004cb928(void)
 * body: 004cb928-004cb94d
 */

void FUN_004cb928(int *param_1)

{
  bool bVar1;
  
  bVar1 = FUN_004ca08c((int)param_1);
  if (!bVar1) {
    (**(code **)(*param_1 + 0x38))();
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


