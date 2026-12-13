// ==== DialogOverlay$$Awake @ 1803d5870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogOverlay__Awake(DialogOverlay_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f53 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f53 = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  (__this->fields).overlay = pUVar1;
  return;
}


// ==== DialogOverlay$$Start @ 1803d58f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogOverlay__Start(DialogOverlay_o *__this,MethodInfo *method)

{
  DialogController_o *pDVar1;
  undefined8 *puVar2;
  longlong lVar3;
  System_Action_o *pSVar4;
  System_Action_o *pSVar5;
  System_Action_o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar6 = (System_Action_o *)0x0;
  if (DAT_1826c2fab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fab = '\x01';
  }
  pDVar1 = DialogController_TypeInfo->static_fields->instance;
  if (pDVar1 != (DialogController_o *)0x0) {
    pSVar5 = (pDVar1->fields).onDialogsOpened;
    lVar3 = FUN_18011e230(System_Action_TypeInfo);
    puVar2 = Method_DialogOverlay_________________;
    *(undefined8 *)(lVar3 + 0x10) =
         *Method_DialogOverlay_________________;
    *(undefined8 **)(lVar3 + 0x28) = puVar2;
    *(DialogOverlay_o **)(lVar3 + 0x20) = __this;
    pSVar4 = (System_Action_o *)System_Delegate__Combine(pSVar5,lVar3,0);
    pSVar5 = (System_Action_o *)0x0;
    if (pSVar4 != (System_Action_o *)0x0) {
      if (pSVar4->klass == System_Action_TypeInfo) {
        pSVar5 = pSVar4;
      }
      if (pSVar5 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    (pDVar1->fields).onDialogsOpened = pSVar5;
    pDVar1 = DialogController_TypeInfo->static_fields->instance;
    if (pDVar1 != (DialogController_o *)0x0) {
      pSVar5 = (pDVar1->fields).onDialogsClosed;
      lVar3 = FUN_18011e230(System_Action_TypeInfo);
      puVar2 = Method_DialogOverlay_OnDialogClosed__;
      *(undefined8 *)(lVar3 + 0x10) = *Method_DialogOverlay_OnDialogClosed__;
      *(undefined8 **)(lVar3 + 0x28) = puVar2;
      *(DialogOverlay_o **)(lVar3 + 0x20) = __this;
      pSVar5 = (System_Action_o *)System_Delegate__Combine(pSVar5,lVar3,0);
      if (pSVar5 != (System_Action_o *)0x0) {
        if (pSVar5->klass == System_Action_TypeInfo) {
          pSVar6 = pSVar5;
        }
        if (pSVar6 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar5);
        }
      }
      (pDVar1->fields).onDialogsClosed = pSVar6;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogOverlay$$OnEnable @ 1803d5ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogOverlay__OnEnable(DialogOverlay_o *__this,MethodInfo *method)

{
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f6f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f6f = '\x01';
  }
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          FUN_18011e230(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
  piVar1 = Method_DialogOverlay________________;
  (value->fields).super.super.method_ptr =
       *Method_DialogOverlay________________;
  (value->fields).super.super.method = (intptr_t)piVar1;
  (value->fields).super.super.m_target = (Il2CppObject *)__this;
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(value,(MethodInfo *)0x0);
  return;
}


// ==== DialogOverlay$$OnDisable @ 1803d5b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogOverlay__OnDisable(DialogOverlay_o *__this,MethodInfo *method)

{
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f0e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f0e = '\x01';
  }
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          FUN_18011e230(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
  piVar1 = Method_DialogOverlay________________;
  (value->fields).super.super.method_ptr =
       *Method_DialogOverlay________________;
  (value->fields).super.super.method = (intptr_t)piVar1;
  (value->fields).super.super.m_target = (Il2CppObject *)__this;
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value,(MethodInfo *)0x0);
  return;
}


// ==== DialogOverlay$$�������������� @ 1803d5c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogOverlay________________
               (DialogOverlay_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).overlay;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001803d5c7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,1);
  return;
}


// ==== DialogOverlay$$OnDestroy @ 1803d5ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogOverlay__OnDestroy(DialogOverlay_o *__this,MethodInfo *method)

{
  DialogController_o *pDVar1;
  undefined8 *puVar2;
  longlong lVar3;
  System_Action_o *pSVar4;
  System_Action_o *pSVar5;
  System_Action_o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar6 = (System_Action_o *)0x0;
  if (DAT_1826c2f95 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f95 = '\x01';
  }
  pDVar1 = DialogController_TypeInfo->static_fields->instance;
  if (pDVar1 != (DialogController_o *)0x0) {
    pSVar5 = (pDVar1->fields).onDialogsOpened;
    lVar3 = FUN_18011e230(System_Action_TypeInfo);
    puVar2 = Method_DialogOverlay_________________;
    *(undefined8 *)(lVar3 + 0x10) =
         *Method_DialogOverlay_________________;
    *(undefined8 **)(lVar3 + 0x28) = puVar2;
    *(DialogOverlay_o **)(lVar3 + 0x20) = __this;
    pSVar4 = (System_Action_o *)System_Delegate__Remove(pSVar5,lVar3,0);
    pSVar5 = (System_Action_o *)0x0;
    if (pSVar4 != (System_Action_o *)0x0) {
      if (pSVar4->klass == System_Action_TypeInfo) {
        pSVar5 = pSVar4;
      }
      if (pSVar5 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    (pDVar1->fields).onDialogsOpened = pSVar5;
    pDVar1 = DialogController_TypeInfo->static_fields->instance;
    if (pDVar1 != (DialogController_o *)0x0) {
      pSVar5 = (pDVar1->fields).onDialogsClosed;
      lVar3 = FUN_18011e230(System_Action_TypeInfo);
      puVar2 = Method_DialogOverlay_OnDialogClosed__;
      *(undefined8 *)(lVar3 + 0x10) = *Method_DialogOverlay_OnDialogClosed__;
      *(undefined8 **)(lVar3 + 0x28) = puVar2;
      *(DialogOverlay_o **)(lVar3 + 0x20) = __this;
      pSVar5 = (System_Action_o *)System_Delegate__Remove(pSVar5,lVar3,0);
      if (pSVar5 != (System_Action_o *)0x0) {
        if (pSVar5->klass == System_Action_TypeInfo) {
          pSVar6 = pSVar5;
        }
        if (pSVar6 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar5);
        }
      }
      (pDVar1->fields).onDialogsClosed = pSVar6;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


