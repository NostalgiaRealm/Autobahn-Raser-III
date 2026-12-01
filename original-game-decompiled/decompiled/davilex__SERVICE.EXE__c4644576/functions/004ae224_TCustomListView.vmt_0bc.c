
/* ==== TCustomListView.vmt_0bc @ 004ae224 ==== 
 * signature: undefined TCustomListView.vmt_0bc(void)
 * body: 004ae224-004ae293
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1
TCustomListView_vmt_0bc(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined1 uStack_b;
  undefined2 uStack_a;
  undefined4 uStack_8;
  
  uStack_b = 1;
  uStack_a = param_3;
  uStack_8 = param_2;
  if (((char)param_4 == '\0') && (*(short *)(param_1 + 0x2d2) != 0)) {
    (**(code **)(param_1 + 0x2d0))
              (*(undefined4 *)(param_1 + 0x2d4),param_1,param_2,&uStack_b,param_3);
  }
  if (*(short *)(param_1 + 0x28a) != 0) {
    (**(code **)(param_1 + 0x288))
              (*(undefined4 *)(param_1 + 0x28c),param_1,uStack_8,&uStack_b,param_4,uStack_a);
  }
  return uStack_b;
}


