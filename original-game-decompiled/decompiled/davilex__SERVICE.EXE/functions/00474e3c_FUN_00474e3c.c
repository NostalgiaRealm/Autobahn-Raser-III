
/* ==== FUN_00474e3c @ 00474e3c ==== 
 * signature: undefined __register FUN_00474e3c(int * param_1, int param_2)
 * body: 00474e3c-00474f11
 */

void FUN_00474e3c(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_fffffec4;
  undefined4 **ppuVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  byte local_120 [256];
  undefined4 local_20;
  undefined1 local_1c;
  byte *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  puStack_128 = &stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_18 = (byte *)0x0;
  pcStack_12c = thunk_FUN_004038d4;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  local_c = param_2;
  local_8 = param_1;
  cVar1 = (**(code **)(*(int *)param_1[1] + 0x78))
                    ((int *)param_1[1],*(undefined4 *)(param_2 + 0xc),&local_10);
  if (cVar1 == '\0') {
    pcVar5 = ".RemoveModel: ";
    pcVar4 = "Not found";
    ppuVar3 = &local_14;
    FUN_00406310(&PTR_DAT_00474e34,(int *)&local_18);
    local_20 = *(undefined4 *)(local_c + 0xc);
    local_1c = 0xb;
    FUN_0040a2bc(local_18,&local_20,0,(int *)ppuVar3);
    in_stack_fffffec4 = local_14;
    FUN_00403168(*local_8,local_120);
    FUN_00404050((int *)&local_18,local_120);
    uVar2 = FUN_0046f2b0((int *)&DAT_0046f140,'\x01',(undefined4 *)local_18,in_stack_fffffec4,
                         (undefined4 *)pcVar4,(undefined4 *)pcVar5);
    FUN_0040390c(uVar2);
  }
  else {
    (**(code **)(*(int *)local_8[1] + 0x44))((int *)local_8[1],local_10);
  }
  *in_FS_OFFSET = in_stack_fffffec4;
  FUN_00403e54((int *)&local_18,2);
  return;
}


