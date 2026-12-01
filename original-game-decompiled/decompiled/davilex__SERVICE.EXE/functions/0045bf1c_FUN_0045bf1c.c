
/* ==== FUN_0045bf1c @ 0045bf1c ==== 
 * signature: undefined4 __register FUN_0045bf1c(char param_1)
 * body: 0045bf1c-0045bf48
 */

undefined4 FUN_0045bf1c(char param_1)

{
  if (param_1 == '\x01') {
    return 1;
  }
  if (param_1 == '\x02') {
    return 2;
  }
  if (param_1 == '\x03') {
    return 4;
  }
  if (param_1 != '\x04') {
    return 0;
  }
  return 3;
}


