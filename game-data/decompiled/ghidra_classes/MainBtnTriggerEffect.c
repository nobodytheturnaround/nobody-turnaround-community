// ==== MainBtnTriggerEffect$$Awake @ 18070a360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBtnTriggerEffect__Awake(MainBtnTriggerEffect_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_GameObject_o *pUVar3;
  undefined8 uVar4;
  UnityEngine_Vector2_Fields local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42a0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3137c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42a0 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    lVar2 = UnityEngine_Transform__Find(lVar2,STR_bg__1__2737190,0);
    if (lVar2 != 0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      pUVar3 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar2);
      (__this->fields).effect = pUVar3;
      lVar2 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (lVar2 != 0) {
        local_res18[0].x = 0.0;
        local_res18[0].y = 0.0;
        if (DAT_1826cec70 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar1 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cec70 = pcVar1;
        }
        (*DAT_1826cec70)(lVar2,local_res18);
        (__this->fields).initPos.fields = local_res18[0];
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainBtnTriggerEffect$$OnPointerEnter @ 18070a500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBtnTriggerEffect__OnPointerEnter
               (MainBtnTriggerEffect_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  float local_res20;
  float fStackX_24;
  
  if (DAT_1826c4294 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3138c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4294 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).effect;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar2,1);
      lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      _local_res20 = CONCAT44((__this->fields).initPos.fields.y + DAT_1823663b4,
                              (__this->fields).initPos.fields.x);
      if (lVar4 != 0) {
        if (DAT_1826ced28 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ced28 = pcVar3;
        }
        (*DAT_1826ced28)(lVar4,&local_res20);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainBtnTriggerEffect$$OnPointerExit @ 18070a690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBtnTriggerEffect__OnPointerExit
               (MainBtnTriggerEffect_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  UnityEngine_Vector2_Fields local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c422b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c422b = '\x01';
  }
  pUVar1 = (__this->fields).effect;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    local_res8 = (__this->fields).initPos.fields;
    if (lVar3 != 0) {
      if (DAT_1826ced28 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ced28 = pcVar2;
      }
      (*DAT_1826ced28)(lVar3,&local_res8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainBtnTriggerEffect$$OnDisable @ 18070a7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBtnTriggerEffect__OnDisable(MainBtnTriggerEffect_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  UnityEngine_Vector2_Fields local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42a9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31384 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42a9 = '\x01';
  }
  pUVar1 = (__this->fields).effect;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    local_res8 = (__this->fields).initPos.fields;
    if (lVar3 != 0) {
      if (DAT_1826ced28 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ced28 = pcVar2;
      }
      (*DAT_1826ced28)(lVar3,&local_res8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainBtnTriggerEffect$$.ctor @ 18070a930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBtnTriggerEffect___ctor(MainBtnTriggerEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o UVar1;
  float local_res8;
  float fStackX_c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4267 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3139c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4267 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UVar1 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  local_res8 = UVar1.fields.x;
  (__this->fields).triggerPos.fields.x = local_res8;
  fStackX_c = UVar1.fields.y;
  (__this->fields).triggerPos.fields.y = fStackX_c;
  UnityEngine_Component___ctor(__this,0);
  return;
}


