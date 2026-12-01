
/* ==== FUN_00434a00 @ 00434a00 ==== 
 * signature: undefined __register FUN_00434a00(int * param_1)
 * body: 00434a00-00434ad5;00434af3-00434af9
 */

void FUN_00434a00(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (((*(char *)((int)param_1 + 0x47) == '\0') &&
      (((*(byte *)(param_1 + 8) & 0x10) == 0 || ((*(byte *)((int)param_1 + 0x41) & 4) != 0)))) ||
     ((*(byte *)(param_1 + 0x11) & 8) != 0)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  if (cVar1 != '\0') {
    if (param_1[0x50] == 0) {
      puStack_1c = (undefined1 *)0x434a56;
      (**(code **)(*param_1 + 0x90))();
    }
    if ((param_1[0x61] != 0) && (iVar3 = *(int *)(param_1[0x61] + 8), -1 < iVar3 + -1)) {
      iVar4 = 0;
      do {
        puStack_1c = (undefined1 *)0x434a7e;
        piVar2 = (int *)FUN_00411edc((int *)param_1[0x61],iVar4);
        puStack_1c = (undefined1 *)0x434a83;
        FUN_00434a00(piVar2);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  if ((param_1[0x50] != 0) && ((char)param_1[0x5b] != cVar1)) {
    *(char *)(param_1 + 0x5b) = cVar1;
    pcStack_20 = thunk_FUN_004036cc;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    FUN_0043250c((int)param_1,0xb019,0,0);
    *in_FS_OFFSET = uStack_24;
  }
  return;
}


