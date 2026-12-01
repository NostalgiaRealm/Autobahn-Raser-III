
/* ==== FUN_004e2ec0 @ 004e2ec0 ==== 
 * signature: undefined __cdecl FUN_004e2ec0(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 004e2ec0-004e2eed
 */

void __cdecl
FUN_004e2ec0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if ((-1 < param_2) && (param_2 < *(int *)(DAT_0079b7c8 + 100))) {
    iVar3 = param_2 * 0xc;
    if (*(int *)(iVar3 + 8 + *(int *)(DAT_0079b7c8 + 0x68)) == 1) {
      iVar2 = *(int *)(iVar3 + *(int *)(DAT_0079b7c8 + 0x68));
      uStack_18 = *(undefined4 *)(iVar2 + 4);
      uStack_24 = *(undefined4 *)(iVar2 + 8);
      if (DAT_0060bd0c != 0) {
        param_3 = param_3 / 2 << 1;
      }
      local_c = param_4;
      local_8 = param_3 + param_5;
      local_4 = param_6 + param_4;
      uStack_20 = 0;
      uStack_1c = 0;
      piVar1 = (int *)**(undefined4 **)(iVar3 + *(int *)(DAT_0079b7c8 + 0x68));
      local_14 = uStack_24;
      local_10 = param_3;
      iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1);
      if (iVar2 != 0) {
        FUN_004d9360((byte *)s__s__d____had_to_restore__d_0060bf28);
        piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + iVar3);
        (**(code **)(*piVar1 + 0x6c))(piVar1);
      }
      if (unaff_retaddr == 0) {
        FUN_004da500(DAT_0079b65c);
        iVar3 = (**(code **)(*DAT_0079b65c + 0x14))
                          (DAT_0079b65c,&local_14,
                           **(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + iVar3),&uStack_24,
                           0x1000000,0);
        if (iVar3 != 0) {
          FUN_004d9c50(iVar3);
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____set_mem_image___d__to_s_0060bdf8);
        }
      }
      else if (unaff_retaddr == 1) {
        FUN_004da500(DAT_0079b660);
        iVar3 = (**(code **)(*DAT_0079b660 + 0x14))
                          (DAT_0079b660,&local_14,
                           **(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + iVar3),&uStack_24,
                           0x1008000,0);
        if (iVar3 != 0) {
          FUN_004d9c50(iVar3);
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____set_mem_image___d__to_b_0060be58);
        }
      }
      else if (unaff_retaddr == 2) {
        FUN_004da500(DAT_0079b640);
        iVar3 = (**(code **)(*DAT_0079b640 + 0x14))
                          (DAT_0079b640,&local_14,
                           **(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + iVar3),&uStack_24,
                           0x1008000,0);
        if (iVar3 != 0) {
          FUN_004d9c50(iVar3);
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____set_mem_image___d__to_b_0060bec0);
        }
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_character_index_0060bf9c);
}


