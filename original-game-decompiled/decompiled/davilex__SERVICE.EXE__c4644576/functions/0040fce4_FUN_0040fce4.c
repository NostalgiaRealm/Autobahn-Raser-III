
/* ==== FUN_0040fce4 @ 0040fce4 ==== 
 * signature: undefined __register FUN_0040fce4(int * param_1, int param_2, byte * param_3)
 * body: 0040fce4-0040fd26
 */

void FUN_0040fce4(int *param_1,int param_2,byte *param_3)

{
  code *pcVar1;
  int iVar2;
  byte *pbVar3;
  
  pbVar3 = *(byte **)(param_2 + 0x10);
  if (*(byte **)(param_2 + 0x10) == &DAT_80000000) {
    pbVar3 = param_3;
  }
  pcVar1 = *(code **)(param_2 + 4);
  if (*(byte *)(param_2 + 7) == 0xff) {
    pbVar3 = (byte *)(((uint)pcVar1 & 0xffffff) + (int)param_1);
    iVar2 = *pbVar3 + 1;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_3 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      param_3 = param_3 + 1;
    }
  }
  else if (*(byte *)(param_2 + 7) < 0xfe) {
    (*pcVar1)(param_1,pbVar3);
  }
  else {
    (**(code **)((int)(short)pcVar1 + *param_1))();
  }
  return;
}


