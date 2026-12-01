
/* ==== FUN_00422a44 @ 00422a44 ==== 
 * signature: undefined __register FUN_00422a44(int param_1)
 * body: 00422a44-00422ab9
 */

void FUN_00422a44(int param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined1 auStack_14 [2];
  short local_12;
  ushort local_10;
  undefined1 local_c [4];
  
  iVar1 = *(int *)(param_1 + 0x20);
  if ((*(int *)(iVar1 + 8) == 0) && (*(int **)(iVar1 + 0xc) != (int *)0x0)) {
    FUN_004148ec(*(int **)(iVar1 + 0xc),0);
    uStack_18 = 0x422a71;
    FUN_00414930(*(int **)(iVar1 + 0xc),auStack_14,6);
    if (local_12 != 0) {
      if (local_12 == 1) {
        uStack_18 = 6;
        FUN_0041df34(*(int **)(iVar1 + 0xc),local_c,(uint)local_10,(int *)(iVar1 + 0x10),
                     (int *)(param_1 + 0x24));
      }
      else {
        uStack_18 = 0x422aad;
        FUN_0041d3e0();
      }
    }
    *(undefined4 *)(iVar1 + 8) = uStack_18;
  }
  return;
}


