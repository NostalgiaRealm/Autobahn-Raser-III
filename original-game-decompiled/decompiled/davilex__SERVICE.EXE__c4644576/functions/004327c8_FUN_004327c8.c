
/* ==== FUN_004327c8 @ 004327c8 ==== 
 * signature: undefined __register FUN_004327c8(int * param_1, char param_2)
 * body: 004327c8-004327ef
 */

void FUN_004327c8(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_004327b8(param_1);
  if ((bool)param_2 != bVar1) {
    if (param_2 == '\0') {
      FUN_0042fa74((int *)0x0);
    }
    else {
      FUN_0042fa74(param_1);
    }
  }
  return;
}


