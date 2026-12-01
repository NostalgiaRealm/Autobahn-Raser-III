
/* ==== FUN_0045edec @ 0045edec ==== 
 * signature: undefined4 __register FUN_0045edec(char param_1)
 * body: 0045edec-0045ee39
 */

undefined4 FUN_0045edec(char param_1)

{
  undefined4 local_c;
  
  if (param_1 == '\x01') {
    local_c = 1;
  }
  else if (param_1 == '\x02') {
    local_c = 2;
  }
  else if (param_1 == '\x03') {
    local_c = 4;
  }
  else if (param_1 == '\x04') {
    local_c = 3;
  }
  else {
    local_c = 0;
  }
  return local_c;
}


