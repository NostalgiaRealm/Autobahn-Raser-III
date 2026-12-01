
/* ==== FUN_00412ae8 @ 00412ae8 ==== 
 * signature: undefined __register FUN_00412ae8(int param_1, uint param_2, char param_3)
 * body: 00412ae8-00412b12
 */

void FUN_00412ae8(int param_1,uint param_2,char param_3)

{
  byte *pbVar1;
  int *piVar2;
  
  if (*(uint *)(param_1 + 4) <= param_2) {
    if ((int)param_2 < 0) {
      piVar2 = FUN_0040cf20((int *)&DAT_004107c8,'\x01',(undefined4 *)PTR_PTR_0052461c);
      FUN_00403954(piVar2);
      return;
    }
    FUN_00412a44(param_1,param_2 + 1);
  }
  if (param_3 != '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3));
    *pbVar1 = *pbVar1 | '\x01' << (param_2 & 7);
    return;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3));
  *pbVar1 = *pbVar1 & ~('\x01' << (param_2 & 7));
  return;
}


