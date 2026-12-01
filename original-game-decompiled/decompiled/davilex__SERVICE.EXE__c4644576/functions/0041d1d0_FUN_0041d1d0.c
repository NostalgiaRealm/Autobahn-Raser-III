
/* ==== FUN_0041d1d0 @ 0041d1d0 ==== 
 * signature: undefined __register FUN_0041d1d0(int * param_1, byte param_2)
 * body: 0041d1d0-0041d23f
 */

void FUN_0041d1d0(int *param_1,byte param_2)

{
  int *piVar1;
  byte bVar2;
  
  bVar2 = ~*(byte *)(param_1 + 2) & param_2;
  if (bVar2 != 0) {
    if ((bVar2 & 1) != 0) {
      (**(code **)(*param_1 + 0x14))();
      if (param_1[1] == 0) {
        piVar1 = FUN_0040cf20((int *)&DAT_00410938,'\x01',(undefined4 *)PTR_PTR_0052435c);
        FUN_00403954(piVar1);
      }
    }
    if ((bVar2 & 2) != 0) {
      FUN_0041d26c((int)param_1);
    }
    if ((bVar2 & 4) != 0) {
      FUN_0041d298((int)param_1);
    }
    if ((bVar2 & 8) != 0) {
      FUN_0041d2c8((int)param_1);
    }
    *(byte *)(param_1 + 2) = bVar2 | *(byte *)(param_1 + 2);
  }
  return;
}


