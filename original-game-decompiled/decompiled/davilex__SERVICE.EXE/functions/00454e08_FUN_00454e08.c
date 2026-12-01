
/* ==== FUN_00454e08 @ 00454e08 ==== 
 * signature: undefined __register FUN_00454e08(int * param_1, undefined4 * param_2)
 * body: 00454e08-00454eba
 */

void FUN_00454e08(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_c;
  uint *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = 0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00454b34((int)param_1,&local_c);
  FUN_00455bd8((int)param_1,local_c,(int *)&local_8);
  FUN_00403e84(param_1 + 0x81,param_2);
  iVar3 = FUN_004040ac((int)param_2);
  iVar3 = FUN_00454424((undefined *)param_1[0x81],iVar3);
  param_1[0x83] = iVar3;
  bVar1 = FUN_00454338((undefined *)param_2);
  *(bool *)(param_1 + 0x84) = bVar1;
  uVar2 = FUN_004543b8((undefined *)param_2);
  *(undefined1 *)(param_1 + 0x82) = uVar2;
  FUN_00455b90((int)param_1,(int)local_8,'\x01',&local_c);
  FUN_00403ec8((int *)&local_8,local_c);
  FUN_00454acc(param_1,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00454ec2;
  pcStack_1c = (code *)0x454eba;
  FUN_00403e54(&local_c,2);
  return;
}


