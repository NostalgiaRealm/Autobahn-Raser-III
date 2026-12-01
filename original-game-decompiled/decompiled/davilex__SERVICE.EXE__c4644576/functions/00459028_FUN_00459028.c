
/* ==== FUN_00459028 @ 00459028 ==== 
 * signature: undefined1 __register FUN_00459028(int param_1, int * param_2, int param_3, int param_4)
 * body: 00459028-004590bd
 */

undefined1 FUN_00459028(int param_1,int *param_2,int param_3,int param_4)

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
    local_18 = FUN_0045717c(*(undefined **)(param_1 + 0x208),param_3);
    if (-1 < local_18) {
      iVar2 = FUN_00404174(*(int *)(param_1 + 0x208));
      if (local_18 <= iVar2) {
        iVar2 = (iVar2 - local_18) + 1;
        do {
          uVar3 = FUN_00456c4c(*(undefined **)(param_1 + 0x208),local_18);
          if ((byte)((char)uVar3 - 1U) < 2) {
            iVar5 = iVar5 + 1;
          }
          else if ((byte)((char)uVar3 - 4U) < 2) {
            iVar4 = FUN_00404344(param_2);
            *(undefined1 *)(iVar4 + -1 + iVar5) = *(undefined1 *)(param_1 + 0x20c);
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


