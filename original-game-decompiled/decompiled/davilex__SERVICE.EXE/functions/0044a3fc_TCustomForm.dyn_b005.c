
/* ==== TCustomForm.dyn_b005 @ 0044a3fc ==== 
 * signature: undefined TCustomForm.dyn_b005(void)
 * body: 0044a3fc-0044a495
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b005(int *param_1,int param_2)

{
  int iVar1;
  SHORT SVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  byte bVar4;
  
  SVar2 = GetKeyState(0x12);
  if (-1 < SVar2) {
    if (*(short *)(param_2 + 4) == 9) {
      SVar2 = GetKeyState(0x11);
      if (-1 < SVar2) {
        bVar4 = 1;
        SVar2 = GetKeyState(0x10);
        FUN_004378c0(param_1,param_1[0x80],CONCAT31((int3)((uint)extraout_ECX_00 >> 8),-1 < SVar2),
                     bVar4);
        *(undefined4 *)(param_2 + 0xc) = 1;
        return;
      }
    }
    else if ((ushort)(*(short *)(param_2 + 4) - 0x25U) < 4) {
      iVar1 = param_1[0x80];
      if (iVar1 == 0) {
        return;
      }
      if ((*(short *)(param_2 + 4) == 0x27) || (*(short *)(param_2 + 4) == 0x28)) {
        uVar3 = CONCAT31((int3)((uint)extraout_ECX >> 8),1);
      }
      else {
        uVar3 = 0;
      }
      FUN_004378c0(*(int **)(iVar1 + 0x24),iVar1,uVar3,0);
      *(undefined4 *)(param_2 + 0xc) = 1;
      return;
    }
  }
  TWinControl_dyn_b005((int)param_1,param_2);
  return;
}


