
/* ==== FUN_0047fb8c @ 0047fb8c ==== 
 * signature: undefined __register FUN_0047fb8c(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 0047fb8c-0047fc35
 */

void FUN_0047fb8c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((param_3 != 0) || (param_4 != 0)) {
    if (param_4 == 0) {
      *(undefined1 *)(param_2 + 0x2c) = *(undefined1 *)(param_3 + 0x2c);
    }
    else {
      if (((*(char *)(param_3 + 0x2c) == '\0') && (*(char *)(param_4 + 0x2c) == '\x01')) ||
         ((*(char *)(param_3 + 0x2c) == '\x01' && (*(char *)(param_4 + 0x2c) == '\0')))) {
        FUN_004065fc((undefined4 *)PTR_PTR_005241c4,(int *)&local_8);
        FUN_004681ec(local_8,0);
      }
      if ((*(char *)(param_3 + 0x2c) == '\x02') && (*(char *)(param_4 + 0x2c) == '\x02')) {
        *(undefined1 *)(param_2 + 0x2c) = 2;
      }
      else if ((*(char *)(param_3 + 0x2c) == '\x01') || (*(char *)(param_4 + 0x2c) == '\x01')) {
        *(undefined1 *)(param_2 + 0x2c) = 1;
      }
      else if ((*(char *)(param_3 + 0x2c) == '\0') || (*(char *)(param_4 + 0x2c) == '\0')) {
        *(undefined1 *)(param_2 + 0x2c) = 0;
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0047fc3d;
  pcStack_1c = (code *)0x47fc35;
  FUN_00403ed8((int *)&local_8);
  return;
}


