
/* ==== FUN_00514a10 @ 00514a10 ==== 
 * signature: undefined __cdecl FUN_00514a10(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 00514a10-00514a78
 */

void __cdecl FUN_00514a10(undefined4 *param_1,int param_2,undefined4 *param_3)

{
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&DAT_00514a8c)[param_2]) {
  case 0:
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    return;
  case 1:
    *param_1 = 0;
    param_1[1] = 2;
    return;
  case 2:
    *param_1 = 0;
    param_1[1] = 1;
    return;
  case 3:
    *param_1 = 0;
    param_1[1] = 3;
    return;
  }
}


