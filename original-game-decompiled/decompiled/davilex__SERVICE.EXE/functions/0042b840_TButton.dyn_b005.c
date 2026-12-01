
/* ==== TButton.dyn_b005 @ 0042b840 ==== 
 * signature: undefined __register TButton.dyn_b005(int * param_1, int param_2)
 * body: 0042b840-0042b8a3
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TButton_dyn_b005(int *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (((*(short *)(param_2 + 4) == 0xd) && (*(char *)((int)param_1 + 0x1f2) != '\0')) ||
     ((*(short *)(param_2 + 4) == 0x1b && (*(char *)((int)param_1 + 0x1f1) != '\0')))) {
    bVar1 = FUN_00445700(*(uint *)(param_2 + 8));
    if (bVar1 == 0) {
      cVar2 = FUN_004371ac(param_1);
      if (cVar2 != '\0') {
        FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
        *(undefined4 *)(param_2 + 0xc) = 1;
        return;
      }
    }
  }
  TWinControl_dyn_b005((int)param_1,param_2);
  return;
}


