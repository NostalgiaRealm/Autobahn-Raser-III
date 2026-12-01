
/* ==== FUN_0042e73c @ 0042e73c ==== 
 * signature: undefined __register FUN_0042e73c(char * param_1)
 * body: 0042e73c-0042e74e
 */

void FUN_0042e73c(char *param_1)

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


