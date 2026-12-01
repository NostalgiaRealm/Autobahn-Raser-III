
/* ==== FUN_00430eec @ 00430eec ==== 
 * signature: undefined __register FUN_00430eec(int * param_1, int * param_2)
 * body: 00430eec-00430f0f
 */

void FUN_00430eec(int *param_1,int *param_2)

{
  (**(code **)(*param_1 + 0x80))
            (param_1,*param_2,param_2[1],param_2[3] - param_2[1],param_2[2] - *param_2);
  return;
}


