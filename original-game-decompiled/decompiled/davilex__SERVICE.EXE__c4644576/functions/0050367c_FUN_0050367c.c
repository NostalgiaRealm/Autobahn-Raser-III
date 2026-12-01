
/* ==== FUN_0050367c @ 0050367c ==== 
 * signature: undefined __register FUN_0050367c(char * param_1, byte param_2, int * param_3)
 * body: 0050367c-00503713
 */

void FUN_0050367c(char *param_1,byte param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_224;
  code *pcStack_220;
  code *pcStack_21c;
  CHAR local_210 [260];
  CHAR local_10c [260];
  char *local_8;
  
  pcStack_21c = (code *)0x503696;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_220 = thunk_FUN_0040391c;
  uStack_224 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_224;
  pcStack_21c = (code *)&stack0xfffffffc;
  uVar1 = FUN_00503904(local_8);
  if ((char)uVar1 == '\0') {
    GetTempPathA(0x104,local_210);
  }
  else {
    FUN_0040a0d8(local_210,local_8);
  }
  GetTempFileNameA(local_210,"VMS",(uint)(param_2 ^ 1),local_10c);
  FUN_0040a258(local_10c,param_3);
  *in_FS_OFFSET = uStack_224;
  pcStack_21c = FUN_0050371b;
  pcStack_220 = (code *)0x503713;
  FUN_00403ed8((int *)&local_8);
  return;
}


