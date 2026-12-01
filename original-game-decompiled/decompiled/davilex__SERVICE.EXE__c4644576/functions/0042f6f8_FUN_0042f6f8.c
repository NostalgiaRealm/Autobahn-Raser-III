
/* ==== FUN_0042f6f8 @ 0042f6f8 ==== 
 * signature: undefined __register FUN_0042f6f8(char * param_1)
 * body: 0042f6f8-0042f70a
 */

void FUN_0042f6f8(char *param_1)

{
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    return;
  }
  if (*param_1 == '\x01') {
    *param_1 = '\0';
  }
  return;
}


