
/* ==== FUN_00495bb0 @ 00495bb0 ==== 
 * signature: int __register FUN_00495bb0(int param_1)
 * body: 00495bb0-00495be4
 */

int FUN_00495bb0(int param_1)

{
  int iVar1;
  undefined4 local_c;
  
  local_c = FUN_00495b70(param_1);
  while( true ) {
    iVar1 = FUN_00495b70(local_c);
    if (iVar1 == local_c) break;
    local_c = FUN_00495b70(local_c);
  }
  return local_c;
}


