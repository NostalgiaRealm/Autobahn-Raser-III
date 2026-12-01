
/* ==== FUN_0053f697 @ 0053f697 ==== 
 * signature: int __cdecl FUN_0053f697(int param_1, int param_2, int param_3)
 * body: 0053f697-0053f72a
 */

int __cdecl FUN_0053f697(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  iVar3 = FUN_00528980(param_1);
  if (iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 8);
    local_8 = 0;
    local_4 = 0;
    iVar5 = *(ushort *)(iVar3 + 0x36) - 1;
    if (-1 < iVar5) {
      do {
        iVar1 = *(int *)(*(int *)(iVar3 + 0x38) + iVar5 * 4);
        uVar4 = (uint)(*(int *)(iVar1 + 0x2c) == param_1);
        if (*(int *)(iVar1 + 0x2c + uVar4 * 4) == param_2) {
          uVar2 = FUN_0058a4a0(iVar1);
          local_8 = CONCAT22(extraout_var,uVar2);
        }
        if (*(int *)(iVar1 + 0x2c + uVar4 * 4) == param_3) {
          uVar2 = FUN_0058a4a0(iVar1);
          local_4 = CONCAT22(extraout_var_00,uVar2);
        }
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      if (local_8 < local_4) {
        return param_3;
      }
    }
  }
  return param_2;
}


