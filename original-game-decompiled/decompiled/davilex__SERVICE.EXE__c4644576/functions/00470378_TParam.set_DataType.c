
/* ==== TParam.set_DataType @ 00470378 ==== 
 * signature: undefined __register TParam.set_DataType(int param_1, byte param_2)
 * body: 00470378-00470408;00470422-00470443
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TParam_set_DataType(int param_1,byte param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x47038c;
  iVar1 = FUN_004702e8(param_1);
  *(byte *)(iVar1 + 0x30) = param_2;
  puStack_18 = (undefined1 *)0x470397;
  piVar2 = FUN_00470ed4(param_1);
  if (piVar2 != (int *)0x0) {
    puStack_18 = (undefined1 *)0x4703a7;
    piVar2 = FUN_00470ed4(param_1);
    if ((*(byte *)(piVar2 + 8) & 0x10) != 0) {
      puStack_18 = (undefined1 *)0x4703b9;
      iVar1 = FUN_004702e8(param_1);
      puStack_18 = (undefined1 *)0x4703be;
      uVar3 = FUN_00470318(iVar1);
      if ((char)uVar3 == '\0') {
        iVar1 = *(int *)(&DAT_00520e50 + (uint)param_2 * 4);
        if (iVar1 != 10) {
          pcStack_1c = thunk_FUN_00403668;
          uStack_20 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_20;
          puStack_18 = &stack0xfffffffc;
          iVar4 = FUN_004702e8(param_1);
          iVar5 = FUN_004702e8(param_1);
          FUN_00404fdc((VARIANT *)(iVar5 + 0x18),(VARIANTARG *)(iVar4 + 0x18),iVar1);
          *in_FS_OFFSET = uStack_20;
          return;
        }
        puStack_18 = (undefined1 *)0x47042a;
        iVar1 = FUN_004702e8(param_1);
        puStack_18 = (undefined1 *)0x47042f;
        FUN_00470ebc(iVar1);
        return;
      }
    }
  }
  puStack_18 = (undefined1 *)0x470439;
  iVar1 = FUN_004702e8(param_1);
  puStack_18 = (undefined1 *)0x47043e;
  FUN_00470ebc(iVar1);
  return;
}


