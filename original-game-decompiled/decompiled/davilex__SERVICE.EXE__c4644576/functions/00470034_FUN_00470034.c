
/* ==== FUN_00470034 @ 00470034 ==== 
 * signature: undefined __register FUN_00470034(char * param_1, int * param_2)
 * body: 00470034-004700a1
 */

void FUN_00470034(char *param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  pcStack_18 = (code *)0x470047;
  iVar1 = FUN_00409fe8(param_1);
  pcStack_18 = (code *)0x470055;
  pcVar2 = (char *)FUN_004091a8((uint)(ushort)((short)iVar1 + 1));
  pcStack_18 = (code *)0x47005f;
  FUN_00403ed8(param_2);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  FUN_0040a050(pcVar2,param_1);
  FUN_0046ffc8();
  FUN_0040a258(pcVar2,param_2);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004700a9;
  pcStack_1c = (code *)0x4700a1;
  FUN_004027f4((int)pcVar2);
  return;
}


