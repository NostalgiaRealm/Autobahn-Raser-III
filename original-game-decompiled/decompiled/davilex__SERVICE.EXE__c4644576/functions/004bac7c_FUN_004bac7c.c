
/* ==== FUN_004bac7c @ 004bac7c ==== 
 * signature: undefined __register FUN_004bac7c(int param_1, int param_2)
 * body: 004bac7c-004bada6
 */

void FUN_004bac7c(int param_1,int param_2)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 local_24 [4];
  int local_14;
  HWND local_10;
  int local_c;
  int local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_10 = (HWND)0x0;
  local_c = param_2;
  local_8 = param_1;
  if ((*(int *)(param_1 + 0x2fc) != 0) && (*(int *)(param_1 + 0x2dc) != 0)) {
    if (param_2 < 1) {
      pcStack_28 = (code *)&stack0xfffffffc;
      if (param_2 == -0x10000) {
        local_c = 0;
        pcStack_28 = (code *)&stack0xfffffffc;
      }
    }
    else {
      pcVar1 = (code *)&stack0xfffffffc;
      if (*(int *)(param_1 + 0x29c) == 0) {
        FUN_004baab8(param_1);
        pcVar1 = pcStack_28;
      }
      pcStack_28 = pcVar1;
      iVar3 = (**(code **)(**(int **)(local_8 + 0x29c) + 0x14))();
      if (iVar3 <= local_c) {
        piVar4 = FUN_0040cdec((int *)&DAT_00462714,'\x01',(undefined4 *)"Invalid Verb");
        FUN_00403954(piVar4);
      }
      sVar2 = (**(code **)(**(int **)(local_8 + 0x29c) + 0x18))(*(int **)(local_8 + 0x29c),local_c);
      local_c = (int)sVar2;
    }
    SendMessageA(local_10,0xd6,0,0);
    FUN_00431fb4(local_8,local_24);
    FUN_00406654(&local_14);
    uVar5 = (**(code **)(**(int **)(local_8 + 0x2fc) + 0xc))();
    FUN_004629f8(uVar5);
    uVar5 = (**(code **)(**(int **)(local_8 + 0x2dc) + 0x2c))();
    FUN_004629f8(uVar5);
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004badae;
  pcStack_2c = (code *)0x4bada6;
  FUN_00406654(&local_14);
  return;
}


