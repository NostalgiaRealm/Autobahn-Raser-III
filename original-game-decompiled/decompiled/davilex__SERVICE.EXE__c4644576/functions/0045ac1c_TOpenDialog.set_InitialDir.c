
/* ==== TOpenDialog.set_InitialDir @ 0045ac1c ==== 
 * signature: undefined TOpenDialog.set_InitialDir(void)
 * body: 0045ac1c-0045ac67
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOpenDialog_set_InitialDir(int param_1,undefined *param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_00404174((int)param_2);
  if (1 < (int)uVar2) {
    uVar3 = FUN_0040da20(param_2,uVar2);
    if ((char)uVar3 != '\0') {
      bVar1 = FUN_0040da54(&UNK_0045ac70,param_2,uVar2 - 1);
      if (!bVar1) {
        uVar2 = uVar2 - 1;
      }
    }
  }
  FUN_0040437c((int)param_2,1,uVar2,(int *)(param_1 + 100));
  return;
}


