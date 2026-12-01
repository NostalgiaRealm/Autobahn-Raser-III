
/* ==== FUN_0045efdc @ 0045efdc ==== 
 * signature: undefined4 __register FUN_0045efdc(int param_1, char param_2)
 * body: 0045efdc-0045f011
 */

undefined4 FUN_0045efdc(int param_1,char param_2)

{
  undefined4 local_10;
  
  if ((*(int *)(param_1 + 4) == 0) || (param_2 == '\0')) {
    local_10 = *(undefined4 *)(param_1 + 8);
  }
  else {
    local_10 = *(undefined4 *)(param_1 + 4);
  }
  return local_10;
}


