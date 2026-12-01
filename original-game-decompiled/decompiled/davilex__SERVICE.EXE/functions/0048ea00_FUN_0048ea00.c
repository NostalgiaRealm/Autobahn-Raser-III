
/* ==== FUN_0048ea00 @ 0048ea00 ==== 
 * signature: bool __register FUN_0048ea00(int * param_1, uint param_2)
 * body: 0048ea00-0048ea50
 */

bool FUN_0048ea00(int *param_1,uint param_2)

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
    iVar2 = FUN_00471364((int)param_1);
    if (iVar2 <= local_14) break;
    sVar1 = FUN_00471488(param_1,local_14);
    local_d = (int)sVar1 == param_2;
    bVar3 = SCARRY4(local_14,1);
    local_14 = local_14 + 1;
    if (bVar3) {
      thunk_FUN_00402890((int)sVar1);
    }
  }
  return false;
}


