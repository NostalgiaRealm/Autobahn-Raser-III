
/* ==== FUN_00418918 @ 00418918 ==== 
 * signature: undefined __register FUN_00418918(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00418918-0041894c;00418981-004189b8
 */

void FUN_00418918(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3[2] != 0) {
    switch(**(undefined1 **)*param_3) {
    case 1:
    case 2:
    case 3:
    case 6:
      FUN_00417f04();
      break;
    case 4:
      FUN_00418030();
      break;
    case 5:
    case 10:
    case 0xb:
      FUN_00418100();
      break;
    case 7:
      FUN_0041829c();
      break;
    case 8:
      FUN_00418544();
      break;
    case 0xc:
      FUN_00418684();
    }
  }
  return;
}


