
/* ==== TMenuItem.set_Default @ 00442de4 ==== 
 * signature: undefined __register TMenuItem.set_Default(int * param_1, char param_2)
 * body: 00442de4-00442e3f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMenuItem_set_Default(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined3 in_register_00000009;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar3;
  
  if (param_2 != *(char *)((int)param_1 + 0x2e)) {
    if ((param_2 != '\0') && (param_1[0x16] != 0)) {
      iVar1 = FUN_00442cc4(param_1[0x16]);
      in_register_00000009 = extraout_var;
      if (-1 < iVar1 + -1) {
        iVar3 = 0;
        do {
          iVar2 = FUN_00442cd4(param_1[0x16],iVar3);
          in_register_00000009 = extraout_var_00;
          if (*(char *)(iVar2 + 0x2e) != '\0') {
            iVar2 = FUN_00442cd4(param_1[0x16],iVar3);
            *(undefined1 *)(iVar2 + 0x2e) = 0;
            in_register_00000009 = extraout_var_01;
          }
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    *(char *)((int)param_1 + 0x2e) = param_2;
    (**(code **)(*param_1 + 0x38))(param_1,CONCAT31(in_register_00000009,1));
  }
  return;
}


