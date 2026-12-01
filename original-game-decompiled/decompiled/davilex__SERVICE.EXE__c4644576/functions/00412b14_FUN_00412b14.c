
/* ==== FUN_00412b14 @ 00412b14 ==== 
 * signature: uint __register FUN_00412b14(int param_1, uint param_2)
 * body: 00412b14-00412b28
 */

uint FUN_00412b14(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (param_2 < *(uint *)(param_1 + 4)) {
    return -(uint)((*(byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3)) >> (param_2 & 7) & 1) !=
                  0) & 1;
  }
  piVar1 = FUN_0040cf20((int *)&DAT_004107c8,'\x01',(undefined4 *)PTR_PTR_0052461c);
  uVar2 = FUN_00403954(piVar1);
  return uVar2;
}


