
/* ==== FUN_0041d0f4 @ 0041d0f4 ==== 
 * signature: int __register FUN_0041d0f4(short param_1)
 * body: 0041d0f4-0041d113
 */

int FUN_0041d0f4(short param_1)

{
  if (((param_1 != 1) && (param_1 != 4)) && (param_1 != 8)) {
    return 0;
  }
  return 1 << ((byte)param_1 & 0x1f);
}


