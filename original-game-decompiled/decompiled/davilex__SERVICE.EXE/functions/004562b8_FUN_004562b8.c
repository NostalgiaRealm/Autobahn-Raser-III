
/* ==== FUN_004562b8 @ 004562b8 ==== 
 * signature: undefined1 __register FUN_004562b8(int param_1, int * param_2, int param_3, int param_4)
 * body: 004562b8-0045634d
 */

undefined1 FUN_004562b8(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_18;
  
  if (param_4 != 0) {
    iVar5 = param_3 + 1;
    iVar1 = param_4 + iVar5;
    local_18 = FUN_0045445c(*(undefined **)(param_1 + 0x204),param_3);
    if (-1 < local_18) {
      iVar2 = FUN_004040ac(*(int *)(param_1 + 0x204));
      if (local_18 <= iVar2) {
        iVar2 = (iVar2 - local_18) + 1;
        do {
          uVar3 = FUN_00453f30(*(undefined **)(param_1 + 0x204),local_18);
          if ((byte)((char)uVar3 - 1U) < 2) {
            iVar5 = iVar5 + 1;
          }
          else if ((byte)((char)uVar3 - 4U) < 2) {
            iVar4 = FUN_0040427c(param_2);
            *(undefined1 *)(iVar4 + -1 + iVar5) = *(undefined1 *)(param_1 + 0x208);
            iVar5 = iVar5 + 1;
          }
          if (iVar1 <= iVar5) {
            return 1;
          }
          local_18 = local_18 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
  }
  return 1;
}


