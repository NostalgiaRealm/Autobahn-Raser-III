
/* ==== FUN_0040423c @ 0040423c ==== 
 * signature: int __register FUN_0040423c(int param_1)
 * body: 0040423c-0040425f
 */

int FUN_0040423c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0040d010;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return param_1;
    }
    if (((param_1 == puVar1[1]) || (param_1 == puVar1[2])) || (param_1 == puVar1[3])) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1[4];
}


