
/* ==== FUN_0046c524 @ 0046c524 ==== 
 * signature: undefined __register FUN_0046c524(int * param_1, int param_2)
 * body: 0046c524-0046c567
 */

void FUN_0046c524(int *param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_0046c644(param_1);
    (**(code **)(*param_1 + 0xa4))();
    (**(code **)(*param_1 + 0x178))(param_1,param_2);
    (**(code **)(*param_1 + 0x1e8))(param_1,3);
    (**(code **)(*param_1 + 0x84))();
  }
  return;
}


