
/* ==== FUN_0048bdf8 @ 0048bdf8 ==== 
 * signature: int __register FUN_0048bdf8(int param_1)
 * body: 0048bdf8-0048be2c
 */

int FUN_0048bdf8(int param_1)

{
  int iVar1;
  undefined4 local_c;
  
  local_c = FUN_0048bdb8(param_1);
  while( true ) {
    iVar1 = FUN_0048bdb8(local_c);
    if (iVar1 == local_c) break;
    local_c = FUN_0048bdb8(local_c);
  }
  return local_c;
}


