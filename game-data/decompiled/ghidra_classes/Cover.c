// ==== Cover$$Start @ 180608aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Cover__Start(Cover_o *__this,MethodInfo *method)

{
  UICamera_o *pUVar1;
  undefined8 *puVar2;
  longlong lVar3;
  System_Action_o *pSVar4;
  System_Action_o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar5 = (System_Action_o *)0x0;
  if (DAT_1826c3d7f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d7f = '\x01';
  }
  Cover__UpdateCover(__this,(MethodInfo *)0x0);
  pUVar1 = UICamera_TypeInfo->static_fields->instance;
  if (pUVar1 == (UICamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar4 = (pUVar1->fields).super.onScreenSizeChanged;
  lVar3 = FUN_18011e230(System_Action_TypeInfo);
  puVar2 = Method_Cover_UpdateCover__;
  *(undefined8 *)(lVar3 + 0x10) = *Method_Cover_UpdateCover__;
  *(undefined8 **)(lVar3 + 0x28) = puVar2;
  *(Cover_o **)(lVar3 + 0x20) = __this;
  pSVar4 = (System_Action_o *)System_Delegate__Combine(pSVar4,lVar3,0);
  if (pSVar4 != (System_Action_o *)0x0) {
    if (pSVar4->klass == System_Action_TypeInfo) {
      pSVar5 = pSVar4;
    }
    if (pSVar5 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar4);
    }
  }
  (pUVar1->fields).super.onScreenSizeChanged = pSVar5;
  return;
}


// ==== Cover$$������������� @ 180608ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Cover_______________
               (Cover_o *__this,UnityEngine_SceneManagement_Scene_o scene,int32_t mode,
               MethodInfo *method)

{
  UICamera_o *pUVar1;
  undefined8 *puVar2;
  longlong lVar3;
  System_Action_o *pSVar4;
  System_Action_o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar5 = (System_Action_o *)0x0;
  if (DAT_1826c3dab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dab = '\x01';
  }
  Cover__UpdateCover(__this,(MethodInfo *)0x0);
  pUVar1 = UICamera_TypeInfo->static_fields->instance;
  if (pUVar1 == (UICamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar4 = (pUVar1->fields).super.onScreenSizeChanged;
  lVar3 = FUN_18011e230(System_Action_TypeInfo);
  puVar2 = Method_Cover_UpdateCover__;
  *(undefined8 *)(lVar3 + 0x10) = *Method_Cover_UpdateCover__;
  *(undefined8 **)(lVar3 + 0x28) = puVar2;
  *(Cover_o **)(lVar3 + 0x20) = __this;
  pSVar4 = (System_Action_o *)System_Delegate__Combine(pSVar4,lVar3,0);
  if (pSVar4 != (System_Action_o *)0x0) {
    if (pSVar4->klass == System_Action_TypeInfo) {
      pSVar5 = pSVar4;
    }
    if (pSVar5 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar4);
    }
  }
  (pUVar1->fields).super.onScreenSizeChanged = pSVar5;
  return;
}


// ==== Cover$$OnEnable @ 180608ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Cover__OnEnable(Cover_o *__this,MethodInfo *method)

{
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d7a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d7a = '\x01';
  }
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          FUN_18011e230(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
  piVar1 = Method_Cover________________;
  (value->fields).super.super.method_ptr = *Method_Cover________________;
  (value->fields).super.super.method = (intptr_t)piVar1;
  (value->fields).super.super.m_target = (Il2CppObject *)__this;
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(value,(MethodInfo *)0x0);
  return;
}


// ==== Cover$$OnDisable @ 180608d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Cover__OnDisable(Cover_o *__this,MethodInfo *method)

{
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d6c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ef8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13efc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d6c = '\x01';
  }
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          FUN_18011e230(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
  piVar1 = Method_Cover________________;
  (value->fields).super.super.method_ptr = *Method_Cover________________;
  (value->fields).super.super.method = (intptr_t)piVar1;
  (value->fields).super.super.m_target = (Il2CppObject *)__this;
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value,(MethodInfo *)0x0);
  return;
}


// ==== Cover$$UpdateCover @ 180608e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Cover__UpdateCover(Cover_o *__this,MethodInfo *method)

{
  UICamera_o *pUVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  longlong lVar6;
  undefined4 extraout_var;
  undefined8 uVar7;
  undefined4 extraout_var_00;
  int iVar8;
  UnityEngine_RectTransform_o *pUVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826c3d6f == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f1c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d6f = '\x01';
  }
  pUVar1 = UICamera_TypeInfo->static_fields->instance;
  if (pUVar1 == (UICamera_o *)0x0) goto LAB_1806094fa;
  fVar11 = ((pUVar1->fields).super.virtualWidth - (pUVar1->fields).super.width * DAT_18236675c) *
           DAT_182365e44;
  fVar12 = ((pUVar1->fields).super.virtualHeight - (pUVar1->fields).super.height * DAT_18236675c) *
           DAT_182365e44;
  pUVar9 = (__this->fields).left;
  if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1806094fa;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(pUVar9);
  if (lVar6 == 0) goto LAB_1806094fa;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
  fVar2 = DAT_182365c4c;
  bVar10 = DAT_182365c4c < fVar11;
  (*DAT_1826ccce0)(lVar6,bVar10);
  pUVar9 = (__this->fields).right;
  if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1806094fa;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(pUVar9);
  if (lVar6 == 0) goto LAB_1806094fa;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
  (*DAT_1826ccce0)(lVar6,bVar10);
  pUVar9 = (__this->fields).above;
  if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1806094fa;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(pUVar9);
  if (lVar6 == 0) goto LAB_1806094fa;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
  (*DAT_1826ccce0)(lVar6,fVar2 < fVar12);
  pUVar9 = (__this->fields).below;
  if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1806094fa;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(pUVar9);
  if (lVar6 == 0) goto LAB_1806094fa;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
  (*DAT_1826ccce0)(lVar6,fVar2 < fVar12);
  pUVar1 = UICamera_TypeInfo->static_fields->instance;
  if (pUVar1 == (UICamera_o *)0x0) goto LAB_1806094fa;
  bVar10 = (pUVar1->fields).super.landscape == false;
  iVar3 = 400;
  if (bVar10) {
    iVar3 = 800;
  }
  iVar8 = 800;
  if (bVar10) {
    iVar8 = 400;
  }
  pUVar9 = (__this->fields).left;
  if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1806094fa;
  local_res18 = 0;
  if (DAT_1826ceea8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240(
                           "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ceea8 = pcVar5;
  }
  (*DAT_1826ceea8)(pUVar9,&local_res18);
  pUVar9 = (__this->fields).left;
  if ((float)local_res18 < fVar11) {
    if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1806094fa;
    UnityEngine_RectTransform__get_sizeDelta(pUVar9,0);
    local_res18 = CONCAT44(extraout_var_00,fVar11);
    if (DAT_1826cefc0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cefc0 = pcVar5;
    }
    (*DAT_1826cefc0)(pUVar9,&local_res18);
    pUVar9 = (__this->fields).right;
    if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1806094fa;
    uVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar9,0);
    local_res18._4_4_ = (float)((ulonglong)uVar7 >> 0x20);
    local_res20 = CONCAT44(local_res18._4_4_,fVar11);
    local_res18 = uVar7;
    if (DAT_1826cefc0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      goto LAB_1806092d4;
    }
  }
  else {
    if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1806094fa;
    UnityEngine_RectTransform__get_sizeDelta(pUVar9,0);
    local_res18 = CONCAT44(extraout_var,(float)iVar3);
    if (DAT_1826cefc0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cefc0 = pcVar5;
    }
    (*DAT_1826cefc0)(pUVar9,&local_res18);
    pUVar9 = (__this->fields).right;
    if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1806094fa;
    uVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar9,0);
    local_res18._4_4_ = (float)((ulonglong)uVar7 >> 0x20);
    local_res20 = CONCAT44(local_res18._4_4_,(float)iVar3);
    local_res18 = uVar7;
    if (DAT_1826cefc0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
LAB_1806092d4:
      DAT_1826cefc0 = pcVar5;
    }
  }
  (*DAT_1826cefc0)(pUVar9,&local_res20);
  pUVar9 = (__this->fields).above;
  if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1806094fa;
  local_res18 = 0;
  if (DAT_1826ceea8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240(
                           "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ceea8 = pcVar5;
  }
  (*DAT_1826ceea8)(pUVar9,&local_res18);
  pUVar9 = (__this->fields).above;
  if (local_res18._4_4_ < fVar12) {
    if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1806094fa;
    uVar4 = UnityEngine_RectTransform__get_sizeDelta(pUVar9,0);
    local_res18 = CONCAT44(fVar12,uVar4);
    if (DAT_1826cefc0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cefc0 = pcVar5;
    }
    (*DAT_1826cefc0)(pUVar9,&local_res18);
    pUVar9 = (__this->fields).below;
    if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1806094fa;
    uVar4 = UnityEngine_RectTransform__get_sizeDelta(pUVar9,0);
    local_res18 = CONCAT44(fVar12,uVar4);
    if (DAT_1826cefc0 != (code *)0x0) goto LAB_180609483;
    pcVar5 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240(
                           "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
  }
  else {
    if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) {
LAB_1806094fa:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar4 = UnityEngine_RectTransform__get_sizeDelta(pUVar9,0);
    local_res18 = CONCAT44((float)iVar8,uVar4);
    if (DAT_1826cefc0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cefc0 = pcVar5;
    }
    (*DAT_1826cefc0)(pUVar9,&local_res18);
    pUVar9 = (__this->fields).below;
    if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1806094fa;
    uVar4 = UnityEngine_RectTransform__get_sizeDelta(pUVar9,0);
    local_res18 = CONCAT44((float)iVar8,uVar4);
    if (DAT_1826cefc0 != (code *)0x0) goto LAB_180609483;
    pcVar5 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240(
                           "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
  }
  DAT_1826cefc0 = pcVar5;
LAB_180609483:
  (*DAT_1826cefc0)(pUVar9,&local_res18);
  return;
}


