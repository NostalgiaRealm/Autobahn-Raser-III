
/* ==== FUN_0040fdec @ 0040fdec ==== 
 * signature: undefined __register FUN_0040fdec(int * param_1, int param_2, int * param_3)
 * body: 0040fdec-0040fe29
 */

void FUN_0040fdec(int *param_1,int param_2,int *param_3)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0x10);
  if (*(int **)(param_2 + 0x10) == (int *)&DAT_80000000) {
    piVar2 = param_3;
  }
  pcVar1 = *(code **)(param_2 + 4);
  if (*(byte *)(param_2 + 7) != 0xff) {
    if (0xfd < *(byte *)(param_2 + 7)) {
      (**(code **)((int)(short)pcVar1 + *param_1))();
      return;
    }
    (*pcVar1)(param_1,piVar2);
    return;
  }
  FUN_0040fdd8(param_3,*(undefined4 **)((int)param_1 + ((uint)pcVar1 & 0xffffff)));
  return;
}


