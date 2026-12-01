
/* ==== TBlobStream.Destroy @ 0048f6a0 ==== 
 * signature: undefined __register TBlobStream.Destroy(int * param_1, char param_2)
 * body: 0048f6a0-0048f742;0048f75c-0048f770
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TBlobStream_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0x48f6ae;
  piVar1 = FUN_0040355c(param_1,param_2);
  if ((char)piVar1[6] != '\0') {
    if (*(char *)((int)piVar1 + 0x19) != '\0') {
      uStack_1c = 0x48f6d3;
      FUN_0046e5dc(piVar1[1],'\x01');
    }
    uStack_1c = 0x48f6de;
    uVar2 = FUN_0046e248(piVar1[1]);
    if (((char)uVar2 == '\0') && ((char)piVar1[9] == '\0')) {
      uStack_1c = CONCAT22((short)((uint)piVar1 >> 0x10),(short)piVar1[5]);
      iStack_20 = piVar1[3];
      uStack_24 = *(undefined4 *)(piVar1[2] + 0x168);
      puStack_28 = (undefined1 *)0x48f70c;
      thunk_FUN_004814e0(uStack_24);
    }
  }
  if (*(char *)((int)piVar1 + 0x19) != '\0') {
    pcStack_2c = thunk_FUN_00403668;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    (**(code **)(*(int *)piVar1[2] + 0xac))((int *)piVar1[2],0,piVar1[1]);
    *in_FS_OFFSET = uStack_30;
  }
  if ('\0' < extraout_DL) {
    puStack_28 = (undefined1 *)0x48f76a;
    FUN_0040354c(piVar1);
  }
  return;
}


