
/* ==== TagSocket.vmt_038 @ 004cae0c ==== 
 * signature: undefined __register TagSocket.vmt_038(int * param_1)
 * body: 004cae0c-004cae98
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TagSocket_vmt_038(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[0x1e] != 0) {
    FUN_004c90f8(param_1[0x1e]);
  }
  FUN_004ca0ac((int)param_1,param_1);
  FUN_004ca6b4((int)param_1);
  iVar2 = FUN_004c98d0();
  if (iVar2 != 0) {
    FUN_004ca2e4((int)param_1,0xdeab);
  }
  piVar1 = param_1 + 0x8c;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar2,1)) {
    thunk_FUN_00402868((uint)param_1);
  }
  FUN_004cb204(param_1);
  FUN_004caf08(param_1);
  FUN_004cb2dc((int)param_1);
  FUN_004cb4dc((int)param_1);
  return;
}


