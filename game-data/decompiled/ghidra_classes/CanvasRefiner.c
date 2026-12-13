// ==== CanvasRefiner$$Start @ 180529980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CanvasRefiner__Start(CanvasRefiner_o *__this,MethodInfo *method)

{
  UICamera_o *pUVar1;
  undefined8 *puVar2;
  UnityEngine_RectTransform_o *pUVar3;
  longlong lVar4;
  System_Action_o *pSVar5;
  System_Action_o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar6 = (System_Action_o *)0x0;
  if (DAT_1826c3726 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xef58 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xef5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3726 = '\x01';
  }
  pUVar3 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
  (__this->fields).tr = pUVar3;
  CanvasRefiner__OnScreenSizeChanged(__this,(MethodInfo *)0x0);
  pUVar1 = UICamera_TypeInfo->static_fields->instance;
  if (pUVar1 == (UICamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar5 = (pUVar1->fields).super.onScreenSizeChanged;
  lVar4 = FUN_18011e230(System_Action_TypeInfo);
  puVar2 = Method_CanvasRefiner_OnScreenSizeChanged__;
  *(undefined8 *)(lVar4 + 0x10) = *Method_CanvasRefiner_OnScreenSizeChanged__;
  *(undefined8 **)(lVar4 + 0x28) = puVar2;
  *(CanvasRefiner_o **)(lVar4 + 0x20) = __this;
  pSVar5 = (System_Action_o *)System_Delegate__Combine(pSVar5,lVar4,0);
  if (pSVar5 != (System_Action_o *)0x0) {
    if (pSVar5->klass == System_Action_TypeInfo) {
      pSVar6 = pSVar5;
    }
    if (pSVar6 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar5);
    }
  }
  (pUVar1->fields).super.onScreenSizeChanged = pSVar6;
  return;
}


// ==== CanvasRefiner$$������������� @ 180529aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CanvasRefiner_______________
               (CanvasRefiner_o *__this,UnityEngine_SceneManagement_Scene_o scene,int32_t mode,
               MethodInfo *method)

{
  UICamera_o *pUVar1;
  undefined8 *puVar2;
  UnityEngine_RectTransform_o *pUVar3;
  longlong lVar4;
  System_Action_o *pSVar5;
  System_Action_o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar6 = (System_Action_o *)0x0;
  if (DAT_1826c3724 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xef48 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xef4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3724 = '\x01';
  }
  pUVar3 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
  (__this->fields).tr = pUVar3;
  CanvasRefiner__OnScreenSizeChanged(__this,(MethodInfo *)0x0);
  pUVar1 = UICamera_TypeInfo->static_fields->instance;
  if (pUVar1 == (UICamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar5 = (pUVar1->fields).super.onScreenSizeChanged;
  lVar4 = FUN_18011e230(System_Action_TypeInfo);
  puVar2 = Method_CanvasRefiner_OnScreenSizeChanged__;
  *(undefined8 *)(lVar4 + 0x10) = *Method_CanvasRefiner_OnScreenSizeChanged__;
  *(undefined8 **)(lVar4 + 0x28) = puVar2;
  *(CanvasRefiner_o **)(lVar4 + 0x20) = __this;
  pSVar5 = (System_Action_o *)System_Delegate__Combine(pSVar5,lVar4,0);
  if (pSVar5 != (System_Action_o *)0x0) {
    if (pSVar5->klass == System_Action_TypeInfo) {
      pSVar6 = pSVar5;
    }
    if (pSVar6 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar5);
    }
  }
  (pUVar1->fields).super.onScreenSizeChanged = pSVar6;
  return;
}


// ==== CanvasRefiner$$OnEnable @ 180529bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CanvasRefiner__OnEnable(CanvasRefiner_o *__this,MethodInfo *method)

{
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c373f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xef40 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xef44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c373f = '\x01';
  }
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          FUN_18011e230(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
  piVar1 = Method_CanvasRefiner________________;
  (value->fields).super.super.method_ptr =
       *Method_CanvasRefiner________________;
  (value->fields).super.super.method = (intptr_t)piVar1;
  (value->fields).super.super.m_target = (Il2CppObject *)__this;
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(value,(MethodInfo *)0x0);
  return;
}


// ==== CanvasRefiner$$OnDisable @ 180529c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CanvasRefiner__OnDisable(CanvasRefiner_o *__this,MethodInfo *method)

{
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c376a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xef38 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xef3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c376a = '\x01';
  }
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          FUN_18011e230(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
  piVar1 = Method_CanvasRefiner________________;
  (value->fields).super.super.method_ptr =
       *Method_CanvasRefiner________________;
  (value->fields).super.super.method = (intptr_t)piVar1;
  (value->fields).super.super.m_target = (Il2CppObject *)__this;
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value,(MethodInfo *)0x0);
  return;
}


// ==== CanvasRefiner$$OnScreenSizeChanged @ 180529d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CanvasRefiner__OnScreenSizeChanged(CanvasRefiner_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UICamera_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3786 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xef50 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xef54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3786 = '\x01';
  }
  pUVar1 = (__this->fields).tr;
  pUVar2 = UICamera_TypeInfo->static_fields->instance;
  if ((__this->fields).isFullScreen == false) {
    if ((pUVar2 == (UICamera_o *)0x0) ||
       (local_res8 = CONCAT44((pUVar2->fields).super.height * DAT_18236675c,
                              (pUVar2->fields).super.width * DAT_18236675c),
       pUVar1 == (UnityEngine_RectTransform_o *)0x0)) {
LAB_180529ebf:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cefc0 != (code *)0x0) goto LAB_180529e7c;
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  else {
    if ((pUVar2 == (UICamera_o *)0x0) ||
       (local_res8._0_4_ = (pUVar2->fields).super.virtualWidth,
       local_res8._4_4_ = (pUVar2->fields).super.virtualHeight,
       pUVar1 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180529ebf;
    if (DAT_1826cefc0 != (code *)0x0) goto LAB_180529e7c;
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  DAT_1826cefc0 = pcVar3;
LAB_180529e7c:
  (*DAT_1826cefc0)(pUVar1,&local_res8);
  return;
}


