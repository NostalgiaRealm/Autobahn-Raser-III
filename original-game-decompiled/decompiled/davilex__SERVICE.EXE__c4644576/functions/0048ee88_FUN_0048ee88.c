
/* ==== FUN_0048ee88 @ 0048ee88 ==== 
 * signature: undefined FUN_0048ee88(void)
 * body: 0048ee88-0048ee8f
 */

void FUN_0048ee88(int *param_1,undefined4 param_2,int param_3)

{
  int unaff_EBX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  int iStack_10;
  undefined1 uStack_a;
  undefined1 uStack_9;
  int *piStack_8;
  
  iStack_10 = unaff_EBX + 1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  pcStack_14 = (code *)0x48eeac;
  piStack_8 = param_1;
  uStack_a = (**(code **)(*param_1 + 0x268))
                       (param_1,10,CONCAT31((int3)((uint)(param_3 + -1) >> 8),1));
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uStack_9 = *(undefined1 *)(piStack_8[0x8b] + 0x66);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0048eef4;
  uStack_18 = 0x48eeec;
  (**(code **)(*piStack_8 + 0x268))
            (piStack_8,10,CONCAT31((int3)((uint)&stack0xfffffffc >> 8),uStack_a));
  return;
}


