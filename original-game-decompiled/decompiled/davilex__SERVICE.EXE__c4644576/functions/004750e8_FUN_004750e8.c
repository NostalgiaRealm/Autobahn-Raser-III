
/* ==== FUN_004750e8 @ 004750e8 ==== 
 * signature: undefined __register FUN_004750e8(int param_1)
 * body: 004750e8-0047514c
 */

void FUN_004750e8(int param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pvVar1 = LockResource(*(HGLOBAL *)(param_1 + 8));
  *(LPVOID *)(param_1 + 0xc) = pvVar1;
  if (pvVar1 == (LPVOID)0x0) {
    FUN_00474f54(DAT_005258d0,2,(int *)&local_8);
    piVar2 = FUN_0040cdec((int *)&DAT_00474e38,'\x01',local_8);
    FUN_00403954(piVar2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00475154;
  pcStack_18 = (code *)0x47514c;
  FUN_00403ed8((int *)&local_8);
  return;
}


