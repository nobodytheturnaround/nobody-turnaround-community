// ==== TrainNoticePanel$$Init @ 180422c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrainNoticePanel__Init(TrainNoticePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30cf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30cf = '\x01';
  }
  pUVar1 = (__this->fields).confirmBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).confirmBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      if ((((TrainNoticePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TrainNoticePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar5 = TrainNoticePanel_<>c_TypeInfo->static_fields->__9__2_0;
      if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((TrainNoticePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((TrainNoticePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)TrainNoticePanel_<>c_TypeInfo->static_fields->__9;
        pUVar5 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_TrainNoticePanel_<>c_<Init>b__2_0__;
        (pUVar5->fields).super.super.method_ptr = *Method_TrainNoticePanel_<>c_<Init>b__2_0__;
        (pUVar5->fields).super.super.method = (intptr_t)piVar4;
        (pUVar5->fields).super.super.m_target = pIVar3;
        TrainNoticePanel_<>c_TypeInfo->static_fields->__9__2_0 = pUVar5;
      }
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5,0);
        pUVar1 = (__this->fields).cancelBtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).cancelBtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            if ((((TrainNoticePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((TrainNoticePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pUVar5 = TrainNoticePanel_<>c_TypeInfo->static_fields->__9__2_1;
            if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((TrainNoticePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((TrainNoticePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar3 = (Il2CppObject *)TrainNoticePanel_<>c_TypeInfo->static_fields->__9;
              pUVar5 = (UnityEngine_Events_UnityAction_o *)
                       FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar4 = Method_TrainNoticePanel_<>c_<Init>b__2_1__;
              (pUVar5->fields).super.super.method_ptr = *Method_TrainNoticePanel_<>c_<Init>b__2_1__;
              (pUVar5->fields).super.super.method = (intptr_t)piVar4;
              (pUVar5->fields).super.super.m_target = pIVar3;
              TrainNoticePanel_<>c_TypeInfo->static_fields->__9__2_1 = pUVar5;
            }
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TrainNoticePanel$$HidePanel @ 180422e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrainNoticePanel__HidePanel(TrainNoticePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  System_Object_array *objs;
  undefined8 uVar4;
  
  if (DAT_1826c30f6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30f6 = '\x01';
  }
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
  if (lVar3 != 0) {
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
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (objs != (System_Object_array *)0x0) {
        if ((STR_1_27046d0 != (Il2CppObject *)0x0) &&
           (lVar3 = FUN_18011e180(STR_1_27046d0,(((objs->obj).klass)->_1).element_class), lVar3 == 0
           )) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if ((int)objs->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        objs->m_Items[0] = STR_1_27046d0;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0x6b,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TrainNoticePanel.<>c$$.cctor @ 180423050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrainNoticePanel_<>c___cctor(MethodInfo *method)

{
  TrainNoticePanel___c_o *pTVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c307c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53484 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c307c = '\x01';
  }
  pTVar1 = (TrainNoticePanel___c_o *)FUN_18011e230(TrainNoticePanel_<>c_TypeInfo);
  TrainNoticePanel_<>c_TypeInfo->static_fields->__9 = pTVar1;
  return;
}


// ==== TrainNoticePanel.<>c$$<Init>b__2_0 @ 1804230d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrainNoticePanel_<>c__<Init>b__2_0(TrainNoticePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [2];
  
  if (DAT_1826c3115 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3115 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if (objs != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)objs->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      objs->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x40,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TrainNoticePanel.<>c$$<Init>b__2_1 @ 180423210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrainNoticePanel_<>c__<Init>b__2_1(TrainNoticePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c30b5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30b5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


