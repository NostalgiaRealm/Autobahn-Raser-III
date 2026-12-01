
/* ==== FUN_0047cb7c @ 0047cb7c ==== 
 * signature: byte __register FUN_0047cb7c(byte * param_1)
 * body: 0047cb7c-0047cbb7
 */

byte FUN_0047cb7c(byte *param_1)

{
  if (9 < *param_1) {
    FUN_00403ebc("PropRefDepth: depth is invalid");
  }
  return *param_1;
}


