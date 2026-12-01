
/* ==== FUN_004819e0 @ 004819e0 ==== 
 * signature: undefined __register FUN_004819e0(int param_1, int * param_2)
 * body: 004819e0-00481a94
 */

void FUN_004819e0(int param_1,int *param_2)

{
  char cVar1;
  int *in_FS_OFFSET;
  int in_stack_ffffffcc;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 local_18;
  undefined4 local_14;
  byte *local_10;
  int local_c;
  int local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_8 = 0;
  local_c = 0;
  local_10 = (byte *)0x0;
  local_14 = 0;
  local_18 = 0;
  pcStack_28 = thunk_FUN_004038d4;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_2c;
  if (*(short *)(param_1 + 0x5a) == 0) {
    FUN_004135a8(param_2,"USER NAME",&local_8);
    in_stack_ffffffcc = 0x481a30;
    cVar1 = FUN_0047cfc4(*(uint **)(param_1 + 0x50),&local_8,&local_c,'\0');
    if (cVar1 == '\0') {
      in_stack_ffffffcc = 0;
      FUN_00406310((undefined4 *)PTR_PTR_0050aa34,(int *)&local_10);
      local_18 = *(undefined4 *)(param_1 + 0x50);
      local_14 = CONCAT31(local_14._1_3_,0xb);
      FUN_00463368(local_10,&local_18,0,in_stack_ffffffcc);
    }
    FUN_00413c3c(param_2,"USER NAME",local_8);
    FUN_00413c3c(param_2,"PASSWORD",local_c);
  }
  else {
    puStack_24 = &stack0xfffffffc;
    (**(code **)(param_1 + 0x58))(*(undefined4 *)(param_1 + 0x5c),param_1,param_2);
  }
  *in_FS_OFFSET = in_stack_ffffffcc;
  pcStack_2c = FUN_00481a9c;
  FUN_00403e54((int *)&local_10,3);
  return;
}


