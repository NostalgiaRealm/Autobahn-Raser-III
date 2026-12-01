
/* ==== FUN_0048f810 @ 0048f810 ==== 
 * signature: undefined __register FUN_0048f810(int * param_1)
 * body: 0048f810-0048f860
 */

void FUN_0048f810(int *param_1)

{
  int iVar1;
  
  if (param_1[3] != 0) {
    iVar1 = FUN_0048e788(param_1[3]);
    if ((*(byte *)(iVar1 + 0x19) & 8) == 0) {
      if (*(short *)((int)param_1 + 0x32) == 0) {
        (**(code **)(*param_1 + 4))();
      }
      else {
        (*(code *)param_1[0xc])(param_1[0xd],param_1[2],param_1[3],1);
      }
    }
  }
  return;
}


