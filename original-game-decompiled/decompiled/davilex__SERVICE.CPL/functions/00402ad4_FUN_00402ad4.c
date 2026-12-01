
/* ==== FUN_00402ad4 @ 00402ad4 ==== 
 * signature: int * __register FUN_00402ad4(int * param_1, char param_2)
 * body: 00402ad4-00402ae2
 */

int * FUN_00402ad4(int *param_1,char param_2)

{
  if (param_2 < '\x01') {
    return param_1;
  }
  (**(code **)(*param_1 + -0x18))();
  return param_1;
}


