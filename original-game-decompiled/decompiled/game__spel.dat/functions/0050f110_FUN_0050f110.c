
/* ==== FUN_0050f110 @ 0050f110 ==== 
 * signature: undefined __cdecl FUN_0050f110(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 0050f110-0050f153
 */

void __cdecl FUN_0050f110(undefined4 *param_1,int param_2,undefined4 *param_3)

{
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&DAT_0050f15f)[param_2]) {
  case 0:
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    return;
  case 1:
    *param_1 = 0;
    param_1[1] = 2;
    return;
  }
}


