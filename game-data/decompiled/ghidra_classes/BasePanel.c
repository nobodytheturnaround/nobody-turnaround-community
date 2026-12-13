// ==== FrameWork.BasePanel$$OnAwake @ 18027dbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_BasePanel__OnAwake(FrameWork_BasePanel_o *__this,MethodInfo *method)

{
  Il2CppType *pIVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c087d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbaa0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbaa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c087d = '\x01';
  }
  pIVar1 = FrameWork_PanelName_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar2 = System_Type__GetTypeFromHandle(pIVar1,0);
  lVar3 = UnityEngine_Object__get_name(__this,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar4 = System_String__Replace(lVar3,STR__Clone__270ffc8,STR__270fd88,0);
  if ((((System_Enum_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Enum_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  plVar5 = (longlong *)System_Enum__Parse(uVar2,uVar4,0);
  if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(Il2CppClass **)(*plVar5 + 0x40) != (FrameWork_PanelName_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(plVar5);
  }
  (__this->fields).panelName = (int32_t)plVar5[2];
  return;
}


// ==== FrameWork.BasePanel$$OnFrozen @ 18027dd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_BasePanel__OnFrozen(FrameWork_BasePanel_o *__this,MethodInfo *method)

{
  (__this->fields).isFrozen = true;
  return;
}


// ==== FrameWork.BasePanel$$OnRecovery @ 18027dda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_BasePanel__OnRecovery(FrameWork_BasePanel_o *__this,MethodInfo *method)

{
  (__this->fields).isFrozen = false;
  return;
}


// ==== FrameWork.BasePanel$$OnInit @ 18027ddb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_BasePanel__OnInit(FrameWork_BasePanel_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel_c *pFVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
  (*DAT_1826ccce0)(lVar3,0);
  pFVar1 = __this->klass;
  (__this->fields).isLock = false;
                    /* WARNING: Could not recover jumptable at 0x00018027de35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pFVar1->vtable)._5_OnAwake.methodPtr)(__this,(pFVar1->vtable)._5_OnAwake.method);
  return;
}


// ==== FrameWork.BasePanel$$ShowPanel @ 18027de70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_BasePanel__ShowPanel
               (FrameWork_BasePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int iVar1;
  TrafficFlowSystem_o *pTVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08b2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbab0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbab4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08b2 = '\x01';
  }
  (__this->fields).QuitPanel = 0;
  (__this->fields).pars = objs;
  (__this->fields).isFrozen = false;
  (*(__this->klass->vtable)._9_OnWillShowPanel.methodPtr)(__this);
  if ((__this->fields).panelType == 1) {
    iVar1 = (__this->fields).panelName;
    if (((iVar1 == 7) || (iVar1 == 0x72)) || (iVar1 == 0x2f)) {
      pTVar2 = TrafficFlowSystem_TypeInfo->static_fields->Instance;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Inequality(pTVar2,0,0);
      if (cVar3 != '\0') {
        pTVar2 = TrafficFlowSystem_TypeInfo->static_fields->Instance;
        if (pTVar2 == (TrafficFlowSystem_o *)0x0) goto LAB_18027e068;
        TrafficFlowSystem__OnRecover(pTVar2,(MethodInfo *)0x0);
      }
    }
    else {
      pTVar2 = TrafficFlowSystem_TypeInfo->static_fields->Instance;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Inequality(pTVar2,0,0);
      if (cVar3 != '\0') {
        pTVar2 = TrafficFlowSystem_TypeInfo->static_fields->Instance;
        if (pTVar2 == (TrafficFlowSystem_o *)0x0) goto LAB_18027e068;
        TrafficFlowSystem__OnFrozenCars(pTVar2,(MethodInfo *)0x0);
      }
    }
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  lVar5 = (*DAT_1826cda70)(__this);
  if (lVar5 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5,1);
    (__this->fields).isShowing = true;
    return;
  }
LAB_18027e068:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.BasePanel$$HidePanel @ 18027e090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_BasePanel__HidePanel(FrameWork_BasePanel_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
  (*DAT_1826ccce0)(lVar2,0);
  (__this->fields).isShowing = false;
  return;
}


// ==== FrameWork.BasePanel$$OnDispose @ 18027e140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_BasePanel__OnDispose(FrameWork_BasePanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_AddressableAssets_AddressablesImpl_o *pUVar2;
  UnityEngine_ResourceManagement_ResourceManager_o *pUVar3;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  code *pcVar9;
  longlong *plVar10;
  uint uVar11;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_58;
  longlong lStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c0855 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbaa8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbaac + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0855 = '\x01';
  }
  iVar6 = (__this->fields).panelName;
  if (((iVar6 == 0x6c) || (iVar6 == 0x57)) || (iVar6 == 0x56)) {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar7 = UnityEngine_Object__FindObjectOfType<object>
                      (Method_UnityEngine_Object_FindObjectOfType<Camera>__);
    cVar5 = UnityEngine_Object__op_Inequality(uVar7,0,0);
    if (cVar5 != '\0') {
      lVar8 = (**(code **)**(undefined8 **)
                            (Method_UnityEngine_Component_GetComponentsInChildren<Camera>__ + 0x30))
                        (__this,0,(undefined8 *)
                                  **(undefined8 **)
                                    (Method_UnityEngine_Component_GetComponentsInChildren<Camera>__
                                    + 0x30));
      uVar11 = 0;
      if (lVar8 == 0) goto LAB_18027e4c8;
      for (; (int)uVar11 < (int)*(uint *)(lVar8 + 0x18); uVar11 = uVar11 + 1) {
        if (*(uint *)(lVar8 + 0x18) <= uVar11) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        lVar1 = *(longlong *)(lVar8 + 0x20 + (longlong)(int)uVar11 * 8);
        if (lVar1 == 0) goto LAB_18027e4c8;
        if (DAT_1826cdf58 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.Camera::set_targetTexture(UnityEngine.RenderTexture)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Camera::set_targetTexture(UnityEngine.RenderTexture)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdf58 = pcVar9;
        }
        (*DAT_1826cdf58)(lVar1,0);
      }
    }
  }
  cVar5 = FUN_1817d3940(&(__this->fields).handle,
                        Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_IsValid__
                       );
  if (cVar5 == '\0') {
    return;
  }
  pUVar4 = (__this->fields).handle.fields.m_InternalOp;
  uVar7 = *(undefined8 *)&(__this->fields).handle.fields.m_Version;
  if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_AddressableAssets_Addressables_TypeInfo);
  }
  if (DAT_1826c7842 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1040 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1044 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7842 = '\x01';
  }
  if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_AddressableAssets_Addressables_TypeInfo);
  }
  pUVar2 = UnityEngine_AddressableAssets_Addressables_TypeInfo->static_fields->m_Addressables;
  if ((pUVar2 != (UnityEngine_AddressableAssets_AddressablesImpl_o *)0x0) &&
     (pUVar3 = (pUVar2->fields).m_ResourceManager, local_58 = pUVar4, lStack_50 = uVar7,
     plVar10 = (longlong *)
               (**(code **)**(undefined8 **)
                             (
                             Method_UnityEngine_AddressableAssets_AddressablesImpl_Release<GameObject>__
                             + 0x30))
                         (&local_48,&local_58,
                          (undefined8 *)
                          **(undefined8 **)
                            (
                            Method_UnityEngine_AddressableAssets_AddressablesImpl_Release<GameObject>__
                            + 0x30)),
     pUVar3 != (UnityEngine_ResourceManagement_ResourceManager_o *)0x0)) {
    local_58 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)
               *plVar10;
    lStack_50 = plVar10[1];
    if (DAT_1826cf390 == '\0') {
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x9110 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x9114 + DAT_1826bf490),&local_30);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cf390 = '\x01';
    }
    if (DAT_1826cf39c == '\0') {
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x9138 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x913c + DAT_1826bf490),&local_30);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cf39c = '\x01';
    }
    pUVar4 = local_58;
    if (local_58 !=
        (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
      iVar6 = FUN_1800022d0(2,
                            UnityEngine_ResourceManagement_AsyncOperations_IAsyncOperation_TypeInfo,
                            local_58);
      if (iVar6 == (int)lStack_50) {
        FUN_1800022d0(4,UnityEngine_ResourceManagement_AsyncOperations_IAsyncOperation_TypeInfo,
                      pUVar4);
        return;
      }
    }
    uVar7 = thunk_FUN_18011e230(System_Exception_TypeInfo);
    System_Exception___ctor(uVar7,STR_Attempting_to_use_an_invalid_operati_272c680,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_get_InternalOp__
                 );
  }
LAB_18027e4c8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.BasePanel$$.ctor @ 18027e500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_BasePanel___ctor(FrameWork_BasePanel_o *__this,MethodInfo *method)

{
  (__this->fields).panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


