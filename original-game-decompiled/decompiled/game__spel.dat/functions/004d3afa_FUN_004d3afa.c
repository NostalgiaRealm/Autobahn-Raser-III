
/* ==== FUN_004d3afa @ 004d3afa ==== 
 * signature: undefined __fastcall FUN_004d3afa(int param_1)
 * body: 004d3afa-004d3b55;004d3b59-004d3b5c
 */

void __fastcall FUN_004d3afa(int param_1)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_10 = *(int *)(param_1 + 4);
  local_c = *(int *)(param_1 + 8);
  local_8 = *(int *)(param_1 + 0xc) + local_10;
  local_4 = *(int *)(param_1 + 0x10) + local_c;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x30))(*(int **)(param_1 + 0x2c),1,&local_10,1);
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d___D3DError_Clearing_z_buff_006089e8);
  }
  return;
}


