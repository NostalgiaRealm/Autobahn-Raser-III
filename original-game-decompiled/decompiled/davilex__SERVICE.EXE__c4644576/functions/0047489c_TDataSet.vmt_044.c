
/* ==== TDataSet.vmt_044 @ 0047489c ==== 
 * signature: undefined __register TDataSet.vmt_044(int param_1, int * param_2)
 * body: 0047489c-004748f6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_044(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00469c18(*(int *)(param_1 + 0x24));
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00469b98(*(int *)(param_1 + 0x24),iVar3);
      if ((*(byte *)(iVar2 + 0x88) & 4) != 0) {
        if (*param_2 != 0) {
          FUN_0040417c(param_2,(undefined4 *)FUN_00474900);
        }
        iVar2 = FUN_00469b98(*(int *)(param_1 + 0x24),iVar3);
        FUN_0040417c(param_2,*(undefined4 **)(iVar2 + 0x2c));
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


