
/* ==== FUN_0043033c @ 0043033c ==== 
 * signature: undefined __register FUN_0043033c(int * param_1, int param_2)
 * body: 0043033c-00430353
 */

void FUN_0043033c(int *param_1,int param_2)

{
  if (param_2 != param_1[0x15]) {
    FUN_00430308(param_1);
    param_1[0x15] = param_2;
  }
  return;
}


