
/* ==== FUN_004cb950 @ 004cb950 ==== 
 * signature: undefined FUN_004cb950(void)
 * body: 004cb950-004cb975
 */

void FUN_004cb950(int *param_1)

{
  bool bVar1;
  
  bVar1 = FUN_004ca08c((int)param_1);
  if (bVar1) {
    (**(code **)(*param_1 + 0x48))();
    (**(code **)(*param_1 + 0x3c))();
  }
  return;
}


