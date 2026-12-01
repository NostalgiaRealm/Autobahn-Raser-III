
/* ==== FUN_00452658 @ 00452658 ==== 
 * signature: undefined __register FUN_00452658(int param_1, char param_2)
 * body: 00452658-0045267d
 */

void FUN_00452658(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x20)) && (param_2 != '\0')) {
    FUN_00452568(param_1);
    *(char *)(param_1 + 0x20) = param_2;
    FUN_004525b0(param_1,*(int **)(param_1 + 4));
  }
  return;
}


