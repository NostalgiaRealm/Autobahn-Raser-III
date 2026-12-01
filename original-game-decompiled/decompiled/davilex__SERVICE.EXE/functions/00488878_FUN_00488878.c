
/* ==== FUN_00488878 @ 00488878 ==== 
 * signature: char __register FUN_00488878(int * param_1, byte * param_2)
 * body: 00488878-004888d5
 */

char FUN_00488878(int *param_1,byte *param_2)

{
  undefined3 extraout_var;
  int iVar1;
  bool bVar2;
  byte local_2c [28];
  short local_10;
  char local_d;
  byte *local_c;
  int *local_8;
  
  local_d = '\0';
  local_10 = 0;
  local_c = param_2;
  local_8 = param_1;
  while( true ) {
    if (local_d != '\0') {
      return local_d;
    }
    iVar1 = FUN_00488594((int)local_8);
    if (iVar1 <= local_10) break;
    FUN_00488960(local_8,(int)local_10,(undefined4 *)local_2c);
    local_d = FUN_00475528(local_c,local_2c);
    bVar2 = SCARRY2(local_10,1);
    local_10 = local_10 + 1;
    if (bVar2) {
      thunk_FUN_00402890(CONCAT31(extraout_var,local_d));
    }
  }
  return local_d;
}


