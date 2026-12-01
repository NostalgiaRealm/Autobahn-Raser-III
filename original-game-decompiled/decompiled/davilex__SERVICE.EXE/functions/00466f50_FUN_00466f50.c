
/* ==== FUN_00466f50 @ 00466f50 ==== 
 * signature: undefined4 __register FUN_00466f50(int * param_1)
 * body: 00466f50-00466f7c
 */

undefined4 FUN_00466f50(int *param_1)

{
  char cVar1;
  undefined4 local_c [2];
  
  cVar1 = FUN_004670ec(param_1,local_c);
  if (cVar1 == '\0') {
    local_c[0] = 0;
  }
  return local_c[0];
}


