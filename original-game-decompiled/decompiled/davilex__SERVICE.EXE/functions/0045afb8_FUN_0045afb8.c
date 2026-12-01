
/* ==== FUN_0045afb8 @ 0045afb8 ==== 
 * signature: undefined __register FUN_0045afb8(int * param_1)
 * body: 0045afb8-0045b015;0045b035-0045b03b
 */

void FUN_0045afb8(int *param_1)

{
  bool bVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x45afda;
  TTimer_set_Interval(param_1[0x4d],100);
  if (*(char *)((int)param_1 + 0x132) == '\x02') {
    puStack_1c = (undefined1 *)0x45afee;
    bVar1 = FUN_004316fc(param_1);
    if (bVar1) {
      pcStack_20 = thunk_FUN_004036cc;
      uStack_24 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_24;
      puStack_1c = &stack0xfffffffc;
      FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
      *in_FS_OFFSET = uStack_24;
    }
  }
  return;
}


