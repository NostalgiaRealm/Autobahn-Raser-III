
/* ==== FUN_00472c54 @ 00472c54 ==== 
 * signature: undefined __register FUN_00472c54(char param_1, double * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00472c54-00472c99
 */

void FUN_00472c54(char param_1,double *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float10 in_ST0;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0040ab04(&local_c,param_2,param_3,(double)CONCAT44(param_5,param_4));
  if (param_1 == '\t') {
    *(undefined4 *)param_2 = local_8;
  }
  else if (param_1 == '\n') {
    *(undefined4 *)param_2 = local_c;
  }
  else {
    FUN_0040ab90();
    *param_2 = (double)in_ST0;
  }
  return;
}


