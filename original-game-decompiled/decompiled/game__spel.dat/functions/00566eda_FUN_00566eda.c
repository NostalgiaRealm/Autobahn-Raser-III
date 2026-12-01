
/* ==== FUN_00566eda @ 00566eda ==== 
 * signature: undefined __stdcall FUN_00566eda(int * param_1, int * param_2, int * param_3)
 * body: 00566eda-00566edf
 */

void FUN_00566eda(int *param_1,int *param_2,int *param_3)

{
  if (param_1 != (int *)0x0) {
    if (*(undefined4 **)(*param_1 + 0x10) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(*param_1 + 0x10))(1);
    }
    *(undefined4 *)(*param_1 + 0x10) = 0;
  }
  if (param_2 != (int *)0x0) {
    if (*(undefined4 **)(*param_2 + 0x10) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(*param_2 + 0x10))(1);
    }
    *(undefined4 *)(*param_2 + 0x10) = 0;
  }
  if (param_3 != (int *)0x0) {
    if (*(undefined4 **)(*param_3 + 0x10) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(*param_3 + 0x10))(1);
    }
    *(undefined4 *)(*param_3 + 0x10) = 0;
  }
  if (param_1 != (int *)0x0) {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_1)(1);
    }
    *param_1 = 0;
  }
  if (param_2 != (int *)0x0) {
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_2)(1);
    }
    *param_2 = 0;
  }
  if (param_3 != (int *)0x0) {
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_3)(1);
    }
    *param_3 = 0;
  }
  return;
}


