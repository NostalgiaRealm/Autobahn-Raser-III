
/* ==== FUN_004a0a4c @ 004a0a4c ==== 
 * signature: byte __cdecl FUN_004a0a4c(int * param_1, int * param_2)
 * body: 004a0a4c-004a0a73
 */

byte __cdecl FUN_004a0a4c(int *param_1,int *param_2)

{
  if (*param_1 == *param_2) {
    return 1;
  }
  return (*param_1 <= *param_2) - 1U & 2;
}


