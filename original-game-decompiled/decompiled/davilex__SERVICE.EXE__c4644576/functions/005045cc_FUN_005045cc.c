
/* ==== FUN_005045cc @ 005045cc ==== 
 * signature: undefined __register FUN_005045cc(int param_1, char param_2)
 * body: 005045cc-0050465b
 */

void FUN_005045cc(int param_1,char param_2)

{
  int iVar1;
  BOOL BVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  char local_18 [12];
  char local_c [4];
  undefined *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  FUN_00403f70((int *)&local_8,param_1);
  FUN_0040a050(local_c,(char *)FUN_0050466c);
  local_c[0] = param_2;
  iVar1 = FUN_00404174((int)local_8);
  if (0xb < iVar1) {
    FUN_004044a8((int *)&local_8,0xb);
  }
  FUN_0040a0d8(local_18,local_8);
  BVar2 = SetVolumeLabelA(local_c,local_18);
  if (BVar2 == 0) {
    GetLastError();
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00504663;
  pcStack_28 = (code *)0x50465b;
  FUN_00403ed8((int *)&local_8);
  return;
}


