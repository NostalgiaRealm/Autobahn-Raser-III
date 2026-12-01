
/* ==== FUN_0041cbac @ 0041cbac ==== 
 * signature: uint __register FUN_0041cbac(int * param_1, byte param_2)
 * body: 0041cbac-0041cc19
 */

uint FUN_0041cbac(int *param_1,byte param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  
  bVar4 = ~*(byte *)(param_1 + 2) & param_2;
  uVar2 = (uint)param_1 & 0xffffff00;
  if (bVar4 != 0) {
    if ((bVar4 & 1) != 0) {
      uVar2 = (**(code **)(*param_1 + 0x14))();
      if (param_1[1] == 0) {
        uVar2 = FUN_0041cb58();
      }
    }
    if ((bVar4 & 2) != 0) {
      uVar2 = FUN_0041cc48((int)param_1);
    }
    if ((bVar4 & 4) != 0) {
      FUN_0041cc74((int)param_1);
      iVar3 = TPen_get_Style(param_1[4]);
      bVar1 = (byte)(iVar3 + -1);
      uVar2 = CONCAT31((int3)((uint)(iVar3 + -1) >> 8),bVar1 - 4);
      if (bVar1 < 4) {
        bVar4 = bVar4 | 8;
      }
    }
    if ((bVar4 & 8) != 0) {
      uVar2 = FUN_0041cca4((int)param_1);
    }
    *(byte *)(param_1 + 2) = bVar4 | *(byte *)(param_1 + 2);
  }
  return uVar2;
}


