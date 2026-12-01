
/* ==== FUN_0048cc5c @ 0048cc5c ==== 
 * signature: undefined __register FUN_0048cc5c(int * param_1, undefined4 param_2)
 * body: 0048cc5c-0048ccf5
 */

void FUN_0048cc5c(int *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  int **ppiVar3;
  byte local_30 [28];
  int local_14;
  int *local_10;
  undefined4 local_c;
  int *local_8;
  
  local_c = param_2;
  local_8 = param_1;
  FUN_004733cc((int)param_1);
  FUN_00473400((int)local_8);
  ppiVar3 = (int **)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffc4;
  bVar1 = FUN_0048bf78(local_8,local_30);
  if (bVar1) {
    do {
      ppiVar3 = &local_10;
      FUN_0048ca68(local_8,local_30,1,ppiVar3,&local_14);
      if ((*(byte *)(local_14 + 0x19) & 2) != 0) {
        (**(code **)(*local_10 + 0x54))(local_10,local_c);
      }
      cVar2 = FUN_0048bf9c(local_8,local_30);
    } while (cVar2 != '\0');
  }
  (**(code **)(*local_8 + 0x18))(local_8,local_c);
  *in_FS_OFFSET = ppiVar3;
  FUN_00473434(local_8);
  FUN_004734d0(local_8);
  return;
}


