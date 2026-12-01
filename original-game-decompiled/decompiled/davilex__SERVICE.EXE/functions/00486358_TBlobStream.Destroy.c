
/* ==== TBlobStream.Destroy @ 00486358 ==== 
 * signature: undefined __register TBlobStream.Destroy(int * param_1, char param_2)
 * body: 00486358-004863f7;00486411-00486425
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
  
  uStack_1c = 0x486366;
  piVar1 = FUN_004035c0(param_1,param_2);
  if ((char)piVar1[6] != '\0') {
    if (*(char *)((int)piVar1 + 0x19) != '\0') {
      uStack_1c = 0x48638b;
      FUN_00468f4c(piVar1[1],'\x01');
    }
    uStack_1c = 0x486396;
    uVar2 = FUN_00468bb4(piVar1[1]);
    if (((char)uVar2 == '\0') && ((char)piVar1[9] == '\0')) {
      uStack_1c = CONCAT22((short)((uint)piVar1 >> 0x10),(short)piVar1[5]);
      iStack_20 = piVar1[3];
      uStack_24 = *(undefined4 *)(piVar1[2] + 0x14c);
      puStack_28 = (undefined1 *)0x4863c4;
      thunk_FUN_00476bc4(uStack_24);
    }
  }
  if (*(char *)((int)piVar1 + 0x19) != '\0') {
    pcStack_2c = thunk_FUN_004036cc;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    (**(code **)(*(int *)piVar1[2] + 0x5c))((int *)piVar1[2],0,piVar1[1]);
    *in_FS_OFFSET = uStack_30;
  }
  if ('\0' < extraout_DL) {
    puStack_28 = (undefined1 *)0x48641f;
    FUN_004035b0(piVar1);
  }
  return;
}


