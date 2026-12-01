
/* ==== FUN_0048af30 @ 0048af30 ==== 
 * signature: undefined __register FUN_0048af30(int * param_1, int param_2)
 * body: 0048af30-0048aff4
 */

void FUN_0048af30(int *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_10;
  int local_c;
  int *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x38))();
  if (cVar1 != '\0') {
    FUN_004685ec(local_8);
  }
  if (param_2 != 0) {
    uVar2 = thunk_FUN_004809c9(&local_c);
    FUN_00487318(uVar2);
    FUN_0048a174((int)local_8);
    FUN_0048a1d4(local_8,'\x01');
    iVar3 = FUN_00488618(local_8[0x1e]);
    if (iVar3 != local_c) {
      FUN_004065fc((undefined4 *)PTR_PTR_00524154,(int *)&local_10);
      FUN_004681ec(local_10,(int)local_8);
    }
    local_8[0x1c] = param_2;
    FUN_0048a430((int)local_8);
    FUN_0048a54c((int)local_8);
    FUN_00487ee0(local_8[0x1e]);
    *(undefined1 *)((int)local_8 + 0x67) = 1;
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0048affc;
  pcStack_1c = (code *)0x48aff4;
  FUN_00403ed8((int *)&local_10);
  return;
}


