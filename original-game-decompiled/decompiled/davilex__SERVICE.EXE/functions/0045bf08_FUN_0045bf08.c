
/* ==== FUN_0045bf08 @ 0045bf08 ==== 
 * signature: undefined4 __register FUN_0045bf08(char * param_1)
 * body: 0045bf08-0045bf1b
 */

undefined4 FUN_0045bf08(char *param_1)

{
  if ((param_1 != (char *)0x0) && (*param_1 == '\\')) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


