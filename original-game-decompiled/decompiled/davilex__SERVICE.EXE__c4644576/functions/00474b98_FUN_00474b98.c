
/* ==== FUN_00474b98 @ 00474b98 ==== 
 * signature: undefined __register FUN_00474b98(undefined4 * param_1)
 * body: 00474b98-00474bc0
 */

void FUN_00474b98(undefined4 *param_1)

{
  if (*(char *)(param_1 + 2) == '\0') {
    FUN_00474c8c(param_1);
    return;
  }
  (**(code **)(*(int *)param_1[1] + 8))();
  return;
}


