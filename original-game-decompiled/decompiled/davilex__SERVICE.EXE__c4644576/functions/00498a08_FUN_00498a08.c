
/* ==== FUN_00498a08 @ 00498a08 ==== 
 * signature: bool __register FUN_00498a08(int * param_1, uint param_2)
 * body: 00498a08-00498a58
 */

bool FUN_00498a08(int *param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  int local_14;
  bool local_d;
  
  local_d = false;
  local_14 = 0;
  while( true ) {
    if (local_d != false) {
      return local_d;
    }
    iVar2 = FUN_00479624((int)param_1);
    if (iVar2 <= local_14) break;
    sVar1 = FUN_00479748(param_1,local_14);
    local_d = (int)sVar1 == param_2;
    bVar3 = SCARRY4(local_14,1);
    local_14 = local_14 + 1;
    if (bVar3) {
      thunk_FUN_00402868((int)sVar1);
    }
  }
  return false;
}


