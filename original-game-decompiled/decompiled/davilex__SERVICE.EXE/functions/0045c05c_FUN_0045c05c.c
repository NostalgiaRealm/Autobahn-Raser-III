
/* ==== FUN_0045c05c @ 0045c05c ==== 
 * signature: int __register FUN_0045c05c(int param_1, char param_2)
 * body: 0045c05c-0045c06d
 */

int FUN_0045c05c(int param_1,char param_2)

{
  if ((*(int *)(param_1 + 4) != 0) && (param_2 != '\0')) {
    return *(int *)(param_1 + 4);
  }
  return *(int *)(param_1 + 8);
}


