
/* ==== FUN_00432150 @ 00432150 ==== 
 * signature: undefined __register FUN_00432150(int * param_1, int * param_2, int * param_3)
 * body: 00432150-0043217b
 */

void FUN_00432150(int *param_1,int *param_2,int *param_3)

{
  int iStack_14;
  int iStack_10;
  
  (**(code **)(*param_1 + 0x3c))(param_1,&iStack_14);
  *param_3 = *param_2 - iStack_14;
  param_3[1] = param_2[1] - iStack_10;
  return;
}


