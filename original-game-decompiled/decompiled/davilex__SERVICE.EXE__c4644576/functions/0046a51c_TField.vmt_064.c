
/* ==== TField.vmt_064 @ 0046a51c ==== 
 * signature: undefined __register TField.vmt_064(int * param_1, int * param_2)
 * body: 0046a51c-0046a64e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_064(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uStack_1b0;
  code *pcStack_1ac;
  code *pcStack_1a8;
  undefined4 *local_198;
  byte *local_194;
  undefined1 local_190;
  byte local_18c [64];
  char *local_14c;
  byte local_148 [256];
  byte local_48;
  char local_47;
  int *local_8;
  
  pcStack_1a8 = (code *)&stack0xfffffffc;
  local_198 = (undefined4 *)0x0;
  local_14c = (char *)0x0;
  pcStack_1ac = thunk_FUN_0040391c;
  uStack_1b0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1b0;
  local_8 = param_2;
  FUN_00403108(*param_1,local_148);
  FUN_00402d1c(&local_48,local_148,0x3f);
  iVar3 = 1;
  uVar4 = (uint)local_48;
  if (local_47 == 'T') {
    iVar3 = 2;
  }
  if (4 < (int)(uVar4 - iVar3)) {
    FUN_00402904(&local_48,uVar4 - 4,5,local_18c);
    FUN_004040fc((int *)&local_14c,local_18c);
    iVar2 = FUN_004092f4(local_14c,"FIELD");
    if (iVar2 == 0) {
      uVar4 = uVar4 - 5;
    }
  }
  uVar5 = 0;
  FUN_00402904(&local_48,iVar3,(uVar4 + 1) - iVar3,local_18c);
  local_194 = local_18c;
  local_190 = 4;
  FUN_0040a7b4(local_8,&DAT_0046a678,&local_194,uVar5);
  cVar1 = (**(code **)(*param_1 + 0x7c))();
  if (cVar1 == '\0') {
    FUN_0040936c((undefined *)*local_8,(int *)&local_198);
    FUN_00403f2c(local_8,local_198);
  }
  *in_FS_OFFSET = uStack_1b0;
  pcStack_1a8 = FUN_0046a656;
  pcStack_1ac = (code *)0x46a643;
  FUN_00403ed8((int *)&local_198);
  pcStack_1ac = (code *)0x46a64e;
  FUN_00403ed8((int *)&local_14c);
  return;
}


