
/* ==== FUN_0047cb50 @ 0047cb50 ==== 
 * signature: undefined __thiscall FUN_0047cb50(void * this, int * param_1)
 * body: 0047cb50-0047cc50
 */

void __thiscall FUN_0047cb50(void *this,int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [16];
  undefined **appuStack_2c [3];
  undefined1 auStack_20 [16];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bce41;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)(*param_1 + 0xc))((int)this + 0x34);
  if (iVar1 != 0) {
    iVar1 = FUN_0047c520((int)param_1);
    puVar2 = FUN_0047a060(&stack0xffffffa4,s_Invalid_Add__Component_005ff2e0,iVar1);
    pcStack_8 = (code *)0x0;
    puVar2 = FUN_00479f30(auStack_4c,puVar2,s_contains_005ff2d4);
    pcStack_8._0_1_ = 1;
    puVar2 = FUN_0047d420(auStack_3c,puVar2,(int)this + 0x34);
    pcStack_8._0_1_ = 2;
    FUN_005a7ee6(appuStack_2c);
    pcStack_8._0_1_ = 3;
    FUN_00402930(auStack_20,'\0');
    pcStack_8._0_1_ = 4;
    appuStack_2c[0] = &PTR_FUN_005c9bdc;
    FUN_00409410(auStack_20,puVar2,0,0xffffffff);
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(appuStack_2c,&DAT_005d3010);
  }
  FUN_0047d550(*(void **)((int)this + 0x78),*(undefined4 **)((int)*(void **)((int)this + 0x78) + 8),
               1,(undefined4 *)&stack0x00000000);
  ExceptionList = pvStack_10;
  return;
}


