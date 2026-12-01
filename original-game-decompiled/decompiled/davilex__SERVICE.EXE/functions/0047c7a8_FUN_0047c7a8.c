
/* ==== FUN_0047c7a8 @ 0047c7a8 ==== 
 * signature: undefined __register FUN_0047c7a8(int param_1, int * param_2)
 * body: 0047c7a8-0047c7ec
 */

void FUN_0047c7a8(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 == *(undefined4 **)(param_1 + 0xc)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a87c,param_2);
    return;
  }
  FUN_00403f14(param_2,puVar1,(int)*(undefined4 **)(param_1 + 0xc) - (int)puVar1);
  FUN_0040416c(param_2,3);
  return;
}


