
/* ==== TCustomListView.dyn_000f @ 004ae534 ==== 
 * signature: char __register TCustomListView.dyn_000f(int * param_1, int param_2)
 * body: 004ae534-004ae559
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

char TCustomListView_dyn_000f(int *param_1,int param_2)

{
  char cVar1;
  
  TWinControl_dyn_000f(param_1,param_2);
  cVar1 = *(byte *)((int)param_1 + 0x1f5) - 2;
  if ((*(byte *)((int)param_1 + 0x1f5) < 2) && ((char)param_1[0x9d] != '\0')) {
    cVar1 = FUN_004ae3c8(param_1);
  }
  return cVar1;
}


