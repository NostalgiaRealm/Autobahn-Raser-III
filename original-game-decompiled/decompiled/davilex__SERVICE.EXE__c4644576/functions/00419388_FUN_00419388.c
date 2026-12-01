
/* ==== FUN_00419388 @ 00419388 ==== 
 * signature: undefined __register FUN_00419388(int * param_1)
 * body: 00419388-004193db
 */

void FUN_00419388(int *param_1)

{
  int *piVar1;
  
  while ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    piVar1 = (int *)FUN_004126a8((undefined4 *)param_1[4]);
    if (((*(byte *)((int)piVar1 + 0x21) & 1) == 0) && ((*(ushort *)(param_1 + 8) & 0x210) != 0x210))
    {
      FUN_004192d0((int)param_1,(int)piVar1);
    }
    else {
      FUN_00419350(param_1,(int)piVar1);
    }
    (**(code **)(*piVar1 + -4))(piVar1,1);
  }
  return;
}


