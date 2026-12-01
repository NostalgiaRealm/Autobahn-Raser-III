
/* ==== FUN_0048d41c @ 0048d41c ==== 
 * signature: undefined __register FUN_0048d41c(int * param_1, int * param_2)
 * body: 0048d41c-0048d4ff
 */

void FUN_0048d41c(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar6;
  char *pcVar7;
  int *piVar8;
  byte *local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined4 *local_10;
  int *local_c;
  int *local_8;
  
  local_1c = (byte *)0x0;
  local_10 = (undefined4 *)0x0;
  piVar8 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffed8;
  local_c = param_2;
  local_8 = param_1;
  if ((*(byte *)(param_1 + 6) & 0x20) != 0) {
    cVar2 = (**(code **)(*param_2 + 0x50))();
    if (cVar2 != '\0') {
      ppuVar6 = &local_10;
      iVar3 = FUN_0048e788((int)local_c);
      local_18 = *(undefined4 *)(iVar3 + 0x24);
      local_14 = 0xb;
      FUN_00406310(&PTR_DAT_0048d414,(int *)&local_1c);
      FUN_0040a2bc(local_1c,&local_18,0,(int *)ppuVar6);
      puVar1 = local_10;
      pcVar7 = ".Validate: ";
      piVar4 = (int *)FUN_0048da78((int)local_c);
      piVar8 = local_c;
      FUN_00403168(*local_8,&stack0xfffffee4);
      FUN_00404050((int *)&local_1c,&stack0xfffffee4);
      uVar5 = FUN_00489c2c((int *)&DAT_004880f4,'\x01',(undefined4 *)local_1c,(int)piVar8,piVar4,
                           puVar1,(int)puVar1,(undefined4 *)pcVar7);
      FUN_0040390c(uVar5);
    }
  }
  (**(code **)*local_8)(local_8,local_c);
  *in_FS_OFFSET = piVar8;
  FUN_00403e30((int *)&local_1c);
  FUN_00403e30((int *)&local_10);
  return;
}


