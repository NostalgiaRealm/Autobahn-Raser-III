
/* ==== FUN_0042b520 @ 0042b520 ==== 
 * signature: undefined __stdcall FUN_0042b520(int param_1, int param_2)
 * body: 0042b520-0042b65a
 */

void FUN_0042b520(int param_1,int param_2)

{
  bool bVar1;
  void *this;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_c [3];
  
  this = (void *)FUN_0042aff0();
  bVar1 = FUN_0042b290(this,param_2);
  if (bVar1) {
    FUN_0042b1f0(this,local_c,param_2);
    FUN_0042b1b0(this,param_2);
    iVar2 = FUN_004ab530();
    iVar4 = iVar2 * 0xf0;
    *(undefined4 *)(iVar4 + 0x34 + DAT_00770c00) =
         *(undefined4 *)(param_1 * 0xf0 + 0x34 + DAT_00770c00);
    *(undefined4 *)(iVar4 + 0x68 + DAT_00770c00) = 1;
    iVar3 = *(int *)(param_1 * 0xf0 + 0x44 + DAT_00770c00);
    if (iVar3 != -1) {
      do {
        iVar5 = iVar3;
        iVar3 = *(int *)(iVar5 * 0xf0 + 0x44 + DAT_00770c00);
      } while (iVar3 != -1);
      if (iVar5 != param_1) {
        *(int *)(iVar5 * 0xf0 + 0x44 + DAT_00770c00) = iVar2;
      }
    }
    *(int *)(iVar4 + 0x48 + DAT_00770c00) = param_1;
    iVar4 = iVar4 + DAT_00770c00;
    iVar3 = FUN_0042b250(this,param_2);
    *(float *)(iVar4 + 0x58) = (float)iVar3;
  }
  return;
}


