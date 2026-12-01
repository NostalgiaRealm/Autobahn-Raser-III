
/* ==== FUN_00410010 @ 00410010 ==== 
 * signature: undefined __register FUN_00410010(int * param_1, undefined4 * param_2)
 * body: 00410010-0041003e;00410061-00410084
 */

void FUN_00410010(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)param_2[1];
  if (*(char *)((int)param_2 + 7) == -1) {
    (**(code **)(&DAT_0041003f +
                (uint)*(byte *)(*(int *)*param_2 + 2 + (uint)*(byte *)(*(int *)*param_2 + 1)) * 4))
              ((int)param_1 + ((uint)pcVar1 & 0xffffff));
    return;
  }
  if (*(char *)((int)param_2 + 7) == -2) {
    (**(code **)((int)(short)pcVar1 + *param_1))(param_1,param_2[4]);
  }
  else {
    (*pcVar1)(param_1,param_2[4]);
  }
  if (*(char *)(*(int *)*param_2 + 2 + (uint)*(byte *)(*(int *)*param_2 + 1)) != '\x04') {
    return;
  }
  return;
}


