
/* ==== TOACheckBoxInterface.vmt_004 @ 004f9d88 ==== 
 * signature: undefined TOACheckBoxInterface.vmt_004(void)
 * body: 004f9d88-004f9e7e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOACheckBoxInterface_vmt_004(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  VARIANTARG VStack_28;
  undefined1 auStack_18 [16];
  int iStack_8;
  
  auStack_18._4_4_ = &stack0xfffffffc;
  auStack_18._8_4_ = 4;
  do {
    auStack_18._8_4_ = auStack_18._8_4_ + -1;
  } while (auStack_18._8_4_ != 0);
  auStack_18._0_4_ = thunk_FUN_0040391c;
  VStack_28.n1._12_4_ = *in_FS_OFFSET;
  *in_FS_OFFSET = (undefined1 *)((int)&VStack_28.n1 + 0xc);
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    VStack_28.n1._8_4_ = 0x4f9dc7;
    iVar2 = FUN_0040334c(*(int **)(param_1 + 8),(int)FUN_004f95e0);
    cVar1 = *(char *)(iVar2 + 0x1fa);
    if (cVar1 == '\0') {
      VStack_28.n1._8_4_ = 0x4f9e50;
      FUN_00405378(&VStack_28,'\0');
      VStack_28.n1._8_4_ = 0x4f9e5e;
      FUN_00497fb0(*(int **)(iStack_8 + 0xc),(undefined4 *)&VStack_28);
    }
    else if (cVar1 == '\x01') {
      VStack_28.n1._8_4_ = 0x4f9e36;
      FUN_00405378((VARIANTARG *)auStack_18,'\x01');
      VStack_28.n1._8_4_ = 0x4f9e44;
      FUN_00497fb0(*(int **)(iStack_8 + 0xc),(undefined4 *)auStack_18);
    }
    else if (cVar1 == '\x02') {
      VStack_28.n1._8_4_ = 0x4f9dec;
      iVar2 = FUN_0040334c(*(int **)(iStack_8 + 8),(int)FUN_004f95e0);
      if (*(char *)(iVar2 + 0x209) == '\0') {
        VStack_28.n1._8_4_ = 0x4f9e05;
        (**(code **)(**(int **)(iStack_8 + 0xc) + 0x68))();
      }
      else if (*(char *)(iVar2 + 0x209) == '\x01') {
        VStack_28.n1._8_4_ = 0x4f9e12;
        (**(code **)(**(int **)(iStack_8 + 0xc) + 0x60))();
      }
      else {
        VStack_28.n1._8_4_ = 0x4f9e25;
        piVar3 = FUN_0040cdec((int *)&DAT_00408660,'\x01',(undefined4 *)" Internal inconsistency");
        VStack_28.n1._8_4_ = 0x4f9e2a;
        FUN_00403954(piVar3);
      }
    }
  }
  *in_FS_OFFSET = VStack_28.n1._12_4_;
  auStack_18._4_4_ = FUN_004f9e86;
  auStack_18._0_4_ = 0x4f9e7e;
  FUN_00404910(&VStack_28,&DAT_0040111c,2);
  return;
}


