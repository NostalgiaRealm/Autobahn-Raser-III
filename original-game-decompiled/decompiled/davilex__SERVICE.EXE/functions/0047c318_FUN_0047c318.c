
/* ==== FUN_0047c318 @ 0047c318 ==== 
 * signature: undefined __register FUN_0047c318(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 0047c318-0047c3c1
 */

void FUN_0047c318(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((param_3 != 0) || (param_4 != 0)) {
    if (param_4 == 0) {
      *(undefined1 *)(param_2 + 0x30) = *(undefined1 *)(param_3 + 0x30);
    }
    else {
      if (((*(char *)(param_3 + 0x30) == '\0') && (*(char *)(param_4 + 0x30) == '\x01')) ||
         ((*(char *)(param_3 + 0x30) == '\x01' && (*(char *)(param_4 + 0x30) == '\0')))) {
        FUN_00406310((undefined4 *)PTR_PTR_0050a52c,(int *)&local_8);
        FUN_004632bc(local_8,0);
      }
      if ((*(char *)(param_3 + 0x30) == '\x02') && (*(char *)(param_4 + 0x30) == '\x02')) {
        *(undefined1 *)(param_2 + 0x30) = 2;
      }
      else if ((*(char *)(param_3 + 0x30) == '\x01') || (*(char *)(param_4 + 0x30) == '\x01')) {
        *(undefined1 *)(param_2 + 0x30) = 1;
      }
      else if ((*(char *)(param_3 + 0x30) == '\0') || (*(char *)(param_4 + 0x30) == '\0')) {
        *(undefined1 *)(param_2 + 0x30) = 0;
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0047c3c9;
  pcStack_1c = (code *)0x47c3c1;
  FUN_00403e30((int *)&local_8);
  return;
}


