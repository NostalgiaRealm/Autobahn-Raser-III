
/* ==== FUN_00418f04 @ 00418f04 ==== 
 * signature: undefined __register FUN_00418f04(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00418f04-00418f48;00418f7a-00418fba
 */

void FUN_00418f04(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if ((param_3[2] != 0) && (param_3[1] != 0)) {
    switch(**(undefined1 **)*param_3) {
    case 1:
    case 2:
    case 3:
    case 6:
      FUN_00418448();
      break;
    case 4:
      FUN_00418574();
      break;
    case 5:
    case 10:
    case 0xb:
      FUN_004186dc();
      break;
    case 7:
      FUN_00418894();
      break;
    case 8:
      FUN_00418b40();
      break;
    case 0xc:
      FUN_00418c80();
      break;
    case 0x10:
      FUN_00418610();
    }
  }
  return;
}


