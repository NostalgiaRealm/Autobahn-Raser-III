
/* ==== FUN_0049dfd4 @ 0049dfd4 ==== 
 * signature: undefined FUN_0049dfd4(void)
 * body: 0049dfd4-0049dfd7
 */

void FUN_0049dfd4(char *param_1,int param_2)

{
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  TWinControl_dyn_b025((int)param_1,param_2);
  if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 4) == 0x2a)) {
    FUN_0049dcec((int)param_1);
  }
  return;
}


