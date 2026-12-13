// ==== ShopDialog$$Start @ 181d5e310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopDialog__Start(ShopDialog_o *__this,MethodInfo *method)

{
  MethodInfo *pMVar1;
  longlong lVar2;
  System_Action_o *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  System_Action_o *pSVar6;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  pSVar6 = (System_Action_o *)0x0;
  if (DAT_1826c2f84 == '\0') {
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c8c + DAT_1826bf490),&uStack_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f84 = '\x01';
  }
  pSVar3 = (__this->fields).super.onDialogCompleteClosed;
  lVar2 = FUN_18011e230(System_Action_TypeInfo);
  pMVar1 = (__this->klass->vtable)._8_OnDialogCompleteClosed.method;
  *(Il2CppMethodPointer *)(lVar2 + 0x10) = pMVar1->methodPointer;
  *(MethodInfo **)(lVar2 + 0x28) = pMVar1;
  *(ShopDialog_o **)(lVar2 + 0x20) = __this;
  pSVar3 = (System_Action_o *)System_Delegate__Combine(pSVar3,lVar2,0);
  if (pSVar3 != (System_Action_o *)0x0) {
    if (pSVar3->klass == System_Action_TypeInfo) {
      pSVar6 = pSVar3;
    }
    if (pSVar6 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar3);
    }
  }
  (__this->fields).super.onDialogCompleteClosed = pSVar6;
  lVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Canvas>__);
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdb48 = pcVar4;
  }
  uVar5 = (*DAT_1826cdb48)();
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3d40 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Canvas::set_worldCamera(UnityEngine.Camera)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Canvas::set_worldCamera(UnityEngine.Camera)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d3d40 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x0001803d0aca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d3d40)(lVar2,uVar5);
  return;
}


// ==== ShopDialog$$OnBuyProduct @ 181d5e320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopDialog__OnBuyProduct(ShopDialog_o *__this,int32_t index,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58b9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4359c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58b9 = '\x01';
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__LogError(STR_Please_enable__import_and_install_Un_2720628,0);
  return;
}


