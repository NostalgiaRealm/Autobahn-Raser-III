
/* ==== FUN_00459af4 @ 00459af4 ==== 
 * signature: undefined __register FUN_00459af4(int param_1, int * param_2, int * param_3)
 * body: 00459af4-00459bae
 */

void FUN_00459af4(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int extraout_EDX;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x1ec) != 0) && ((*(byte *)(param_1 + 0x20) & 1) == 0)) {
    if (*param_2 < 0xf) {
      *param_2 = 0xf;
    }
    iVar3 = *param_2;
    uVar2 = FUN_00402cc4();
    if ((int)uVar2 >> 0x1f != extraout_EDX) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    (**(code **)(**(int **)(param_1 + 0x1ec) + 0x80))(*(int **)(param_1 + 0x1ec),0,0,uVar2,iVar3);
    iVar3 = *param_2;
    piVar1 = (int *)(*(int *)(param_1 + 0x1ec) + 0x3c);
    uVar2 = *param_3 - *piVar1;
    if (SBORROW4(*param_3,*piVar1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    (**(code **)(**(int **)(param_1 + 0x1f0) + 0x80))
              (*(int **)(param_1 + 0x1f0),0,*(undefined4 *)(*(int *)(param_1 + 0x1ec) + 0x3c),uVar2,
               iVar3);
  }
  return;
}


