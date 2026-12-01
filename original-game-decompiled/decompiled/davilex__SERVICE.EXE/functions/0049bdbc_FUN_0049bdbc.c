
/* ==== FUN_0049bdbc @ 0049bdbc ==== 
 * signature: undefined __register FUN_0049bdbc(int param_1, char param_2)
 * body: 0049bdbc-0049be38
 */

void FUN_0049bdbc(int param_1,char param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_c;
  undefined1 local_5;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_5 = param_2 != *(char *)(param_1 + 0x1fc);
  if ((bool)local_5) {
    if ((param_2 == '\0') &&
       ((*(char *)(param_1 + 0x20a) == '\x02' || (*(char *)(param_1 + 0x20a) == '\x03')))) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a938,(int *)&local_c);
      FUN_0049b370(local_c);
    }
    *(char *)(param_1 + 0x1fc) = param_2;
    if (param_2 == '\0') {
      *(undefined1 *)(param_1 + 0x208) = 0;
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0049be40;
  pcStack_1c = (code *)0x49be38;
  FUN_00403e30((int *)&local_c);
  return;
}


