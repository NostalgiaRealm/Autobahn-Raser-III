
/* ==== FUN_004a6774 @ 004a6774 ==== 
 * signature: undefined FUN_004a6774(void)
 * body: 004a6774-004a6777
 */

void FUN_004a6774(char *param_1,int param_2)

{
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  TWinControl_dyn_b025((int)param_1,param_2);
  if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 4) == 0x2a)) {
    FUN_004a64bc((int)param_1);
  }
  return;
}


