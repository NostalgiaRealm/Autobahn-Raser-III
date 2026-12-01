
/* ==== FUN_004a2910 @ 004a2910 ==== 
 * signature: undefined FUN_004a2910(void)
 * body: 004a2910-004a2949;004a29bd-004a29cd
 */

void FUN_004a2910(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int extraout_ECX;
  undefined4 extraout_EDX;
  char cStack_c;
  undefined3 uStack_b;
  
  _cStack_c = CONCAT31((int3)((uint)param_3 >> 8),1);
  FUN_00403178(param_1,CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)((int)param_1 + 0x292)),
               &cStack_c);
  if (cStack_c != '\0') {
    switch(*(undefined1 *)((int)param_1 + 0x292)) {
    case 0:
      FUN_004a303c(param_1);
      break;
    case 1:
      func_0x004a32b8(param_1);
      break;
    case 2:
      FUN_004a3224(param_1,extraout_EDX,extraout_ECX);
      break;
    case 3:
      FUN_004a344c(param_1);
      break;
    case 4:
      func_0x004a35dc(param_1);
      break;
    case 5:
      func_0x004a3798(param_1);
      break;
    case 6:
      func_0x004a3874(param_1);
      break;
    case 7:
      func_0x004a314c(param_1);
      break;
    case 8:
      func_0x004a3938(param_1);
    }
    FUN_004a29d0(param_1,*(undefined1 *)((int)param_1 + 0x292));
  }
  return;
}


