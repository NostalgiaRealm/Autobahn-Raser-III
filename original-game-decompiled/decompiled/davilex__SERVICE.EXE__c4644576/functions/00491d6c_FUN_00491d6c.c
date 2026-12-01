
/* ==== FUN_00491d6c @ 00491d6c ==== 
 * signature: char __register FUN_00491d6c(int * param_1, byte * param_2)
 * body: 00491d6c-00491dc9
 */

char FUN_00491d6c(int *param_1,byte *param_2)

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
    iVar1 = FUN_00491a88((int)local_8);
    if (iVar1 <= local_10) break;
    FUN_00491e54(local_8,(int)local_10,(undefined4 *)local_2c);
    local_d = FUN_0047c91c(local_c,local_2c);
    bVar2 = SCARRY2(local_10,1);
    local_10 = local_10 + 1;
    if (bVar2) {
      thunk_FUN_00402868(CONCAT31(extraout_var,local_d));
    }
  }
  return local_d;
}


