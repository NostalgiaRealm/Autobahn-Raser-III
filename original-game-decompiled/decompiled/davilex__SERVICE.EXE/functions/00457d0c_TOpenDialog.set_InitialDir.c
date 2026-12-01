
/* ==== TOpenDialog.set_InitialDir @ 00457d0c ==== 
 * signature: undefined TOpenDialog.set_InitialDir(void)
 * body: 00457d0c-00457d57
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOpenDialog_set_InitialDir(int param_1,undefined *param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  
  uVar3 = FUN_004040ac((int)param_2);
  if (1 < (int)uVar3) {
    cVar1 = FUN_0040d4bc(param_2,uVar3);
    if (cVar1 != '\0') {
      bVar2 = FUN_0040d4f0(&UNK_00457d60,param_2,uVar3 - 1);
      if (!bVar2) {
        uVar3 = uVar3 - 1;
      }
    }
  }
  FUN_004042b0((int)param_2,1,uVar3,(int *)(param_1 + 0x60));
  return;
}


