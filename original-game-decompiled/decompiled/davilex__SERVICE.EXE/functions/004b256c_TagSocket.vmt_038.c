
/* ==== TagSocket.vmt_038 @ 004b256c ==== 
 * signature: undefined __register TagSocket.vmt_038(int * param_1)
 * body: 004b256c-004b25f6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TagSocket_vmt_038(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[0x1d] != 0) {
    FUN_004b0848(param_1[0x1d]);
  }
  FUN_004b180c((int)param_1,param_1);
  FUN_004b1e14((int)param_1);
  iVar2 = FUN_004b1030();
  if (iVar2 != 0) {
    FUN_004b1a44((int)param_1,0xdeab);
  }
  piVar1 = param_1 + 0x8b;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar2,1)) {
    thunk_FUN_00402890((uint)param_1);
  }
  FUN_004b295c(param_1);
  FUN_004b2664(param_1);
  FUN_004b2a2c((int)param_1);
  FUN_004b2c2c((int)param_1);
  return;
}


