
/* ==== FUN_004b20dc @ 004b20dc ==== 
 * signature: uint __register FUN_004b20dc(int * param_1, int * param_2, int param_3)
 * body: 004b20dc-004b211c
 */

uint FUN_004b20dc(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = FUN_004b2078(param_1);
  FUN_0043e5e8(param_1,uVar3,param_2,param_3);
  piVar1 = param_1 + 0x1f;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar2,1)) {
    thunk_FUN_00402868((uint)param_1);
  }
  return uVar3;
}


