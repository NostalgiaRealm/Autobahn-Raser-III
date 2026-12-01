
/* ==== FUN_0046b01c @ 0046b01c ==== 
 * signature: undefined __register FUN_0046b01c(int param_1, undefined * param_2)
 * body: 0046b01c-0046b084
 */

void FUN_0046b01c(int param_1,undefined *param_2)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iVar2;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *local_10;
  undefined1 local_c;
  byte *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  iVar2 = 0x46b045;
  iVar1 = FUN_0046b0a4(param_1,param_2);
  if (iVar1 == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a95c,(int *)&local_8);
    local_c = 0xb;
    local_10 = param_2;
    FUN_00463368(local_8,&local_10,0,param_1);
    iVar2 = param_1;
  }
  *in_FS_OFFSET = iVar2;
  pcStack_24 = FUN_0046b08c;
  iStack_28 = 0x46b084;
  FUN_00403e30((int *)&local_8);
  return;
}


