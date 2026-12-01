
/* ==== FUN_004bdd50 @ 004bdd50 ==== 
 * signature: undefined __register FUN_004bdd50(uint * param_1)
 * body: 004bdd50-004bde22
 */

void FUN_004bdd50(uint *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  local_c = 0;
  local_10 = (uint *)0x0;
  local_14 = (uint *)0x0;
  pcStack_1c = (code *)0x4bdd65;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  iVar2 = FUN_00404174((int)local_8);
  if (iVar2 == 0) {
    piVar3 = FUN_0040cf20((int *)&DAT_00408660,'\x01',(undefined4 *)PTR_PTR_005246d4);
    FUN_00403954(piVar3);
  }
  FUN_0040da98(local_8,&local_c);
  FUN_00403f70((int *)&local_8,local_c);
  iVar2 = FUN_00404174((int)local_8);
  if (2 < iVar2) {
    uVar4 = FUN_004bdd2c((undefined *)local_8);
    uVar5 = (char)uVar4 == '\0';
    if ((bool)uVar5) {
      FUN_00409bb4((undefined *)local_8,(int *)&local_10);
      FUN_00404284(local_10,local_8);
      if (!(bool)uVar5) {
        FUN_00409bb4((undefined *)local_8,(int *)&local_14);
        cVar1 = FUN_004bdd50(local_14);
        if (cVar1 != '\0') {
          FUN_00409fcc((undefined *)local_8);
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004bde2a;
  pcStack_20 = (code *)0x4bde22;
  FUN_00403efc((int *)&local_14,4);
  return;
}


