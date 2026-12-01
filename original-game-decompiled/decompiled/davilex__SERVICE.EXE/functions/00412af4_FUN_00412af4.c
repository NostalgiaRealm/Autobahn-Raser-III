
/* ==== FUN_00412af4 @ 00412af4 ==== 
 * signature: undefined __register FUN_00412af4(int * param_1)
 * body: 00412af4-00412b4d;00412b55-00412b58
 */

void FUN_00412af4(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (0 < *(int *)(param_1[2] + 8)) {
    puStack_10 = (undefined1 *)0x412b10;
    (**(code **)(*param_1 + 0x14))();
    pcStack_14 = thunk_FUN_004038d4;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    while (puVar1 = puStack_10, 0 < ((int *)param_1[2])[2]) {
      piVar2 = (int *)FUN_00412034((int *)param_1[2]);
      FUN_00403220(piVar2);
    }
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x412b55;
    pcStack_14 = (code *)0x412b4d;
    (**(code **)(*param_1 + 0x18))(param_1,*param_1,puVar1);
    return;
  }
  return;
}


