
/* ==== FUN_0040fb10 @ 0040fb10 ==== 
 * signature: undefined __register FUN_0040fb10(char * param_1, byte * param_2)
 * body: 0040fb10-0040fb22
 */

void FUN_0040fb10(char *param_1,byte *param_2)

{
  if (*param_1 == '\x01') {
    FUN_00409714(param_2);
    return;
  }
  FUN_0040fac4((int)param_1,(int)param_2);
  return;
}


