
/* ==== TWinControl.dyn_b039 @ 00435e1c ==== 
 * signature: undefined __register TWinControl.dyn_b039(int param_1, int param_2)
 * body: 00435e1c-00435e41
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b039(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0xc) = 0;
  if ((*(char *)(param_1 + 0x180) != '\0') && (*(int *)(param_1 + 0x13c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x28))
              (*(int **)(param_1 + 0x13c),*(undefined4 *)(param_2 + 8));
  }
  return;
}


