// ==== RestaurantResult.<>c__DisplayClass28_1.<<InitDataTog1>b__7>d$$MoveNext @ 18000eb50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_1_<<InitDataTog1>b__7>d__MoveNext
               (RestaurantResult___c__DisplayClass28_1___InitDataTog1_b__7_d_o *__this,
               MethodInfo *method)

{
  FUN_180404a70(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RestaurantResult.<>c__DisplayClass28_2.<<InitDataTog1>b__12>d$$MoveNext @ 18000eb60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_2_<<InitDataTog1>b__12>d__MoveNext
               (RestaurantResult___c__DisplayClass28_2___InitDataTog1_b__12_d_o *__this,
               MethodInfo *method)

{
  FUN_1804053e0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RestaurantResult.<>c__DisplayClass28_3.<<InitDataTog1>b__17>d$$MoveNext @ 18000eb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_3_<<InitDataTog1>b__17>d__MoveNext
               (RestaurantResult___c__DisplayClass28_3___InitDataTog1_b__17_d_o *__this,
               MethodInfo *method)

{
  FUN_180405d00(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RestaurantResult.<Tab2ItemUpdate>d__34$$MoveNext @ 18000eb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<Tab2ItemUpdate>d__34__MoveNext
               (RestaurantResult__Tab2ItemUpdate_d__34_o *__this,MethodInfo *method)

{
  FUN_1804063d0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RestaurantResult$$Show @ 1803fd3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__Show(RestaurantResult_o *__this,bool isInitData,MethodInfo *method)

{
  RestaurantGameManager_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826c3009 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3009 = '\x01';
  }
  (__this->fields)._isInitData = isInitData;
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
  if (lVar2 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar1;
    }
    (*DAT_1826ccce0)(lVar2);
    __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (__this_00 != (RestaurantGameManager_o *)0x0) {
      RestaurantGameManager__SetCameraFollowEnable(__this_00,false,(MethodInfo *)0x0);
      RestaurantResult__Init(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult$$Hide @ 1803fd530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__Hide(RestaurantResult_o *__this,MethodInfo *method)

{
  RestaurantGameManager_o *pRVar1;
  RestaurantUIPanel_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (DAT_1826c3024 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f48c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3024 = '\x01';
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
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      RestaurantGameManager__SetCameraFollowEnable(pRVar1,true,(MethodInfo *)0x0);
      pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if ((pRVar1 != (RestaurantGameManager_o *)0x0) &&
         (__this_00 = (pRVar1->fields)._ui, __this_00 != (RestaurantUIPanel_o *)0x0)) {
        RestaurantUIPanel__CheckBadMood(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult$$Awake @ 1803fd680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__Awake(RestaurantResult_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3019 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f484 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3019 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields)._sys = (pFVar2->fields).restaurantSystem;
  return;
}


// ==== RestaurantResult$$Init @ 1803fd720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__Init(RestaurantResult_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar2;
  undefined8 *puVar3;
  RestaurantSystem_o *pRVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3026 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3026 = '\x01';
  }
  pUVar1 = (__this->fields).tog0;
  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
    pUVar2 = (pUVar1->fields).onValueChanged;
    lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
    puVar3 = Method_RestaurantResult_<InitToggle>b__24_0__;
    *(undefined8 *)(lVar5 + 0x10) = *Method_RestaurantResult_<InitToggle>b__24_0__;
    *(undefined8 **)(lVar5 + 0x28) = puVar3;
    *(RestaurantResult_o **)(lVar5 + 0x20) = __this;
    if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
      puVar3 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                 0xc0);
      uVar6 = (*(code *)*puVar3)(lVar5,puVar3);
      UnityEngine_Events_UnityEventBase__AddCall(pUVar2,uVar6,0);
      pUVar1 = (__this->fields).tog1;
      if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
        pUVar2 = (pUVar1->fields).onValueChanged;
        lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
        puVar3 = Method_RestaurantResult_<InitToggle>b__24_1__;
        *(undefined8 *)(lVar5 + 0x10) = *Method_RestaurantResult_<InitToggle>b__24_1__;
        *(undefined8 **)(lVar5 + 0x28) = puVar3;
        *(RestaurantResult_o **)(lVar5 + 0x20) = __this;
        if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
          puVar3 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18)
                     + 0xc0);
          uVar6 = (*(code *)*puVar3)(lVar5,puVar3);
          UnityEngine_Events_UnityEventBase__AddCall(pUVar2,uVar6,0);
          if ((__this->fields).tog0 != (UnityEngine_UI_Toggle_o *)0x0) {
            UnityEngine_UI_Toggle__Set();
            RestaurantResult__InitTab(__this,(MethodInfo *)0x0);
            RestaurantResult__InitDataTog0(__this,(MethodInfo *)0x0);
            RestaurantResult__InitDataTog1(__this,(MethodInfo *)0x0);
            RestaurantResult__InitPieChart(__this,(MethodInfo *)0x0);
            RestaurantResult__InitLineChart(__this,(MethodInfo *)0x0);
            if ((__this->fields)._isInitData != false) {
              pRVar4 = (__this->fields)._sys;
              if (pRVar4 == (RestaurantSystem_o *)0x0) goto LAB_1803fd8ca;
              (pRVar4->fields).haveResultToday = true;
            }
            return;
          }
        }
      }
    }
  }
LAB_1803fd8ca:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult$$InitToggle @ 1803fd8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__InitToggle(RestaurantResult_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3026 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3026 = '\x01';
  }
  pUVar1 = (__this->fields).tog0;
  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
    pUVar2 = (pUVar1->fields).onValueChanged;
    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
    puVar3 = Method_RestaurantResult_<InitToggle>b__24_0__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_RestaurantResult_<InitToggle>b__24_0__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(RestaurantResult_o **)(lVar4 + 0x20) = __this;
    if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
      puVar3 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                 0xc0);
      uVar5 = (*(code *)*puVar3)(lVar4,puVar3);
      UnityEngine_Events_UnityEventBase__AddCall(pUVar2,uVar5,0);
      pUVar1 = (__this->fields).tog1;
      if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
        pUVar2 = (pUVar1->fields).onValueChanged;
        lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
        puVar3 = Method_RestaurantResult_<InitToggle>b__24_1__;
        *(undefined8 *)(lVar4 + 0x10) = *Method_RestaurantResult_<InitToggle>b__24_1__;
        *(undefined8 **)(lVar4 + 0x28) = puVar3;
        *(RestaurantResult_o **)(lVar4 + 0x20) = __this;
        if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
          puVar3 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18)
                     + 0xc0);
          uVar5 = (*(code *)*puVar3)(lVar4,puVar3);
          UnityEngine_Events_UnityEventBase__AddCall(pUVar2,uVar5,0);
          pUVar1 = (__this->fields).tog0;
          if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
            UnityEngine_UI_Toggle__Set(pUVar1,1,1,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult$$��������� @ 1803fda30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult___________
               (RestaurantResult_o *__this,int32_t index,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).tog0Content;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,index == 0);
    pUVar1 = (__this->fields).tog1Content;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x0001803fdac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,index == 1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult$$InitTab @ 1803fdb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__InitTab(RestaurantResult_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o *pSVar1;
  undefined8 *puVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 local_88 [4];
  undefined4 *local_78;
  System_Collections_Generic_List_Transform__o **local_70;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  longlong local_48;
  undefined8 local_40;
  longlong lStack_38;
  undefined8 local_30;
  
  if (DAT_1826c3004 == '\0') {
    local_40 = (System_Collections_Generic_List_Transform__o *)0x0;
    lStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3004 = '\x01';
  }
  local_78 = local_88;
  local_70 = &(__this->fields).tabBtns;
  pSVar1 = *local_70;
  if (pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0) {
    uStack_4c = (pSVar1->fields)._version;
    lStack_38 = (ulonglong)uStack_4c << 0x20;
    local_30 = 0;
    local_40._0_4_ = SUB84(pSVar1,0);
    local_40._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
    local_58 = (undefined4)local_40;
    uStack_54 = local_40._4_4_;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = pSVar1;
    while (cVar3 = FUN_180c27ae0(&local_58,
                                 Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__
                                ), lVar5 = local_48, cVar3 != '\0') {
      if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(lVar5);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__AddComponent<object>
                (lVar5,Method_UnityEngine_GameObject_AddComponent<RestaurantTrigger>__);
    }
    local_88[0] = 0x44;
    pSVar1 = *local_70;
    if (pSVar1 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_1803fddf9;
    uStack_4c = (pSVar1->fields)._version;
    lStack_38 = (ulonglong)uStack_4c << 0x20;
    local_30 = 0;
    local_40._0_4_ = SUB84(pSVar1,0);
    local_40._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
    local_58 = (undefined4)local_40;
    uStack_54 = local_40._4_4_;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = pSVar1;
    while (cVar3 = FUN_180c27ae0(&local_58,
                                 Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__
                                ), cVar3 != '\0') {
      lVar5 = FUN_18011e230(RestaurantResult_<>c__DisplayClass26_0_TypeInfo);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(RestaurantResult_o **)(lVar5 + 0x18) = __this;
      *(longlong *)(lVar5 + 0x10) = local_48;
      if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar6 = UnityEngine_Component__GetComponent<Renderer>
                        (local_48,Method_UnityEngine_Component_GetComponent<Button>__);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar6 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar6 + 0xf8),0);
      if (*(longlong *)(lVar5 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar6 = UnityEngine_Component__GetComponent<Renderer>
                        (*(longlong *)(lVar5 + 0x10),
                         Method_UnityEngine_Component_GetComponent<Button>__);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar6 = *(longlong *)(lVar6 + 0xf8);
      lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar2 = Method_RestaurantResult_<>c__DisplayClass26_0_<InitTab>b__0__;
      *(undefined8 *)(lVar7 + 0x10) = *Method_RestaurantResult_<>c__DisplayClass26_0_<InitTab>b__0__
      ;
      *(undefined8 **)(lVar7 + 0x28) = puVar2;
      *(longlong *)(lVar7 + 0x20) = lVar5;
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Events_UnityEvent__AddListener(lVar6);
    }
    local_88[0] = 0xbb;
  }
  pSVar1 = *local_70;
  if (pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0) {
    if ((pSVar1->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    RestaurantResult__OnTabBtn(__this,((pSVar1->fields)._items)->m_Items[0],(MethodInfo *)0x0);
    return;
  }
LAB_1803fddf9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult$$OnTabBtn @ 1803fde60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__OnTabBtn
               (RestaurantResult_o *__this,UnityEngine_Transform_o *tran,MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  longlong lVar4;
  code *pcVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 uVar8;
  int iVar9;
  bool bVar10;
  longlong *plVar11;
  undefined8 local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  if (DAT_1826c304d == '\0') {
    local_68 = (System_Collections_Generic_List_Transform__o *)0x0;
    lStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4c4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c304d = '\x01';
  }
  pSVar1 = (__this->fields).tabBtns;
  if (pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0) {
    uStack_3c = (pSVar1->fields)._version;
    lStack_60 = (ulonglong)uStack_3c << 0x20;
    local_58 = 0;
    local_68._0_4_ = SUB84(pSVar1,0);
    local_68._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = 0;
    local_38 = 0;
    local_68 = pSVar1;
    while( true ) {
      cVar3 = FUN_180c27ae0(&local_48,
                            Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__)
      ;
      lVar7 = local_38;
      if (cVar3 == '\0') break;
      if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar4 = UnityEngine_Transform__Find(local_38,STR_choose_26d5db0,0);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(lVar4,0);
      lVar4 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788,0);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar6 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
      if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      local_68 = *(System_Collections_Generic_List_Transform__o **)
                  &(__this->fields)._moveOutColor.fields;
      lStack_60._0_4_ = (__this->fields)._moveOutColor.fields.b;
      lStack_60._4_4_ = (__this->fields)._moveOutColor.fields.a;
      (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_68);
      lVar7 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar7,Method_UnityEngine_Component_GetComponent<RestaurantTrigger>__);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined1 *)(lVar7 + 0x28) = 0;
    }
    if ((tran != (UnityEngine_Transform_o *)0x0) &&
       (lVar7 = UnityEngine_Transform__Find(tran,STR_choose_26d5db0,0), lVar7 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar7 = (*DAT_1826cda70)(lVar7);
      if (lVar7 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar7,1);
        lVar7 = UnityEngine_Transform__Find(tran,STR_Text_2712788,0);
        if ((lVar7 != 0) &&
           (plVar6 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar7,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar6 != (longlong *)0x0)) {
          local_68 = *(System_Collections_Generic_List_Transform__o **)
                      &(__this->fields)._moveOnColor.fields;
          lStack_60._0_4_ = (__this->fields)._moveOnColor.fields.b;
          lStack_60._4_4_ = (__this->fields)._moveOnColor.fields.a;
          (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_68,*(undefined8 *)(*plVar6 + 0x2a8));
          lVar7 = UnityEngine_Component__GetComponent<Renderer>
                            (tran,Method_UnityEngine_Component_GetComponent<RestaurantTrigger>__);
          if (lVar7 != 0) {
            *(undefined1 *)(lVar7 + 0x28) = 1;
            lVar7 = UnityEngine_Object__get_name(tran,0);
            pUVar2 = (__this->fields).tab0;
            if (lVar7 == STR_0_26d6b90) {
              bVar10 = true;
            }
            else if (((lVar7 == 0) || (STR_0_26d6b90 == 0)) ||
                    (iVar9 = *(int *)(lVar7 + 0x10), iVar9 != *(int *)(STR_0_26d6b90 + 0x10))) {
LAB_1803fe1f2:
              bVar10 = false;
            }
            else {
              plVar6 = (longlong *)(lVar7 + 0x14);
              plVar11 = (longlong *)(STR_0_26d6b90 + 0x14);
              for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
                if (((*plVar6 != *plVar11) || (plVar6[1] != plVar11[1])) ||
                   (plVar6[2] != plVar11[2])) goto LAB_1803fe1f2;
                plVar6 = plVar6 + 3;
                plVar11 = plVar11 + 3;
              }
              if (0 < iVar9) {
                lVar4 = (longlong)plVar11 - (longlong)plVar6;
                do {
                  if ((int)*plVar6 != *(int *)(lVar4 + (longlong)plVar6)) break;
                  plVar6 = (longlong *)((longlong)plVar6 + 4);
                  iVar9 = iVar9 + -2;
                } while (0 < iVar9);
              }
              bVar10 = iVar9 < 1;
            }
            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar5 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826ccce0 = pcVar5;
              }
              (*DAT_1826ccce0)(pUVar2,bVar10);
              pUVar2 = (__this->fields).tab1;
              if (lVar7 == STR_1_27046d0) {
                bVar10 = true;
              }
              else if (((lVar7 == 0) || (STR_1_27046d0 == 0)) ||
                      (iVar9 = *(int *)(lVar7 + 0x10), iVar9 != *(int *)(STR_1_27046d0 + 0x10))) {
LAB_1803fe2b2:
                bVar10 = false;
              }
              else {
                plVar6 = (longlong *)(lVar7 + 0x14);
                plVar11 = (longlong *)(STR_1_27046d0 + 0x14);
                for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
                  if (((*plVar6 != *plVar11) || (plVar6[1] != plVar11[1])) ||
                     (plVar6[2] != plVar11[2])) goto LAB_1803fe2b2;
                  plVar6 = plVar6 + 3;
                  plVar11 = plVar11 + 3;
                }
                if (0 < iVar9) {
                  lVar4 = (longlong)plVar11 - (longlong)plVar6;
                  do {
                    if ((int)*plVar6 != *(int *)((longlong)plVar6 + lVar4)) break;
                    plVar6 = (longlong *)((longlong)plVar6 + 4);
                    iVar9 = iVar9 + -2;
                  } while (0 < iVar9);
                }
                bVar10 = iVar9 < 1;
              }
              if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826ccce0 = pcVar5;
                }
                (*DAT_1826ccce0)(pUVar2,bVar10);
                pUVar2 = (__this->fields).tab2;
                if (lVar7 == STR_2_2705a28) {
                  bVar10 = true;
                }
                else if (((lVar7 == 0) || (STR_2_2705a28 == 0)) ||
                        (iVar9 = *(int *)(lVar7 + 0x10), iVar9 != *(int *)(STR_2_2705a28 + 0x10))) {
LAB_1803fe372:
                  bVar10 = false;
                }
                else {
                  plVar6 = (longlong *)(lVar7 + 0x14);
                  plVar11 = (longlong *)(STR_2_2705a28 + 0x14);
                  for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
                    if (((*plVar6 != *plVar11) || (plVar6[1] != plVar11[1])) ||
                       (plVar6[2] != plVar11[2])) goto LAB_1803fe372;
                    plVar6 = plVar6 + 3;
                    plVar11 = plVar11 + 3;
                  }
                  if (0 < iVar9) {
                    lVar7 = (longlong)plVar11 - (longlong)plVar6;
                    do {
                      if ((int)*plVar6 != *(int *)((longlong)plVar6 + lVar7)) break;
                      plVar6 = (longlong *)((longlong)plVar6 + 4);
                      iVar9 = iVar9 + -2;
                    } while (0 < iVar9);
                  }
                  bVar10 = iVar9 < 1;
                }
                if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826ccce0 = pcVar5;
                  }
                  (*DAT_1826ccce0)(pUVar2,bVar10);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult$$InitDataTog1 @ 1803fe490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__InitDataTog1(RestaurantResult_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 *puVar2;
  RestaurantResult___c__DisplayClass28_0_o *__this_00;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fcd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f49c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fcd = '\x01';
  }
  __this_00 = (RestaurantResult___c__DisplayClass28_0_o *)
              FUN_18011e230(RestaurantResult_<>c__DisplayClass28_0_TypeInfo);
  if (__this_00 != (RestaurantResult___c__DisplayClass28_0_o *)0x0) {
    (__this_00->fields).__4__this = __this;
    pUVar1 = (__this->fields).tog1Content;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cbf40 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar1);
      (__this_00->fields).tran = pUVar4;
      RestaurantResult_<>c__DisplayClass28_0__<InitDataTog1>g__updatePlayerMoney_0
                (__this_00,(MethodInfo *)0x0);
      pUVar4 = (__this_00->fields).tran;
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        pUVar4 = (UnityEngine_Transform_o *)
                 UnityEngine_Transform__Find(pUVar4,STR_AddGuFen_2736a48,0);
        (__this_00->fields).addGuFenTran = pUVar4;
        pUVar4 = (__this_00->fields).tran;
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          pUVar4 = (UnityEngine_Transform_o *)
                   UnityEngine_Transform__Find(pUVar4,STR_AddMoney_2736a20,0);
          (__this_00->fields).addMoneyTran = pUVar4;
          pUVar4 = (__this_00->fields).tran;
          if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
            pUVar4 = (UnityEngine_Transform_o *)
                     UnityEngine_Transform__Find(pUVar4,STR_RemoveMoney_26d63e8,0);
            (__this_00->fields).removeMoneyTran = pUVar4;
            pUVar4 = (__this_00->fields).addGuFenTran;
            if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar3 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cda70 = pcVar3;
              }
              lVar5 = (*DAT_1826cda70)(pUVar4);
              if (lVar5 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar3 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ccce0 = pcVar3;
                }
                (*DAT_1826ccce0)(lVar5,0);
                pUVar4 = (__this_00->fields).addMoneyTran;
                if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar3 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cda70 = pcVar3;
                  }
                  lVar5 = (*DAT_1826cda70)(pUVar4);
                  if (lVar5 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar3 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826ccce0 = pcVar3;
                    }
                    (*DAT_1826ccce0)(lVar5,0);
                    pUVar4 = (__this_00->fields).removeMoneyTran;
                    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar3 == (code *)0x0) {
                          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar7,0);
                        }
                        DAT_1826cda70 = pcVar3;
                      }
                      lVar5 = (*DAT_1826cda70)(pUVar4);
                      if (lVar5 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar3 == (code *)0x0) {
                            uVar7 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826ccce0 = pcVar3;
                        }
                        (*DAT_1826ccce0)(lVar5,0);
                        pUVar4 = (__this_00->fields).tran;
                        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                          lVar5 = UnityEngine_Transform__Find(pUVar4,STR_BtnAddGuFen_2737648,0);
                          if (lVar5 != 0) {
                            lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                              (lVar5,
                                               Method_UnityEngine_Component_GetComponent<Button>__);
                            if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0xf8) != 0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                        (*(longlong *)(lVar5 + 0xf8),0);
                              pUVar4 = (__this_00->fields).tran;
                              if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                                lVar5 = UnityEngine_Transform__Find
                                                  (pUVar4,STR_BtnAddGuFen_2737648,0);
                                if (lVar5 != 0) {
                                  lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar5,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                  if (lVar5 != 0) {
                                    lVar5 = *(longlong *)(lVar5 + 0xf8);
                                    lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar2 = 
                                    Method_RestaurantResult_<>c__DisplayClass28_0_<InitDataTog1>b__1__
                                    ;
                                    *(undefined8 *)(lVar6 + 0x10) =
                                         *
                                         Method_RestaurantResult_<>c__DisplayClass28_0_<InitDataTog1>b__1__
                                    ;
                                    *(undefined8 **)(lVar6 + 0x28) = puVar2;
                                    *(RestaurantResult___c__DisplayClass28_0_o **)(lVar6 + 0x20) =
                                         __this_00;
                                    if (lVar5 != 0) {
                                      UnityEngine_Events_UnityEvent__AddListener(lVar5,lVar6,0);
                                      pUVar4 = (__this_00->fields).tran;
                                      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                                        lVar5 = UnityEngine_Transform__Find
                                                          (pUVar4,STR_BtnAddMoney_26d68a8,0);
                                        if (lVar5 != 0) {
                                          lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar5,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                          if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0xf8) != 0)) {
                                            UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                      (*(longlong *)(lVar5 + 0xf8),0);
                                            pUVar4 = (__this_00->fields).tran;
                                            if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                                              lVar5 = UnityEngine_Transform__Find
                                                                (pUVar4,STR_BtnAddMoney_26d68a8,0);
                                              if (lVar5 != 0) {
                                                lVar5 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar5,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                if (lVar5 != 0) {
                                                  lVar5 = *(longlong *)(lVar5 + 0xf8);
                                                  lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar2 = 
                                                  Method_RestaurantResult_<>c__DisplayClass28_0_<InitDataTog1>b__2__
                                                  ;
                                                  *(undefined8 *)(lVar6 + 0x10) =
                                                       *
                                                  Method_RestaurantResult_<>c__DisplayClass28_0_<InitDataTog1>b__2__
                                                  ;
                                                  *(undefined8 **)(lVar6 + 0x28) = puVar2;
                                                  *(RestaurantResult___c__DisplayClass28_0_o **)
                                                   (lVar6 + 0x20) = __this_00;
                                                  if (lVar5 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar5,lVar6,0);
                                                    pUVar4 = (__this_00->fields).tran;
                                                    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                                                      lVar5 = UnityEngine_Transform__Find
                                                                        (pUVar4,
                                                  STR_BtnRemoveMoney_27360c0,0);
                                                  if (lVar5 != 0) {
                                                    lVar5 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar5,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if ((lVar5 != 0) &&
                                                     (*(longlong *)(lVar5 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar5 + 0xf8),0);
                                                  pUVar4 = (__this_00->fields).tran;
                                                  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                                                    lVar5 = UnityEngine_Transform__Find
                                                                      (pUVar4,
                                                  STR_BtnRemoveMoney_27360c0,0);
                                                  if (lVar5 != 0) {
                                                    lVar5 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar5,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if (lVar5 != 0) {
                                                    lVar5 = *(longlong *)(lVar5 + 0xf8);
                                                    lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar2 = 
                                                  Method_RestaurantResult_<>c__DisplayClass28_0_<InitDataTog1>b__3__
                                                  ;
                                                  *(undefined8 *)(lVar6 + 0x10) =
                                                       *
                                                  Method_RestaurantResult_<>c__DisplayClass28_0_<InitDataTog1>b__3__
                                                  ;
                                                  *(undefined8 **)(lVar6 + 0x28) = puVar2;
                                                  *(RestaurantResult___c__DisplayClass28_0_o **)
                                                   (lVar6 + 0x20) = __this_00;
                                                  if (lVar5 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar5,lVar6,0);
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult$$InitDataTog0 @ 1803fea40

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__InitDataTog0(RestaurantResult_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_RestaurantResult_ResultVegetableItem__o **ppSVar2;
  int iVar3;
  int iVar4;
  System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o *pSVar5;
  System_Collections_Generic_List_RestaurantResult_ResultVegetableItem__o *pSVar6;
  ScrollView_LoopScrollView_o *pSVar7;
  UnityEngine_GameObject_o *pUVar8;
  RestaurantGameManager_o *pRVar9;
  RestaurantDayInfo_o *pRVar10;
  FrameWork_GameManager_o *pFVar11;
  FrameWork_DataManager_o *pFVar12;
  FrameWork_PlayerManager_o *pFVar13;
  RecruitEmployeesSystem_o *pRVar14;
  RecruitEmployeInfo_array *pRVar15;
  StaffJobConfig_o *pSVar16;
  RecruitEmployeInfo_o *pRVar17;
  System_Collections_Generic_List_ItemVegetablesConfig__o *pSVar18;
  RestaurantUIPanel_o *__this_00;
  System_Collections_Generic_List_RestaurantEvaluationItem__o *pSVar19;
  FrameWork_UIManager_o *__this_01;
  FrameWork_RankLabelManager_o *pFVar20;
  float fVar21;
  intptr_t *piVar22;
  System_String_o *pSVar23;
  RestaurantResult_o *pRVar24;
  System_Collections_Generic_Dictionary_string__int__o *pSVar25;
  System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o **ppSVar26;
  bool bVar27;
  char cVar28;
  int iVar29;
  int iVar30;
  code *pcVar31;
  longlong lVar32;
  longlong *plVar33;
  undefined8 *puVar34;
  RestaurantSystem_o *pRVar35;
  CookBook_o *pCVar36;
  longlong lVar37;
  longlong lVar38;
  System_Comparison_RestaurantResult_ResultOrderItem__o *pSVar39;
  System_Comparison_RestaurantResult_ResultVegetableItem__o *pSVar40;
  System_String_o *pSVar41;
  System_String_o *pSVar42;
  longlong *plVar43;
  LanguageTools_o *pLVar44;
  System_Object_array *pSVar45;
  undefined8 uVar46;
  UnityEngine_Transform_o *_transform;
  UnityEngine_UI_Text_o *pUVar47;
  Il2CppObject *pIVar48;
  System_Object_array *pars;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar49;
  undefined8 uVar50;
  uint uVar51;
  int32_t iVar52;
  ScrollView_LoopScrollView_o **ppSVar53;
  RestaurantSystem_o **ppRVar54;
  int32_t iVar55;
  int iVar56;
  ScrollView_LoopScrollView_o **ppSVar57;
  int iVar58;
  uint uVar59;
  RestaurantResult_o *local_res8;
  int local_res18;
  int local_res20 [2];
  int local_178 [8];
  int32_t local_158;
  int32_t local_154;
  RestaurantSystem_o **local_150;
  System_Collections_Generic_List_RecruitEmployeInfo__o *local_148;
  longlong lStack_140;
  undefined8 local_138;
  int *local_130;
  int32_t local_128;
  int local_124;
  longlong local_120;
  System_Collections_Generic_Dictionary_string__int__o *local_118;
  int local_110;
  int local_10c;
  System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o **local_108;
  RestaurantResult_o *local_100;
  System_Collections_Generic_List_RestaurantResult_ResultVegetableItem__o **local_f8;
  System_Collections_Generic_List_RecruitEmployeInfo__o *local_f0;
  undefined8 uStack_e8;
  longlong local_e0;
  UnityEngine_Color_o local_d8;
  int *local_c8;
  undefined8 uStack_c0;
  System_Collections_Generic_List_RecruitEmployeInfo__o *local_b8;
  longlong lStack_b0;
  RecruitEmployeInfo_o *local_a8;
  bool *local_98 [12];
  
  local_res8 = __this;
  local_100 = __this;
  if (DAT_1826c300e == '\0') {
    local_148 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0;
    lStack_140 = 0;
    local_138 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f494 + DAT_1826bf490),&local_148);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c300e = '\x01';
  }
  local_120 = 0;
  local_130 = local_178;
  local_res20[0] = -1;
  local_108 = &(__this->fields)._resultOrderList;
  pSVar5 = *local_108;
  local_c8 = local_130;
  if (pSVar5 == (System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o *)0x0)
  goto LAB_18040136a;
  iVar56 = (pSVar5->fields)._size;
  if (0 < iVar56) {
    System_Array__Clear((pSVar5->fields)._items,0,iVar56,0);
    (pSVar5->fields)._size = 0;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  ppSVar2 = &(__this->fields)._resultVegetableList;
  pSVar6 = *ppSVar2;
  local_f8 = ppSVar2;
  if (pSVar6 == (System_Collections_Generic_List_RestaurantResult_ResultVegetableItem__o *)0x0)
  goto LAB_18040136a;
  iVar56 = (pSVar6->fields)._size;
  if (0 < iVar56) {
    System_Array__Clear((pSVar6->fields)._items,0,iVar56,0);
    (pSVar6->fields)._size = 0;
  }
  piVar1 = &(pSVar6->fields)._version;
  *piVar1 = *piVar1 + 1;
  local_d8.fields._0_8_ = _DAT_182366f90;
  local_d8.fields.b = _UNK_182366f98;
  local_d8.fields.a = _UNK_182366f9c;
  local_98[0] = *(bool **)&(__this->fields)._colorTiao.fields;
  local_98[1]._0_4_ = (__this->fields)._colorTiao.fields.b;
  local_98[1]._4_4_ = (__this->fields)._colorTiao.fields.a;
  bVar27 = UnityEngine_Color__op_Equality
                     ((UnityEngine_Color_o *)local_98,&local_d8,(MethodInfo *)0x0);
  if (bVar27) {
    pSVar7 = (__this->fields).loopScrollView1;
    if ((pSVar7 == (ScrollView_LoopScrollView_o *)0x0) ||
       (pUVar8 = (pSVar7->fields).m_CellGameObject, pUVar8 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_18040136a;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar31 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar31 == (code *)0x0) {
        uVar50 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar50,0);
      }
      DAT_1826cbf40 = pcVar31;
    }
    lVar32 = (*DAT_1826cbf40)(pUVar8);
    if (((lVar32 == 0) ||
        (lVar32 = UnityEngine_Transform__Find(lVar32,STR_Image_2704190,0), lVar32 == 0)) ||
       (plVar33 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar32,Method_UnityEngine_Component_GetComponent<Image>__),
       plVar33 == (longlong *)0x0)) goto LAB_18040136a;
    puVar34 = (undefined8 *)(**(code **)(*plVar33 + 0x290))(&local_d8,plVar33);
    uVar50 = *puVar34;
    uVar46 = puVar34[1];
    (__this->fields)._colorTiao.fields.r = (float)(int)uVar50;
    (__this->fields)._colorTiao.fields.g = (float)(int)((ulonglong)uVar50 >> 0x20);
    (__this->fields)._colorTiao.fields.b = (float)(int)uVar46;
    (__this->fields)._colorTiao.fields.a = (float)(int)((ulonglong)uVar46 >> 0x20);
  }
  iVar52 = 0;
  local_154 = 0;
  iVar55 = 0;
  local_158 = 0;
  local_98[0] = &(__this->fields)._isInitData;
  if (*local_98[0] == false) {
    local_150 = &(__this->fields)._sys;
    pRVar35 = *local_150;
    if (pRVar35 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
    if ((pRVar35->fields).haveResultToday != false) {
      local_d8.fields._0_8_ = local_150;
      goto LAB_1803fecb0;
    }
  }
  else {
    local_d8.fields._0_8_ = &(local_100->fields)._sys;
    pRVar35 = *(RestaurantSystem_o **)local_d8.fields._0_8_;
    if (pRVar35 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
LAB_1803fecb0:
    uVar50 = local_d8.fields._0_8_;
    pSVar49 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)(pRVar35->fields).orderList;
    if (pSVar49 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) goto LAB_18040136a;
    lStack_b0 = (ulonglong)(uint)(pSVar49->fields)._version << 0x20;
    local_a8 = (RecruitEmployeInfo_o *)0x0;
    uStack_e8 = lStack_b0;
    local_e0 = 0;
    local_f0 = pSVar49;
    local_b8 = pSVar49;
    while (cVar28 = FUN_180c27ae0(&local_f0,
                                  Method_System_Collections_Generic_List_Enumerator<RestaurantOrderItem>_MoveNext__
                                 ), cVar28 != '\0') {
      if (local_e0 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(local_e0 + 0x40) == 5) {
        if (*(char *)(local_e0 + 0x3c) == '\0') {
          pRVar9 = RestaurantGameManager_TypeInfo->static_fields->SP;
          if (pRVar9 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pCVar36 = RestaurantGameManager__GetCookBookById
                              (pRVar9,*(int32_t *)(local_e0 + 0x18),(MethodInfo *)0x0);
          if (pCVar36 == (CookBook_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar52 = iVar52 + (pCVar36->fields).sellPrice;
          iVar55 = iVar55 + 1;
          local_158 = iVar55;
          local_154 = iVar52;
        }
      }
    }
    local_178[0] = 0xd1;
    local_res20[0] = -1;
    local_150 = (RestaurantSystem_o **)uVar50;
  }
  local_d8.fields._0_8_ = local_150;
  if ((*local_150 == (RestaurantSystem_o *)0x0) ||
     (pRVar10 = ((*local_150)->fields).todayInfo, pRVar10 == (RestaurantDayInfo_o *)0x0))
  goto LAB_18040136a;
  (pRVar10->fields).sell = iVar52;
  if ((*local_150 == (RestaurantSystem_o *)0x0) ||
     (pRVar10 = ((*local_150)->fields).todayInfo, pRVar10 == (RestaurantDayInfo_o *)0x0))
  goto LAB_18040136a;
  (pRVar10->fields).orderNum = iVar55;
  pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar12 = (pFVar11->fields).m_DataManager, pFVar12 == (FrameWork_DataManager_o *)0x0))
  goto LAB_18040136a;
  local_118 = (pFVar12->fields).restaurantConfig;
  if ((*local_150 == (RestaurantSystem_o *)0x0) ||
     ((pRVar10 = ((*local_150)->fields).todayInfo, pRVar10 == (RestaurantDayInfo_o *)0x0 ||
      (iVar56 = (pRVar10->fields).sell,
      local_118 == (System_Collections_Generic_Dictionary_string__int__o *)0x0))))
  goto LAB_18040136a;
  iVar29 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                     (local_118,STR_WaterRatio_26d6790,
                      Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar52 = UnityEngine_Mathf__FloorToInt((float)(iVar29 * iVar56) / DAT_1823666f8,0);
  (pRVar10->fields).processCost = iVar52;
  local_158 = 0;
  pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar13 = (pFVar11->fields).m_PlayerManager, pFVar13 == (FrameWork_PlayerManager_o *)0x0))
      || (pRVar14 = (pFVar13->fields).RecruitEmployeesSystem,
         pRVar14 == (RecruitEmployeesSystem_o *)0x0)) ||
     (pSVar49 = (pRVar14->fields).haveRecruitEmployeInfoList,
     pSVar49 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)) goto LAB_18040136a;
  uVar59 = (pSVar49->fields)._version;
  lStack_140 = (ulonglong)uVar59 << 0x20;
  local_138 = 0;
  lStack_b0 = lStack_140;
  local_a8 = (RecruitEmployeInfo_o *)0x0;
  uVar51 = 0;
  while( true ) {
    local_148 = pSVar49;
    local_b8 = pSVar49;
    if (pSVar49 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uVar59 != (pSVar49->fields)._version) || ((uint)(pSVar49->fields)._size <= uVar51)) break;
    pRVar15 = (pSVar49->fields)._items;
    if (pRVar15 == (RecruitEmployeInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pRVar15->max_length <= uVar51) {
      uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar50,0);
    }
    local_a8 = pRVar15->m_Items[(int)uVar51];
    uVar51 = uVar51 + 1;
    if (local_a8 == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = (local_a8->fields).jobInfo;
    if (pSVar16 == (StaffJobConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar16->fields).shopType == 1) {
      local_158 = local_158 + (local_a8->fields).salary;
    }
  }
  if ((*(byte *)(*(longlong *)
                  (Method_System_Collections_Generic_List_Enumerator<RecruitEmployeInfo>_MoveNext__
                  + 0x18) + 0x12e) & 1) == 0) {
    FUN_180114120();
  }
  if (uVar59 != (pSVar49->fields)._version) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowInvalidOperationException(0x20);
  }
  local_res20[0] = 0;
  *local_130 = 0x195;
  if (local_120 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(local_120,0);
  }
  if (*local_130 == 0x195) {
    local_res20[0] = -1;
  }
  iVar56 = local_res20[0];
  local_124 = local_res20[0];
  if (*local_98[0] != false) {
    if ((*local_150 == (RestaurantSystem_o *)0x0) ||
       (pRVar10 = ((*local_150)->fields).todayInfo, pRVar10 == (RestaurantDayInfo_o *)0x0))
    goto LAB_18040136a;
    (pRVar10->fields).totalSalary = local_158;
  }
  local_10c = 0;
  pRVar35 = *local_150;
  if (*local_98[0] == false) {
    if (pRVar35 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
    local_res20[0] = iVar56;
    if ((pRVar35->fields).haveResultToday != false) goto LAB_1803ff0fb;
  }
  else {
    if (pRVar35 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
LAB_1803ff0fb:
    pSVar49 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)(pRVar35->fields).orderList;
    if (pSVar49 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) goto LAB_18040136a;
    lStack_140 = (ulonglong)(uint)(pSVar49->fields)._version << 0x20;
    local_138 = 0;
    uStack_e8 = lStack_140;
    local_e0 = 0;
    uVar59 = 0;
    local_148 = pSVar49;
    local_f0 = pSVar49;
    while( true ) {
      if (pSVar49 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar29 = uStack_e8._4_4_;
      if ((uStack_e8._4_4_ != (pSVar49->fields)._version) ||
         ((uint)(pSVar49->fields)._size <= uVar59)) break;
      pRVar15 = (pSVar49->fields)._items;
      if (pRVar15 == (RecruitEmployeInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pRVar15->max_length <= uVar59) {
        uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar50,0);
      }
      pRVar17 = pRVar15->m_Items[(int)uVar59];
      uVar59 = uVar59 + 1;
      lVar32 = FUN_18011e230(RestaurantResult_<>c__DisplayClass29_0_TypeInfo);
      ppSVar26 = local_108;
      if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(RecruitEmployeInfo_o **)(lVar32 + 0x10) = pRVar17;
      if (pRVar17 == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (((pRVar17->fields).totalSalary == 5) && ((char)(pRVar17->fields).mood == '\0')) {
        local_10c = local_10c + 1;
        pSVar5 = *local_108;
        lVar37 = FUN_18011e230(System_Predicate<RestaurantResult_ResultOrderItem>_TypeInfo);
        puVar34 = Method_RestaurantResult_<>c__DisplayClass29_0_<InitDataTog0>b__2__;
        *(undefined8 *)(lVar37 + 0x10) =
             *Method_RestaurantResult_<>c__DisplayClass29_0_<InitDataTog0>b__2__;
        *(undefined8 **)(lVar37 + 0x28) = puVar34;
        *(longlong *)(lVar37 + 0x20) = lVar32;
        if (pSVar5 == (System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar37 = System_Collections_Generic_List<ulong>__Find
                           (pSVar5,lVar37,
                            Method_System_Collections_Generic_List<RestaurantResult_ResultOrderItem>_Find__
                           );
        if (lVar37 == 0) {
          pSVar5 = *ppSVar26;
          lVar37 = FUN_18011e230(RestaurantResult_ResultOrderItem_TypeInfo);
          if (*(longlong *)(lVar32 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (lVar37 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined4 *)(lVar37 + 0x10) = *(undefined4 *)(*(longlong *)(lVar32 + 0x10) + 0x18);
          *(undefined4 *)(lVar37 + 0x14) = 1;
          if (*(longlong *)(lVar32 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar38 = *(longlong *)(*(longlong *)(lVar32 + 0x10) + 0x20);
          if (lVar38 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined4 *)(lVar37 + 0x18) = *(undefined4 *)(lVar38 + 0x24);
          if (pSVar5 == (System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o *)0x0)
          {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar5,lVar37,
                     Method_System_Collections_Generic_List<RestaurantResult_ResultOrderItem>_Add__)
          ;
        }
        else {
          *(int *)(lVar37 + 0x14) = *(int *)(lVar37 + 0x14) + 1;
          if (*(longlong *)(lVar32 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar38 = *(longlong *)(*(longlong *)(lVar32 + 0x10) + 0x20);
          if (lVar38 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(int *)(lVar37 + 0x18) = *(int *)(lVar37 + 0x18) + *(int *)(lVar38 + 0x24);
        }
        if (*(longlong *)(lVar32 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar32 = *(longlong *)(*(longlong *)(lVar32 + 0x10) + 0x20);
        if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar32 = *(longlong *)(lVar32 + 0x58);
        uVar51 = 0;
        if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        while ((int)uVar51 < *(int *)(lVar32 + 0x18)) {
          lVar37 = FUN_18011e230(RestaurantResult_<>c__DisplayClass29_1_TypeInfo);
          if (*(uint *)(lVar32 + 0x18) <= uVar51) {
            uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar50,0);
          }
          if (lVar37 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined4 *)(lVar37 + 0x10) =
               *(undefined4 *)(lVar32 + 0x20 + (longlong)(int)uVar51 * 4);
          pSVar6 = *ppSVar2;
          lVar38 = FUN_18011e230(System_Predicate<RestaurantResult_ResultVegetableItem>_TypeInfo);
          puVar34 = Method_RestaurantResult_<>c__DisplayClass29_1_<InitDataTog0>b__3__;
          *(undefined8 *)(lVar38 + 0x10) =
               *Method_RestaurantResult_<>c__DisplayClass29_1_<InitDataTog0>b__3__;
          *(undefined8 **)(lVar38 + 0x28) = puVar34;
          *(longlong *)(lVar38 + 0x20) = lVar37;
          if (pSVar6 == (System_Collections_Generic_List_RestaurantResult_ResultVegetableItem__o *)
                        0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar38 = System_Collections_Generic_List<ulong>__Find
                             (pSVar6,lVar38,
                              Method_System_Collections_Generic_List<RestaurantResult_ResultVegetableItem>_Find__
                             );
          if (lVar38 == 0) {
            pSVar6 = *ppSVar2;
            lVar38 = FUN_18011e230(RestaurantResult_ResultVegetableItem_TypeInfo);
            if (lVar38 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(undefined4 *)(lVar38 + 0x10) = *(undefined4 *)(lVar37 + 0x10);
            *(undefined4 *)(lVar38 + 0x14) = 1;
            if (pSVar6 == (System_Collections_Generic_List_RestaurantResult_ResultVegetableItem__o *
                          )0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar6,lVar38,
                       Method_System_Collections_Generic_List<RestaurantResult_ResultVegetableItem>_Add__
                      );
            uVar51 = uVar51 + 1;
          }
          else {
            *(int *)(lVar38 + 0x14) = *(int *)(lVar38 + 0x14) + 1;
            uVar51 = uVar51 + 1;
          }
        }
      }
    }
    if ((*(byte *)(*(longlong *)
                    (
                    Method_System_Collections_Generic_List_Enumerator<RestaurantOrderItem>_MoveNext__
                    + 0x18) + 0x12e) & 1) == 0) {
      FUN_180114120();
    }
    if (iVar29 != (pSVar49->fields)._version) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowInvalidOperationException(0x20);
    }
    local_res20[0] = iVar56 + 1;
    local_130[(longlong)local_124 + 1] = 0x354;
    if (((local_res20[0] != -1) && (local_130[local_res20[0]] == 0x354)) && (-1 < local_res20[0])) {
      local_res20[0] = iVar56;
    }
  }
  ppRVar54 = local_150;
  iVar56 = local_res20[0];
  lVar32 = (longlong)local_res20[0];
  pSVar5 = *local_108;
  if ((((RestaurantResult_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantResult_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar39 = RestaurantResult_<>c_TypeInfo->static_fields->__9__29_0;
  if (pSVar39 == (System_Comparison_RestaurantResult_ResultOrderItem__o *)0x0) {
    if ((((RestaurantResult_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantResult_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar48 = (Il2CppObject *)RestaurantResult_<>c_TypeInfo->static_fields->__9;
    pSVar39 = (System_Comparison_RestaurantResult_ResultOrderItem__o *)
              FUN_18011e230(System_Comparison<RestaurantResult_ResultOrderItem>_TypeInfo);
    piVar22 = Method_RestaurantResult_<>c_<InitDataTog0>b__29_0__;
    (pSVar39->fields).super.super.method_ptr = *Method_RestaurantResult_<>c_<InitDataTog0>b__29_0__;
    (pSVar39->fields).super.super.method = (intptr_t)piVar22;
    (pSVar39->fields).super.super.m_target = pIVar48;
    RestaurantResult_<>c_TypeInfo->static_fields->__9__29_0 = pSVar39;
  }
  if (pSVar5 == (System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o *)0x0)
  goto LAB_18040136a;
  if (pSVar39 == (System_Comparison_RestaurantResult_ResultOrderItem__o *)0x0) {
LAB_180401179:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException(8);
  }
  iVar29 = (pSVar5->fields)._size;
  if (0 < iVar29) {
    puVar34 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_List<RestaurantResult_ResultOrderItem>_Sort__
                   + 0x18) + 0xc0) + 0x150);
    (*(code *)*puVar34)((pSVar5->fields)._items,0,iVar29,pSVar39,puVar34);
  }
  pSVar6 = *ppSVar2;
  if ((((RestaurantResult_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantResult_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar40 = RestaurantResult_<>c_TypeInfo->static_fields->__9__29_1;
  if (pSVar40 == (System_Comparison_RestaurantResult_ResultVegetableItem__o *)0x0) {
    if ((((RestaurantResult_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantResult_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar48 = (Il2CppObject *)RestaurantResult_<>c_TypeInfo->static_fields->__9;
    pSVar40 = (System_Comparison_RestaurantResult_ResultVegetableItem__o *)
              FUN_18011e230(System_Comparison<RestaurantResult_ResultVegetableItem>_TypeInfo);
    piVar22 = Method_RestaurantResult_<>c_<InitDataTog0>b__29_1__;
    (pSVar40->fields).super.super.method_ptr = *Method_RestaurantResult_<>c_<InitDataTog0>b__29_1__;
    (pSVar40->fields).super.super.method = (intptr_t)piVar22;
    (pSVar40->fields).super.super.m_target = pIVar48;
    RestaurantResult_<>c_TypeInfo->static_fields->__9__29_1 = pSVar40;
  }
  if (pSVar6 == (System_Collections_Generic_List_RestaurantResult_ResultVegetableItem__o *)0x0)
  goto LAB_18040136a;
  if (pSVar40 == (System_Comparison_RestaurantResult_ResultVegetableItem__o *)0x0)
  goto LAB_180401179;
  iVar29 = (pSVar6->fields)._size;
  if (0 < iVar29) {
    puVar34 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (
                   Method_System_Collections_Generic_List<RestaurantResult_ResultVegetableItem>_Sort__
                   + 0x18) + 0xc0) + 0x150);
    (*(code *)*puVar34)((pSVar6->fields)._items,0,iVar29,pSVar40,puVar34);
  }
  pRVar24 = local_res8;
  if ((local_res8->fields)._haveInitLoop == false) {
    (local_res8->fields)._haveInitLoop = true;
    ppSVar53 = &(local_res8->fields).loopScrollView1;
    pSVar7 = *ppSVar53;
    lVar37 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
    puVar34 = Method_RestaurantResult_Tab1ItemUpdate__;
    *(undefined8 *)(lVar37 + 0x10) = *Method_RestaurantResult_Tab1ItemUpdate__;
    *(undefined8 **)(lVar37 + 0x28) = puVar34;
    *(RestaurantResult_o **)(lVar37 + 0x20) = pRVar24;
    if (pSVar7 == (ScrollView_LoopScrollView_o *)0x0) goto LAB_18040136a;
    (*(pSVar7->klass->vtable)._7_Init.methodPtr)
              (pSVar7,lVar37,(pSVar7->klass->vtable)._7_Init.method);
    ppSVar57 = &(pRVar24->fields).loopScrollView2;
    pSVar7 = *ppSVar57;
    lVar37 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
    puVar34 = Method_RestaurantResult_Tab2ItemUpdate__;
    *(undefined8 *)(lVar37 + 0x10) = *Method_RestaurantResult_Tab2ItemUpdate__;
    *(undefined8 **)(lVar37 + 0x28) = puVar34;
    *(RestaurantResult_o **)(lVar37 + 0x20) = local_res8;
    if (pSVar7 == (ScrollView_LoopScrollView_o *)0x0) goto LAB_18040136a;
    (*(pSVar7->klass->vtable)._7_Init.methodPtr)
              (pSVar7,lVar37,(pSVar7->klass->vtable)._7_Init.method);
  }
  else {
    ppSVar53 = &(local_100->fields).loopScrollView1;
    ppSVar57 = &(local_100->fields).loopScrollView2;
  }
  pSVar7 = *ppSVar53;
  if ((*local_108 == (System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o *)0x0) ||
     (pSVar7 == (ScrollView_LoopScrollView_o *)0x0)) goto LAB_18040136a;
  (*(pSVar7->klass->vtable)._12_ShowList.methodPtr)
            (pSVar7,(ulonglong)(uint)((*local_108)->fields)._size,
             (pSVar7->klass->vtable)._12_ShowList.method);
  pSVar7 = *ppSVar57;
  if ((*ppSVar2 == (System_Collections_Generic_List_RestaurantResult_ResultVegetableItem__o *)0x0)
     || (pSVar7 == (ScrollView_LoopScrollView_o *)0x0)) goto LAB_18040136a;
  (*(pSVar7->klass->vtable)._12_ShowList.methodPtr)
            (pSVar7,(ulonglong)(uint)((*ppSVar2)->fields)._size,
             (pSVar7->klass->vtable)._12_ShowList.method);
  fVar21 = DAT_182365c88;
  local_res18 = iVar56;
  if (*local_98[0] != false) {
    pSVar49 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)*ppSVar2;
    if (pSVar49 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) goto LAB_18040136a;
    lStack_140 = (ulonglong)(uint)(pSVar49->fields)._version << 0x20;
    local_138 = 0;
    uStack_e8 = lStack_140;
    local_e0 = 0;
    local_148 = pSVar49;
    local_f0 = pSVar49;
    while (cVar28 = FUN_180c27ae0(&local_f0,
                                  Method_System_Collections_Generic_List_Enumerator<RestaurantResult_ResultVegetableItem>_MoveNext__
                                 ), cVar28 != '\0') {
      lVar37 = FUN_18011e230(RestaurantResult_<>c__DisplayClass29_2_TypeInfo);
      if (lVar37 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(longlong *)(lVar37 + 0x10) = local_e0;
      pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar11->fields).m_DataManager;
      if (pFVar12 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar18 = (pFVar12->fields).ItemVegetablesConfigList;
      lVar38 = FUN_18011e230(System_Predicate<ItemVegetablesConfig>_TypeInfo);
      puVar34 = Method_RestaurantResult_<>c__DisplayClass29_2_<InitDataTog0>b__4__;
      *(undefined8 *)(lVar38 + 0x10) =
           *Method_RestaurantResult_<>c__DisplayClass29_2_<InitDataTog0>b__4__;
      *(undefined8 **)(lVar38 + 0x28) = puVar34;
      *(longlong *)(lVar38 + 0x20) = lVar37;
      if (pSVar18 == (System_Collections_Generic_List_ItemVegetablesConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar38 = System_Collections_Generic_List<ulong>__Find
                         (pSVar18,lVar38,
                          Method_System_Collections_Generic_List<ItemVegetablesConfig>_Find__);
      if (*ppRVar54 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar10 = ((*ppRVar54)->fields).todayInfo;
      if (pRVar10 == (RestaurantDayInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar29 = (pRVar10->fields).buy;
      if (lVar38 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar30 = *(int *)(lVar38 + 0x34);
      iVar58 = *(int *)(lVar38 + 0x30);
      if (*(longlong *)(lVar37 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar3 = *(int *)(*(longlong *)(lVar37 + 0x10) + 0x14);
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar30 = UnityEngine_Mathf__RoundToInt
                         ((float)iVar3 * (((float)iVar30 * fVar21) / (float)iVar58),0);
      (pRVar10->fields).buy = iVar30 + iVar29;
      ppRVar54 = local_150;
    }
    local_res20[0] = iVar56 + 1;
    local_130[lVar32 + 1] = 0x4c0;
    if (local_120 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(local_120,0);
    }
    local_res18 = local_res20[0];
    if (((local_res20[0] != -1) && (local_130[local_res20[0]] == 0x4c0)) && (-1 < local_res20[0])) {
      local_res18 = iVar56;
      local_res20[0] = iVar56;
    }
  }
  pSVar25 = local_118;
  ppRVar54 = local_150;
  pRVar35 = *local_150;
  if (pRVar35 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
  local_128 = (pRVar35->fields).popularity;
  iVar30 = 0;
  local_110 = 0;
  iVar56 = 0;
  local_108 = (System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o **)
              ((ulonglong)local_108 & 0xffffffff00000000);
  iVar58 = 0;
  local_100 = (RestaurantResult_o *)((ulonglong)local_100 & 0xffffffff00000000);
  local_124 = 0;
  local_154 = (pRVar35->fields).changePopToday;
  iVar29 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                     (local_118,STR_ExpandPop0_2736b08,
                      Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  local_118 = (System_Collections_Generic_Dictionary_string__int__o *)
              CONCAT44(local_118._4_4_,iVar29);
  pRVar35 = *ppRVar54;
  if (pRVar35 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
  iVar3 = (pRVar35->fields).totalTableNum;
  if (iVar3 < (pRVar35->fields).totalTableNumSetp2) {
    if ((pRVar35->fields).totalTableNumSetp1 <= iVar3) {
      uVar50 = STR_ExpandPop1_26d6aa0;
      goto LAB_1803ff9cb;
    }
  }
  else {
    uVar50 = STR_ExpandPop2_2736b30;
LAB_1803ff9cb:
    iVar29 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar25,uVar50,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    local_118 = (System_Collections_Generic_Dictionary_string__int__o *)
                CONCAT44(local_118._4_4_,iVar29);
  }
  local_f8 = (System_Collections_Generic_List_RestaurantResult_ResultVegetableItem__o **)
             CONCAT44(local_f8._4_4_,iVar29);
  if (*local_98[0] != false) {
    if ((*ppRVar54 != (RestaurantSystem_o *)0x0) &&
       (pSVar49 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
                  ((*ppRVar54)->fields).evaList,
       pSVar49 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)) {
      lStack_140 = (ulonglong)(uint)(pSVar49->fields)._version << 0x20;
      local_138 = 0;
      uStack_e8 = lStack_140;
      local_e0 = 0;
      local_148 = pSVar49;
      local_f0 = pSVar49;
LAB_1803ffa40:
      do {
        cVar28 = FUN_180c27ae0(&local_f0);
        if (cVar28 == '\0') goto LAB_1803ffac6;
        if (*ppRVar54 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (local_e0 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        piVar1 = &((*ppRVar54)->fields).popularity;
        *piVar1 = *piVar1 + *(int *)(local_e0 + 0x1c);
        pRVar35 = *ppRVar54;
        if (pRVar35 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar56 = (pRVar35->fields).popularity;
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        ppRVar54 = local_150;
        if (iVar56 < 1) {
          iVar56 = 1;
        }
        else if (iVar29 < iVar56) {
          (pRVar35->fields).popularity = (int32_t)local_118;
          goto LAB_1803ffa40;
        }
        (pRVar35->fields).popularity = iVar56;
      } while( true );
    }
    goto LAB_18040136a;
  }
  goto LAB_1803ffbfe;
LAB_1803ffac6:
  local_res20[0] = local_res18 + 1;
  local_130[(longlong)local_res18 + 1] = 0x5b7;
  if (local_120 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(local_120,0);
  }
  if (((local_res20[0] != -1) && (local_130[local_res20[0]] == 0x5b7)) && (-1 < local_res20[0])) {
    local_res20[0] = local_res18;
  }
  local_res18 = local_res20[0];
  pRVar35 = *ppRVar54;
  if (pRVar35 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
  iVar3 = (pRVar35->fields).popularity;
  iVar56 = (pRVar35->fields).notEnoughVegPopChang;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  ppRVar54 = local_150;
  iVar56 = iVar56 + iVar3;
  if (iVar56 < 1) {
    iVar56 = 1;
  }
  else if (iVar29 < iVar56) {
    iVar56 = (int32_t)local_118;
  }
  (pRVar35->fields).popularity = iVar56;
  pRVar35 = *local_150;
  if (pRVar35 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
  local_154 = (pRVar35->fields).popularity - local_128;
  (pRVar35->fields).changePopToday = local_154;
  pRVar9 = RestaurantGameManager_TypeInfo->static_fields->SP;
  if ((pRVar9 == (RestaurantGameManager_o *)0x0) ||
     (__this_00 = (pRVar9->fields)._ui, __this_00 == (RestaurantUIPanel_o *)0x0))
  goto LAB_18040136a;
  RestaurantUIPanel__UpdateTotalTableMaybe(__this_00,(MethodInfo *)0x0);
  iVar56 = (int)local_108;
LAB_1803ffbfe:
  pRVar35 = *ppRVar54;
  if (*local_98[0] == false) {
    if (pRVar35 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
    iVar29 = local_res18;
    if ((pRVar35->fields).haveResultToday != false) goto LAB_1803ffc27;
  }
  else {
    if (pRVar35 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
LAB_1803ffc27:
    pSVar49 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)(pRVar35->fields).evaList;
    if (pSVar49 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) goto LAB_18040136a;
    lStack_140 = (ulonglong)(uint)(pSVar49->fields)._version << 0x20;
    local_138 = 0;
    uStack_e8 = lStack_140;
    local_e0 = 0;
    local_148 = pSVar49;
    local_f0 = pSVar49;
    while (cVar28 = FUN_180c27ae0(&local_f0,
                                  Method_System_Collections_Generic_List_Enumerator<RestaurantEvaluationItem>_MoveNext__
                                 ), cVar28 != '\0') {
      if (local_e0 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(local_e0 + 0x18) < 2) {
        iVar56 = iVar56 + 1;
        local_108 = (System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o **)
                    CONCAT44(local_108._4_4_,iVar56);
        local_124 = local_124 + *(int *)(local_e0 + 0x1c);
      }
      else {
        iVar30 = iVar30 + 1;
        iVar58 = iVar58 + *(int *)(local_e0 + 0x1c);
        local_100 = (RestaurantResult_o *)CONCAT44(local_100._4_4_,iVar58);
        local_110 = iVar30;
      }
    }
    local_res20[0] = local_res18 + 1;
    local_130[(longlong)local_res18 + 1] = 0x688;
    if (local_120 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(local_120,0);
    }
    iVar29 = local_res20[0];
    if (((local_res20[0] != -1) && (local_130[local_res20[0]] == 0x688)) && (-1 < local_res20[0])) {
      iVar29 = local_res18;
    }
  }
  local_res18 = iVar29;
  pRVar24 = local_res8;
  pUVar8 = (local_res8->fields).tab0;
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18040136a;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar31 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar31 == (code *)0x0) {
      uVar50 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar50,0);
    }
    DAT_1826cbf40 = pcVar31;
  }
  lVar32 = (*DAT_1826cbf40)(pUVar8);
  if ((lVar32 == 0) ||
     (lVar32 = UnityEngine_Transform__Find(lVar32,STR_In_OrderNum_Text_2736218,0), lVar32 == 0))
  goto LAB_18040136a;
  plVar33 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
  uVar50 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar50 = System_Number__FormatInt32(local_10c,0,uVar50,0);
  if (plVar33 == (longlong *)0x0) goto LAB_18040136a;
  (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar50,*(undefined8 *)(*plVar33 + 0x5e8));
  pUVar8 = (pRVar24->fields).tab0;
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18040136a;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar31 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar31 == (code *)0x0) {
      uVar50 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar50,0);
    }
    DAT_1826cbf40 = pcVar31;
  }
  lVar32 = (*DAT_1826cbf40)(pUVar8);
  if ((lVar32 == 0) ||
     (lVar32 = UnityEngine_Transform__Find(lVar32,STR_In_Sell_Text_27364d8,0), lVar32 == 0))
  goto LAB_18040136a;
  plVar33 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((*ppRVar54 == (RestaurantSystem_o *)0x0) ||
     (pRVar10 = ((*ppRVar54)->fields).todayInfo, pRVar10 == (RestaurantDayInfo_o *)0x0))
  goto LAB_18040136a;
  iVar52 = (pRVar10->fields).sell;
  uVar50 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  pSVar41 = (System_String_o *)System_Number__FormatInt32(iVar52,0,uVar50,0);
  pSVar23 = STR___27360b0;
  if (DAT_1826c7a10 == '\0') {
    local_148 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0;
    lStack_140 = 0;
    local_138 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_148);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if ((pSVar23 == (System_String_o *)0x0) ||
     (iVar56 = (pSVar23->fields).m_stringLength, iVar56 == 0)) {
    if ((pSVar41 == (System_String_o *)0x0) || ((pSVar41->fields).m_stringLength == 0)) {
      pSVar41 = string_TypeInfo->static_fields->Empty;
    }
  }
  else if ((pSVar41 == (System_String_o *)0x0) ||
          (iVar29 = (pSVar41->fields).m_stringLength, iVar29 == 0)) {
    pSVar41 = pSVar23;
  }
  else {
    pSVar42 = (System_String_o *)FUN_180125890(iVar29 + iVar56);
    System_String__FillStringChecked(pSVar42,0,pSVar23,0);
    System_String__FillStringChecked(pSVar42,iVar56,pSVar41,0);
    pSVar41 = pSVar42;
  }
  if (plVar33 == (longlong *)0x0) goto LAB_18040136a;
  (**(code **)(*plVar33 + 0x5e0))(plVar33,pSVar41,*(undefined8 *)(*plVar33 + 0x5e8));
  pUVar8 = (local_res8->fields).tab0;
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18040136a;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar31 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar31 == (code *)0x0) {
      uVar50 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar50,0);
    }
    DAT_1826cbf40 = pcVar31;
  }
  lVar32 = (*DAT_1826cbf40)(pUVar8);
  if ((lVar32 == 0) ||
     (lVar32 = UnityEngine_Transform__Find(lVar32,STR_Out_Salary_Text_26d5e98,0), lVar32 == 0))
  goto LAB_18040136a;
  plVar33 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
  uVar50 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  pSVar41 = (System_String_o *)System_Number__FormatInt32(local_158,0,uVar50,0);
  pSVar23 = STR___27360b0;
  if (DAT_1826c7a10 == '\0') {
    local_148 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0;
    lStack_140 = 0;
    local_138 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_148);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if ((pSVar23 == (System_String_o *)0x0) ||
     (iVar56 = (pSVar23->fields).m_stringLength, iVar56 == 0)) {
    if ((pSVar41 == (System_String_o *)0x0) || ((pSVar41->fields).m_stringLength == 0)) {
      pSVar41 = string_TypeInfo->static_fields->Empty;
    }
  }
  else if ((pSVar41 == (System_String_o *)0x0) ||
          (iVar29 = (pSVar41->fields).m_stringLength, iVar29 == 0)) {
    pSVar41 = pSVar23;
  }
  else {
    pSVar42 = (System_String_o *)FUN_180125890(iVar29 + iVar56);
    System_String__FillStringChecked(pSVar42,0,pSVar23,0);
    System_String__FillStringChecked(pSVar42,iVar56,pSVar41,0);
    pSVar41 = pSVar42;
  }
  if (plVar33 == (longlong *)0x0) goto LAB_18040136a;
  (**(code **)(*plVar33 + 0x5e0))(plVar33,pSVar41,*(undefined8 *)(*plVar33 + 0x5e8));
  pRVar24 = local_res8;
  pUVar8 = (local_res8->fields).tab0;
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18040136a;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar31 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar31 == (code *)0x0) {
      uVar50 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar50,0);
    }
    DAT_1826cbf40 = pcVar31;
  }
  lVar32 = (*DAT_1826cbf40)(pUVar8);
  if ((lVar32 == 0) ||
     (lVar32 = UnityEngine_Transform__Find(lVar32,STR_Out_Buy_Text_2737a08,0), lVar32 == 0))
  goto LAB_18040136a;
  plVar33 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
  ppRVar54 = local_150;
  if ((*local_150 == (RestaurantSystem_o *)0x0) ||
     (pRVar10 = ((*local_150)->fields).todayInfo, pRVar10 == (RestaurantDayInfo_o *)0x0))
  goto LAB_18040136a;
  iVar52 = (pRVar10->fields).buy;
  uVar50 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar50 = System_Number__FormatInt32(iVar52,0,uVar50,0);
  uVar50 = System_String__Concat(STR___27360b0,uVar50,0);
  if (plVar33 == (longlong *)0x0) goto LAB_18040136a;
  (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar50,*(undefined8 *)(*plVar33 + 0x5e8));
  pUVar8 = (pRVar24->fields).tab0;
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18040136a;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar31 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar31 == (code *)0x0) {
      uVar50 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar50,0);
    }
    DAT_1826cbf40 = pcVar31;
  }
  lVar32 = (*DAT_1826cbf40)(pUVar8);
  if ((lVar32 == 0) ||
     (lVar32 = UnityEngine_Transform__Find(lVar32,STR_Out_ProcessCost_Text_26d6410,0), lVar32 == 0))
  goto LAB_18040136a;
  plVar33 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((*ppRVar54 == (RestaurantSystem_o *)0x0) ||
     (pRVar10 = ((*ppRVar54)->fields).todayInfo, pRVar10 == (RestaurantDayInfo_o *)0x0))
  goto LAB_18040136a;
  iVar52 = (pRVar10->fields).processCost;
  uVar50 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar50 = System_Number__FormatInt32(iVar52,0,uVar50,0);
  uVar50 = System_String__Concat(STR___27360b0,uVar50,0);
  if (plVar33 == (longlong *)0x0) goto LAB_18040136a;
  (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar50,*(undefined8 *)(*plVar33 + 0x5e8));
  pUVar8 = (pRVar24->fields).tab0;
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18040136a;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar31 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar31 == (code *)0x0) {
      uVar50 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar50,0);
    }
    DAT_1826cbf40 = pcVar31;
  }
  lVar32 = (*DAT_1826cbf40)(pUVar8);
  if ((lVar32 == 0) ||
     (lVar32 = UnityEngine_Transform__Find(lVar32,STR_Bonus_Text_26d5be0,0), lVar32 == 0))
  goto LAB_18040136a;
  plVar33 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((*ppRVar54 == (RestaurantSystem_o *)0x0) ||
     (pRVar10 = ((*ppRVar54)->fields).todayInfo, pRVar10 == (RestaurantDayInfo_o *)0x0))
  goto LAB_18040136a;
  iVar52 = (pRVar10->fields).bonus;
  uVar50 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar50 = System_Number__FormatInt32(iVar52,0,uVar50,0);
  uVar50 = System_String__Concat(STR___27360b0,uVar50,0);
  if (plVar33 == (longlong *)0x0) goto LAB_18040136a;
  (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar50,*(undefined8 *)(*plVar33 + 0x5e8));
  pUVar8 = (pRVar24->fields).tab0;
  if (((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
      (lVar32 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar32 == 0)) ||
     (lVar32 = UnityEngine_Transform__Find(lVar32,STR_Total_Text_26d6530,0), lVar32 == 0))
  goto LAB_18040136a;
  plVar33 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((*ppRVar54 == (RestaurantSystem_o *)0x0) ||
     (pRVar10 = ((*ppRVar54)->fields).todayInfo, pRVar10 == (RestaurantDayInfo_o *)0x0))
  goto LAB_18040136a;
  iVar56 = (pRVar10->fields).sell;
  iVar29 = (pRVar10->fields).processCost;
  iVar3 = (pRVar10->fields).totalSalary;
  iVar4 = (pRVar10->fields).buy;
  uVar50 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar50 = System_Number__FormatInt32(((iVar56 - iVar29) - iVar3) - iVar4,0,uVar50,0);
  uVar50 = System_String__Concat(STR___27360b0,uVar50,0);
  if (plVar33 == (longlong *)0x0) goto LAB_18040136a;
  (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar50,*(undefined8 *)(*plVar33 + 0x5e8));
  if ((*ppRVar54 == (RestaurantSystem_o *)0x0) ||
     (pRVar10 = ((*ppRVar54)->fields).todayInfo, pRVar10 == (RestaurantDayInfo_o *)0x0))
  goto LAB_18040136a;
  if ((((pRVar10->fields).sell - (pRVar10->fields).processCost) - (pRVar10->fields).totalSalary) -
      (pRVar10->fields).buy < 0) {
    pUVar8 = (pRVar24->fields).tab0;
    if ((((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
         (lVar32 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar32 == 0)) ||
        (lVar32 = UnityEngine_Transform__Find(lVar32,STR_Total_Text_26d6530,0), lVar32 == 0)) ||
       (plVar33 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar32,Method_UnityEngine_Component_GetComponent<Text>__),
       plVar33 == (longlong *)0x0)) goto LAB_18040136a;
    local_c8 = _DAT_182367150;
    uStack_c0 = _UNK_182367158;
    (**(code **)(*plVar33 + 0x2a0))(plVar33,&local_c8,*(undefined8 *)(*plVar33 + 0x2a8));
  }
  pUVar8 = (pRVar24->fields).tab0;
  if (((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
      (lVar32 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar32 == 0)) ||
     (lVar32 = UnityEngine_Transform__Find(lVar32,STR_TableNum_Text_26d6438,0), lVar32 == 0))
  goto LAB_18040136a;
  plVar33 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
  if (*local_98[0] == false) {
    pRVar35 = *ppRVar54;
    if (pRVar35 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
    if ((pRVar35->fields).haveResultToday != false) goto LAB_18040053e;
    uVar50 = STR_0_26d6b90;
  }
  else {
    pRVar35 = *ppRVar54;
    if (pRVar35 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
LAB_18040053e:
    pSVar19 = (pRVar35->fields).evaList;
    if (pSVar19 == (System_Collections_Generic_List_RestaurantEvaluationItem__o *)0x0)
    goto LAB_18040136a;
    iVar52 = (pSVar19->fields)._size;
    uVar50 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar50 = System_Number__FormatInt32(iVar52,0,uVar50,0);
  }
  if (plVar33 == (longlong *)0x0) goto LAB_18040136a;
  (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar50,*(undefined8 *)(*plVar33 + 0x5e8));
  pUVar8 = (pRVar24->fields).tab0;
  if (((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
      (lVar32 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar32 == 0)) ||
     (lVar32 = UnityEngine_Transform__Find(lVar32,STR_GoodNum_Text_26d61b0,0), lVar32 == 0))
  goto LAB_18040136a;
  plVar33 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
  plVar43 = (longlong *)FUN_18010dcc0(object___TypeInfo,6);
  uVar50 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  lVar32 = System_Number__FormatInt32(iVar30,0,uVar50,0);
  if (plVar43 == (longlong *)0x0) goto LAB_18040136a;
  if ((lVar32 != 0) &&
     (lVar37 = FUN_18011e180(lVar32,*(undefined8 *)(*plVar43 + 0x40)), lVar37 == 0)) {
    uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  if ((int)plVar43[3] == 0) {
    uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  plVar43[4] = lVar32;
  if ((STR____26d6710 != 0) &&
     (lVar32 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar43 + 0x40)), lVar32 == 0)) {
    uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  if (*(uint *)(plVar43 + 3) < 2) {
    uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  plVar43[5] = STR____26d6710;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar44 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar45 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar45 == (System_Object_array *)0x0) goto LAB_18040136a;
  if ((STR____26d6330 != (Il2CppObject *)0x0) &&
     (lVar32 = FUN_18011e180(STR____26d6330,(((pSVar45->obj).klass)->_1).element_class), lVar32 == 0
     )) {
    uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  if ((int)pSVar45->max_length == 0) {
    uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  pSVar45->m_Items[0] = STR____26d6330;
  if (pLVar44 == (LanguageTools_o *)0x0) goto LAB_18040136a;
  pSVar41 = LanguageTools__GetLanguage(pLVar44,pSVar45,(MethodInfo *)0x0);
  if ((pSVar41 != (System_String_o *)0x0) &&
     (lVar32 = FUN_18011e180(pSVar41,*(undefined8 *)(*plVar43 + 0x40)), lVar32 == 0)) {
    uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  if (*(uint *)(plVar43 + 3) < 3) {
    uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  plVar43[6] = (longlong)pSVar41;
  if ((STR___2710a28 != 0) &&
     (lVar32 = FUN_18011e180(STR___2710a28,*(undefined8 *)(*plVar43 + 0x40)), lVar32 == 0)) {
    uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  if (*(uint *)(plVar43 + 3) < 4) {
    uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  plVar43[7] = STR___2710a28;
  local_res20[0] = iVar58;
  lVar32 = FUN_18011de60(int_TypeInfo,local_res20);
  if ((lVar32 != 0) &&
     (lVar37 = FUN_18011e180(lVar32,*(undefined8 *)(*plVar43 + 0x40)), lVar37 == 0)) {
    uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  if (*(uint *)(plVar43 + 3) < 5) {
    uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  plVar43[8] = lVar32;
  if ((STR___27058c8 != 0) &&
     (lVar32 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar43 + 0x40)), lVar32 == 0)) {
    uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  if (*(uint *)(plVar43 + 3) < 6) {
    uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  plVar43[9] = STR___27058c8;
  uVar50 = System_String__Concat(plVar43,0);
  if (plVar33 == (longlong *)0x0) goto LAB_18040136a;
  (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar50,*(undefined8 *)(*plVar33 + 0x5e8));
  pRVar24 = local_res8;
  pUVar8 = (local_res8->fields).tab0;
  if (((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
      (lVar32 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar32 == 0)) ||
     (lVar32 = UnityEngine_Transform__Find(lVar32,STR_BadNum_Text_26d6b18,0), lVar32 == 0))
  goto LAB_18040136a;
  plVar33 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
  plVar43 = (longlong *)FUN_18010dcc0(object___TypeInfo,5);
  uVar50 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  lVar32 = System_Number__FormatInt32((ulonglong)local_108 & 0xffffffff,0,uVar50,0);
  if (plVar43 == (longlong *)0x0) goto LAB_18040136a;
  if ((lVar32 != 0) &&
     (lVar37 = FUN_18011e180(lVar32,*(undefined8 *)(*plVar43 + 0x40)), lVar37 == 0)) {
    uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  if ((int)plVar43[3] == 0) {
    uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  plVar43[4] = lVar32;
  if ((STR____26d6710 != 0) &&
     (lVar32 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar43 + 0x40)), lVar32 == 0)) {
    uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  if (*(uint *)(plVar43 + 3) < 2) {
    uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  plVar43[5] = STR____26d6710;
  pLVar44 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar45 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar45 == (System_Object_array *)0x0) goto LAB_18040136a;
  if ((STR____26d6330 != (Il2CppObject *)0x0) &&
     (lVar32 = FUN_18011e180(STR____26d6330,(((pSVar45->obj).klass)->_1).element_class), lVar32 == 0
     )) {
    uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  if ((int)pSVar45->max_length == 0) {
    uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  pSVar45->m_Items[0] = STR____26d6330;
  if (pLVar44 == (LanguageTools_o *)0x0) goto LAB_18040136a;
  pSVar41 = LanguageTools__GetLanguage(pLVar44,pSVar45,(MethodInfo *)0x0);
  if ((pSVar41 != (System_String_o *)0x0) &&
     (lVar32 = FUN_18011e180(pSVar41,*(undefined8 *)(*plVar43 + 0x40)), lVar32 == 0)) {
    uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  if (*(uint *)(plVar43 + 3) < 3) {
    uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  plVar43[6] = (longlong)pSVar41;
  local_res8 = (RestaurantResult_o *)CONCAT44(local_res8._4_4_,local_124);
  lVar32 = FUN_18011de60(int_TypeInfo,&local_res8);
  if ((lVar32 != 0) &&
     (lVar37 = FUN_18011e180(lVar32,*(undefined8 *)(*plVar43 + 0x40)), lVar37 == 0)) {
    uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  if (*(uint *)(plVar43 + 3) < 4) {
    uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  plVar43[7] = lVar32;
  if ((STR___27058c8 != 0) &&
     (lVar32 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar43 + 0x40)), lVar32 == 0)) {
    uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  if (*(uint *)(plVar43 + 3) < 5) {
    uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar50,0);
  }
  plVar43[8] = STR___27058c8;
  uVar50 = System_String__Concat(plVar43,0);
  if (plVar33 == (longlong *)0x0) goto LAB_18040136a;
  (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar50,*(undefined8 *)(*plVar33 + 0x5e8));
  pUVar8 = (pRVar24->fields).tab0;
  if (((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
      (lVar32 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar32 == 0)) ||
     (lVar32 = UnityEngine_Transform__Find(lVar32,STR_NoIng_Text_2737420,0), lVar32 == 0))
  goto LAB_18040136a;
  plVar33 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
  if (*ppRVar54 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
  iVar52 = ((*ppRVar54)->fields).notEnoughVegPopChang;
  uVar50 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar50 = System_Number__FormatInt32(iVar52,0,uVar50,0);
  if (plVar33 == (longlong *)0x0) goto LAB_18040136a;
  (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar50,*(undefined8 *)(*plVar33 + 0x5e8));
  pUVar8 = (pRVar24->fields).tab0;
  if (((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
      (lVar32 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar32 == 0)) ||
     (lVar32 = UnityEngine_Transform__Find(lVar32,STR_NoIng_2736d18,0), lVar32 == 0))
  goto LAB_18040136a;
  lVar32 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar32,0);
  if (*local_98[0] == false) {
    if (*ppRVar54 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
    if (((*ppRVar54)->fields).haveResultToday != false) goto LAB_180400b41;
    bVar27 = false;
  }
  else {
LAB_180400b41:
    if (*ppRVar54 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
    bVar27 = ((*ppRVar54)->fields).notEnoughVegPopChang != 0;
  }
  if (lVar32 != 0) {
    UnityEngine_GameObject__SetActive(lVar32,bVar27,0);
    iVar52 = local_154;
    if (*ppRVar54 != (RestaurantSystem_o *)0x0) {
      iVar55 = local_128;
      if (((*ppRVar54)->fields).haveResultToday != false) {
        iVar55 = local_128 - local_154;
      }
      pUVar8 = (pRVar24->fields).tab0;
      if (((pUVar8 != (UnityEngine_GameObject_o *)0x0) &&
          (lVar32 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar32 != 0)) &&
         (lVar32 = UnityEngine_Transform__Find(lVar32,STR_PopChange_Text_2736320,0), lVar32 != 0)) {
        plVar33 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
        uVar50 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar50 = System_Number__FormatInt32(iVar55,0,uVar50,0);
        lVar32 = STR__270fd88;
        if (-1 < iVar52) {
          lVar32 = STR___2710a28;
        }
        local_res8 = (RestaurantResult_o *)CONCAT44(local_res8._4_4_,iVar52);
        uVar46 = FUN_18011de60(int_TypeInfo,&local_res8);
        uVar50 = System_String__Concat(uVar50,lVar32,uVar46,0);
        if (plVar33 != (longlong *)0x0) {
          (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar50);
          if (iVar52 < 0) {
            pUVar8 = (pRVar24->fields).tab0;
            if ((((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
                 (lVar32 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar32 == 0)) ||
                (lVar32 = UnityEngine_Transform__Find(lVar32,STR_PopChange_Text_2736320,0),
                lVar32 == 0)) ||
               (plVar33 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar32,Method_UnityEngine_Component_GetComponent<Text>__),
               plVar33 == (longlong *)0x0)) goto LAB_18040136a;
            local_c8 = _DAT_182367150;
            uStack_c0 = _UNK_182367158;
            (**(code **)(*plVar33 + 0x2a0))(plVar33,&local_c8);
          }
          pUVar8 = (pRVar24->fields).tab0;
          if ((pUVar8 != (UnityEngine_GameObject_o *)0x0) &&
             (lVar32 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar32 != 0)) {
            _transform = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar32);
            pUVar47 = Extension__Text(_transform,(MethodInfo *)0x0);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar44 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar45 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar45 != (System_Object_array *)0x0) {
              if ((STR___________________0___26d6000 != (Il2CppObject *)0x0) &&
                 (lVar32 = FUN_18011e180(STR___________________0___26d6000,
                                         (((pSVar45->obj).klass)->_1).element_class), lVar32 == 0))
              {
                uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar50,0);
              }
              if ((int)pSVar45->max_length == 0) {
                uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar50,0);
              }
              pSVar45->m_Items[0] = STR___________________0___26d6000;
              local_res8 = (RestaurantResult_o *)CONCAT44(local_res8._4_4_,(int32_t)local_118);
              pIVar48 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res8);
              if ((pIVar48 != (Il2CppObject *)0x0) &&
                 (lVar32 = FUN_18011e180(pIVar48,(((pSVar45->obj).klass)->_1).element_class),
                 lVar32 == 0)) {
                uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar50,0);
              }
              if ((uint)pSVar45->max_length < 2) {
                uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar50,0);
              }
              pSVar45->m_Items[1] = pIVar48;
              if ((pLVar44 != (LanguageTools_o *)0x0) &&
                 (pSVar41 = LanguageTools__GetLanguage(pLVar44,pSVar45,(MethodInfo *)0x0),
                 pUVar47 != (UnityEngine_UI_Text_o *)0x0)) {
                (*(pUVar47->klass->vtable)._75_set_text.methodPtr)
                          (pUVar47,pSVar41,(pUVar47->klass->vtable)._75_set_text.method);
                if (*local_98[0] == false) {
                  return;
                }
                pRVar35 = *ppRVar54;
                if (pRVar35 != (RestaurantSystem_o *)0x0) {
                  iVar56 = (pRVar35->fields)._money;
                  pRVar10 = (pRVar35->fields).todayInfo;
                  if (pRVar10 != (RestaurantDayInfo_o *)0x0) {
                    iVar29 = (pRVar10->fields).totalSalary;
                    iVar30 = (pRVar10->fields).processCost;
                    iVar58 = iVar56 - iVar30;
                    if (iVar56 < iVar30 + iVar29) {
                      RestaurantSystem__set_Money(pRVar35,iVar58,(MethodInfo *)0x0);
                      pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar11 == (FrameWork_GameManager_o *)0x0) goto LAB_18040136a;
                      __this_01 = (pFVar11->fields).m_UIManager;
                      pSVar45 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar44 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pars == (System_Object_array *)0x0) goto LAB_18040136a;
                      if ((STR___________________________2736498 != (Il2CppObject *)0x0) &&
                         (lVar32 = FUN_18011e180(STR___________________________2736498,
                                                 (((pars->obj).klass)->_1).element_class),
                         lVar32 == 0)) {
                        uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar50,0);
                      }
                      if ((int)pars->max_length == 0) {
                        uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar50,0);
                      }
                      pars->m_Items[0] = STR___________________________2736498;
                      if ((pLVar44 == (LanguageTools_o *)0x0) ||
                         (pSVar41 = LanguageTools__GetLanguage(pLVar44,pars,(MethodInfo *)0x0),
                         pSVar45 == (System_Object_array *)0x0)) goto LAB_18040136a;
                      if ((pSVar41 != (System_String_o *)0x0) &&
                         (lVar32 = FUN_18011e180(pSVar41,(((pSVar45->obj).klass)->_1).element_class)
                         , lVar32 == 0)) {
                        uVar50 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar50,0);
                      }
                      if ((int)pSVar45->max_length == 0) {
                        uVar50 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar50,0);
                      }
                      pSVar45->m_Items[0] = (Il2CppObject *)pSVar41;
                      if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_18040136a;
                      FrameWork_UIManager__ShowPanel(__this_01,0xc,true,pSVar45,(MethodInfo *)0x0);
                      pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar13 = (pFVar11->fields).m_PlayerManager,
                           pFVar13 == (FrameWork_PlayerManager_o *)0x0)) ||
                          (pRVar14 = (pFVar13->fields).RecruitEmployeesSystem,
                          pRVar14 == (RecruitEmployeesSystem_o *)0x0)) ||
                         (pSVar49 = RecruitEmployeesSystem__GetEmployeByShopType
                                              (pRVar14,1,(MethodInfo *)0x0),
                         pSVar49 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0))
                      goto LAB_18040136a;
                      lStack_140 = (ulonglong)(uint)(pSVar49->fields)._version << 0x20;
                      local_138 = 0;
                      lStack_b0 = lStack_140;
                      local_a8 = (RecruitEmployeInfo_o *)0x0;
                      local_148 = pSVar49;
                      local_b8 = pSVar49;
                      while (cVar28 = FUN_180c27ae0(&local_b8,
                                                                                                        
                                                  Method_System_Collections_Generic_List_Enumerator<RecruitEmployeInfo>_MoveNext__
                                                  ), cVar28 != '\0') {
                        if (local_a8 == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        RecruitEmployeInfo__AddMoodNew(local_a8,-0x32,(MethodInfo *)0x0);
                      }
                      local_130[(longlong)local_res18 + 1] = 0xbd9;
                      if (local_120 != 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(local_120,0);
                      }
                      if (*ppRVar54 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
                      ((*ppRVar54)->fields).isNoPay = true;
                    }
                    else {
                      RestaurantSystem__set_Money(pRVar35,iVar58 - iVar29,(MethodInfo *)0x0);
                      if (*ppRVar54 == (RestaurantSystem_o *)0x0) goto LAB_18040136a;
                      ((*ppRVar54)->fields).isNoPay = false;
                    }
                    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar11 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar13 = (pFVar11->fields).m_PlayerManager,
                       pFVar13 != (FrameWork_PlayerManager_o *)0x0)) {
                      pFVar20 = (pFVar13->fields).GetRankLabelSystem;
                      if ((*ppRVar54 != (RestaurantSystem_o *)0x0) &&
                         ((pRVar10 = ((*ppRVar54)->fields).todayInfo,
                          pRVar10 != (RestaurantDayInfo_o *)0x0 &&
                          (pFVar20 != (FrameWork_RankLabelManager_o *)0x0)))) {
                        FrameWork_RankLabelManager__SetTargetAddValue
                                  (pFVar20,0xf6,(float)(pRVar10->fields).sell,(MethodInfo *)0x0);
                        pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar11 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar13 = (pFVar11->fields).m_PlayerManager,
                           pFVar13 != (FrameWork_PlayerManager_o *)0x0)) {
                          pFVar20 = (pFVar13->fields).GetRankLabelSystem;
                          if (((*ppRVar54 != (RestaurantSystem_o *)0x0) &&
                              (pRVar10 = ((*ppRVar54)->fields).todayInfo,
                              pRVar10 != (RestaurantDayInfo_o *)0x0)) &&
                             (pFVar20 != (FrameWork_RankLabelManager_o *)0x0)) {
                            FrameWork_RankLabelManager__SetTargetAddValue
                                      (pFVar20,0x100,(float)(pRVar10->fields).sell,(MethodInfo *)0x0
                                      );
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18040136a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult$$InitPieChart @ 1804015b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__InitPieChart(RestaurantResult_o *__this,MethodInfo *method)

{
  int iVar1;
  XCharts_PieChart_o *pXVar2;
  RestaurantSystem_o *pRVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  
  if (DAT_1826c2fff == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fff = '\x01';
  }
  pXVar2 = (__this->fields).pieChat;
  if (pXVar2 != (XCharts_PieChart_o *)0x0) {
    (*(pXVar2->klass->vtable)._99_ClearData.methodPtr)
              (pXVar2,(pXVar2->klass->vtable)._99_ClearData.method);
    pXVar2 = (__this->fields).pieChat;
    pRVar3 = (__this->fields)._sys;
    if (pRVar3 != (RestaurantSystem_o *)0x0) {
      iVar1 = (pRVar3->fields).guFeng;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar5 != (System_Object_array *)0x0) {
        if ((STR____27369a8 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR____27369a8,(((pSVar5->obj).klass)->_1).element_class),
           lVar6 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pSVar5->m_Items[0] = STR____27369a8;
        if ((pLVar4 != (LanguageTools_o *)0x0) &&
           (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
           pXVar2 != (XCharts_PieChart_o *)0x0)) {
          (*(pXVar2->klass->vtable)._106_AddData.methodPtr)
                    (pXVar2,0,(double)iVar1,pSVar7,(pXVar2->klass->vtable)._106_AddData.method);
          pXVar2 = (__this->fields).pieChat;
          pRVar3 = (__this->fields)._sys;
          if (pRVar3 != (RestaurantSystem_o *)0x0) {
            iVar1 = (pRVar3->fields).guFeng;
            pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar5 != (System_Object_array *)0x0) {
              if ((STR____2736818 != (Il2CppObject *)0x0) &&
                 (lVar6 = FUN_18011e180(STR____2736818,(((pSVar5->obj).klass)->_1).element_class),
                 lVar6 == 0)) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((int)pSVar5->max_length == 0) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              pSVar5->m_Items[0] = STR____2736818;
              if ((pLVar4 != (LanguageTools_o *)0x0) &&
                 (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
                 pXVar2 != (XCharts_PieChart_o *)0x0)) {
                (*(pXVar2->klass->vtable)._106_AddData.methodPtr)
                          (pXVar2,0,(double)(100 - iVar1),pSVar7,
                           (pXVar2->klass->vtable)._106_AddData.method);
                pXVar2 = (__this->fields).pieChat;
                if (pXVar2 != (XCharts_PieChart_o *)0x0) {
                  XCharts_BaseChart__RefreshChart(pXVar2,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult$$InitLineChart @ 180401850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__InitLineChart(RestaurantResult_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  System_Collections_Generic_List_RestaurantDayInfo__o *pSVar6;
  RestaurantDayInfo_o *pRVar7;
  UnityEngine_GameObject_o *pUVar8;
  XCharts_LineChart_o *pXVar9;
  XCharts_Series_o *pXVar10;
  System_Collections_Generic_List_Serie__o *pSVar11;
  XCharts_Serie_o *pXVar12;
  code *pcVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 uVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  longlong lVar19;
  System_String_o *pSVar20;
  RestaurantSystem_o *pRVar21;
  uint uVar22;
  
  if (DAT_1826c2fed == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fed = '\x01';
  }
  pRVar21 = (__this->fields)._sys;
  if ((pRVar21 == (RestaurantSystem_o *)0x0) ||
     (pSVar6 = (pRVar21->fields).dayInfoList,
     pSVar6 == (System_Collections_Generic_List_RestaurantDayInfo__o *)0x0)) goto LAB_180401eb5;
  uVar22 = (pSVar6->fields)._size;
  if (0 < (int)uVar22) {
    if (uVar22 <= uVar22 - 1) goto LAB_180401ebb;
    pRVar7 = ((pSVar6->fields)._items)->m_Items[(longlong)(int)uVar22 + -1];
    pUVar8 = (__this->fields).tog1Content;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_180401eb5;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar14 = (*DAT_1826cbf40)(pUVar8);
    if (((lVar14 == 0) ||
        (lVar14 = UnityEngine_Transform__Find(lVar14,STR_Details_Text__3__2736120,0), lVar14 == 0))
       || (plVar15 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar14,Method_UnityEngine_Component_GetComponent<Text>__),
          pRVar7 == (RestaurantDayInfo_o *)0x0)) goto LAB_180401eb5;
    iVar1 = (pRVar7->fields).sell;
    uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar16 = System_Number__FormatInt32(iVar1,0,uVar16,0);
    if (plVar15 == (longlong *)0x0) goto LAB_180401eb5;
    (**(code **)(*plVar15 + 0x5e0))(plVar15,uVar16,*(undefined8 *)(*plVar15 + 0x5e8));
    pUVar8 = (__this->fields).tog1Content;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_180401eb5;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar14 = (*DAT_1826cbf40)(pUVar8);
    if ((lVar14 == 0) ||
       (lVar14 = UnityEngine_Transform__Find(lVar14,STR_Details_Text__4__26d6958,0), lVar14 == 0))
    goto LAB_180401eb5;
    plVar15 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
    iVar2 = (pRVar7->fields).totalSalary;
    iVar3 = (pRVar7->fields).processCost;
    iVar4 = (pRVar7->fields).buy;
    uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar16 = System_Number__FormatInt32(iVar2 + iVar3 + iVar4,0,uVar16,0);
    if (plVar15 == (longlong *)0x0) goto LAB_180401eb5;
    (**(code **)(*plVar15 + 0x5e0))(plVar15,uVar16,*(undefined8 *)(*plVar15 + 0x5e8));
    pUVar8 = (__this->fields).tog1Content;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_180401eb5;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar14 = (*DAT_1826cbf40)(pUVar8);
    if ((lVar14 == 0) ||
       (lVar14 = UnityEngine_Transform__Find(lVar14,STR_Details_Text__5__2736628,0), lVar14 == 0))
    goto LAB_180401eb5;
    plVar15 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
    iVar2 = (pRVar7->fields).sell;
    iVar3 = (pRVar7->fields).totalSalary;
    iVar4 = (pRVar7->fields).processCost;
    iVar5 = (pRVar7->fields).buy;
    uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar16 = System_Number__FormatInt32(((iVar2 - iVar3) - iVar4) - iVar5,0,uVar16,0);
    if (plVar15 == (longlong *)0x0) goto LAB_180401eb5;
    (**(code **)(*plVar15 + 0x5e0))(plVar15,uVar16);
  }
  pXVar9 = (__this->fields).lineChart;
  if (pXVar9 != (XCharts_LineChart_o *)0x0) {
    (*(pXVar9->klass->vtable)._99_ClearData.methodPtr)
              (pXVar9,(pXVar9->klass->vtable)._99_ClearData.method);
    pXVar9 = (__this->fields).lineChart;
    if (pXVar9 != (XCharts_LineChart_o *)0x0) {
      lVar14 = XCharts_BaseChart__get_title(pXVar9,0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar18 != (System_Object_array *)0x0) {
        if ((STR__________2736d80 != (Il2CppObject *)0x0) &&
           (lVar19 = FUN_18011e180(STR__________2736d80,(((pSVar18->obj).klass)->_1).element_class),
           lVar19 == 0)) {
          uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        if ((int)pSVar18->max_length == 0) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        pSVar18->m_Items[0] = STR__________2736d80;
        if ((pLVar17 != (LanguageTools_o *)0x0) &&
           (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0), lVar14 != 0)) {
          XCharts_Title__set_text(lVar14,pSVar20);
          pXVar9 = (__this->fields).lineChart;
          if ((pXVar9 != (XCharts_LineChart_o *)0x0) &&
             ((pXVar10 = (pXVar9->fields).super.super.m_Series, pXVar10 != (XCharts_Series_o *)0x0
              && (pSVar11 = (pXVar10->fields).m_Series,
                 pSVar11 != (System_Collections_Generic_List_Serie__o *)0x0)))) {
            if ((pSVar11->fields)._size == 0) {
LAB_180401ebb:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pXVar12 = ((pSVar11->fields)._items)->m_Items[0];
            pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar18 != (System_Object_array *)0x0) {
              if ((STR____26d5f40 != (Il2CppObject *)0x0) &&
                 (lVar14 = FUN_18011e180(STR____26d5f40,(((pSVar18->obj).klass)->_1).element_class),
                 lVar14 == 0)) {
                uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              if ((int)pSVar18->max_length == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              pSVar18->m_Items[0] = STR____26d5f40;
              if ((pLVar17 != (LanguageTools_o *)0x0) &&
                 (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
                 pXVar12 != (XCharts_Serie_o *)0x0)) {
                XCharts_Serie__set_name(pXVar12,pSVar20);
                pXVar9 = (__this->fields).lineChart;
                if ((pXVar9 != (XCharts_LineChart_o *)0x0) &&
                   ((pXVar10 = (pXVar9->fields).super.super.m_Series,
                    pXVar10 != (XCharts_Series_o *)0x0 &&
                    (pSVar11 = (pXVar10->fields).m_Series,
                    pSVar11 != (System_Collections_Generic_List_Serie__o *)0x0)))) {
                  if ((uint)(pSVar11->fields)._size < 2) goto LAB_180401ebb;
                  pXVar12 = ((pSVar11->fields)._items)->m_Items[1];
                  pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar18 != (System_Object_array *)0x0) {
                    if ((STR____26d6660 != (Il2CppObject *)0x0) &&
                       (lVar14 = FUN_18011e180(STR____26d6660,
                                               (((pSVar18->obj).klass)->_1).element_class),
                       lVar14 == 0)) {
                      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar16,0);
                    }
                    if ((int)pSVar18->max_length == 0) {
                      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar16,0);
                    }
                    pSVar18->m_Items[0] = STR____26d6660;
                    if ((pLVar17 != (LanguageTools_o *)0x0) &&
                       (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
                       pXVar12 != (XCharts_Serie_o *)0x0)) {
                      XCharts_Serie__set_name(pXVar12,pSVar20,0);
                      uVar22 = 0;
                      pRVar21 = (__this->fields)._sys;
                      if (pRVar21 != (RestaurantSystem_o *)0x0) {
                        lVar14 = 0x20;
                        while (pSVar6 = (pRVar21->fields).dayInfoList,
                              pSVar6 != (System_Collections_Generic_List_RestaurantDayInfo__o *)0x0)
                        {
                          if ((pSVar6->fields)._size <= (int)uVar22) {
                            pXVar9 = (__this->fields).lineChart;
                            if (pXVar9 != (XCharts_LineChart_o *)0x0) {
                              XCharts_BaseChart__RefreshChart(pXVar9,0);
                              return;
                            }
                            break;
                          }
                          if ((pRVar21 == (RestaurantSystem_o *)0x0) ||
                             (pSVar6 = (pRVar21->fields).dayInfoList,
                             pSVar6 == (System_Collections_Generic_List_RestaurantDayInfo__o *)0x0))
                          break;
                          if ((uint)(pSVar6->fields)._size <= uVar22) goto LAB_180401ebb;
                          lVar19 = *(longlong *)
                                    ((longlong)((pSVar6->fields)._items)->m_Items + lVar14 + -0x20);
                          pXVar9 = (__this->fields).lineChart;
                          if ((lVar19 == 0) || (pXVar9 == (XCharts_LineChart_o *)0x0)) break;
                          (*(pXVar9->klass->vtable)._106_AddData.methodPtr)
                                    (pXVar9,0,(double)(((*(int *)(lVar19 + 0x14) -
                                                        *(int *)(lVar19 + 0x20)) -
                                                       *(int *)(lVar19 + 0x1c)) -
                                                      *(int *)(lVar19 + 0x18)),0,
                                     (pXVar9->klass->vtable)._106_AddData.method);
                          pXVar9 = (__this->fields).lineChart;
                          if (pXVar9 == (XCharts_LineChart_o *)0x0) break;
                          (*(pXVar9->klass->vtable)._106_AddData.methodPtr)
                                    (pXVar9,1,(double)(*(int *)(lVar19 + 0x1c) +
                                                       *(int *)(lVar19 + 0x18) +
                                                      *(int *)(lVar19 + 0x20)),0,
                                     (pXVar9->klass->vtable)._106_AddData.method);
                          uVar22 = uVar22 + 1;
                          lVar14 = lVar14 + 8;
                          pRVar21 = (__this->fields)._sys;
                          if (pRVar21 == (RestaurantSystem_o *)0x0) break;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180401eb5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult$$Tab1ItemUpdate @ 180401f60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__Tab1ItemUpdate
               (RestaurantResult_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o *pSVar1;
  RestaurantResult_ResultOrderItem_o *pRVar2;
  RestaurantGameManager_o *__this_00;
  RestaurantResult_ResultOrderItem_o *pRVar3;
  RestaurantSystem_o *pRVar4;
  RestaurantDayInfo_o *pRVar5;
  float fVar6;
  CookBook_o *pCVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  System_String_o *pSVar15;
  undefined8 uVar16;
  UnityEngine_Color_o *pUVar17;
  float fVar18;
  float offset;
  float fVar19;
  float colorone;
  float colortwo;
  float fVar20;
  float fVar21;
  undefined8 local_res8;
  float local_res18 [4];
  float local_a8 [4];
  UnityEngine_Color_Fields local_98;
  undefined8 local_88;
  undefined8 uStack_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  
  if (DAT_1826c303a == '\0') {
    local_98.r = 0.0;
    local_98.g = 0.0;
    local_98.b = 0.0;
    local_98.a = 0.0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c303a = '\x01';
  }
  pSVar1 = (__this->fields)._resultOrderList;
  if (pSVar1 != (System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)index) {
LAB_180402766:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pRVar2 = ((pSVar1->fields)._items)->m_Items[index];
    __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (((pRVar2 != (RestaurantResult_ResultOrderItem_o *)0x0) &&
        (__this_00 != (RestaurantGameManager_o *)0x0)) &&
       (pCVar7 = RestaurantGameManager__GetCookBookById
                           (__this_00,(pRVar2->fields).cookBookId,(MethodInfo *)0x0),
       go != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      lVar9 = (*DAT_1826cbf40)(go);
      if ((lVar9 != 0) && (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Name_26d64b8), lVar9 != 0))
      {
        plVar10 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((pCVar7 != (CookBook_o *)0x0) &&
           (pSVar13 = (pCVar7->fields).itemName, pSVar12 != (System_Object_array *)0x0)) {
          if ((pSVar13 != (System_String_o *)0x0) &&
             (lVar9 = FUN_18011e180(pSVar13,(((pSVar12->obj).klass)->_1).element_class), lVar9 == 0)
             ) {
            uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          if ((int)pSVar12->max_length == 0) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          pSVar12->m_Items[0] = (Il2CppObject *)pSVar13;
          if (pLVar11 != (LanguageTools_o *)0x0) {
            pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
            local_res18[0] = (float)(pRVar2->fields).num;
            uVar14 = FUN_18011de60(int_TypeInfo,local_res18);
            uVar16 = STR____0__2736140;
            local_98.r = 0.0;
            local_98.g = 0.0;
            local_98.b = 0.0;
            local_98.a = 0.0;
            local_88 = 0;
            uStack_80 = 0;
            FUN_181694ea0(&local_98,uVar14);
            local_78 = local_98.r;
            fStack_74 = local_98.g;
            fStack_70 = local_98.b;
            fStack_6c = local_98.a;
            local_68 = local_88;
            uStack_60 = uStack_80;
            local_res8 = System_String__FormatHelper(0,uVar16,&local_78,0);
            pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar12 != (System_Object_array *)0x0) {
              if ((STR___2737878 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(STR___2737878,(((pSVar12->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              if ((int)pSVar12->max_length == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              pSVar12->m_Items[0] = STR___2737878;
              if (pLVar11 != (LanguageTools_o *)0x0) {
                pSVar15 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                uVar16 = System_String__Concat(pSVar13,local_res8,pSVar15,STR___27058c8,0);
                if (plVar10 != (longlong *)0x0) {
                  (**(code **)(*plVar10 + 0x5e0))(plVar10,uVar16);
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar8 == (code *)0x0) {
                      uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar16,0);
                    }
                    DAT_1826cbf40 = pcVar8;
                  }
                  lVar9 = (*DAT_1826cbf40)(go);
                  if ((lVar9 != 0) &&
                     (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Income_2737838), lVar9 != 0)) {
                    plVar10 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
                    pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar12 != (System_Object_array *)0x0) {
                      if ((STR_____2736a80 != (Il2CppObject *)0x0) &&
                         (lVar9 = FUN_18011e180(STR_____2736a80,
                                                (((pSVar12->obj).klass)->_1).element_class),
                         lVar9 == 0)) {
                        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar16,0);
                      }
                      if ((int)pSVar12->max_length == 0) {
                        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar16,0);
                      }
                      pSVar12->m_Items[0] = STR_____2736a80;
                      if (pLVar11 != (LanguageTools_o *)0x0) {
                        pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                        local_res18[0] = (float)(pRVar2->fields).income;
                        uVar14 = FUN_18011de60(int_TypeInfo,local_res18);
                        uVar16 = STR_____0__2736bc0;
                        local_98.r = 0.0;
                        local_98.g = 0.0;
                        local_98.b = 0.0;
                        local_98.a = 0.0;
                        local_88 = 0;
                        uStack_80 = 0;
                        FUN_181694ea0(&local_98,uVar14);
                        local_78 = local_98.r;
                        fStack_74 = local_98.g;
                        fStack_70 = local_98.b;
                        fStack_6c = local_98.a;
                        local_68 = local_88;
                        uStack_60 = uStack_80;
                        uVar16 = System_String__FormatHelper(0,uVar16,&local_78,0);
                        uVar16 = System_String__Concat(pSVar13,uVar16,0);
                        if (plVar10 != (longlong *)0x0) {
                          (**(code **)(*plVar10 + 0x5e0))
                                    (plVar10,uVar16,*(undefined8 *)(*plVar10 + 0x5e8));
                          pSVar1 = (__this->fields)._resultOrderList;
                          if (pSVar1 != (System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o
                                         *)0x0) {
                            if ((pSVar1->fields)._size == 0) goto LAB_180402766;
                            pRVar3 = ((pSVar1->fields)._items)->m_Items[0];
                            if (((pRVar3 != (RestaurantResult_ResultOrderItem_o *)0x0) &&
                                (pRVar4 = (__this->fields)._sys, pRVar4 != (RestaurantSystem_o *)0x0
                                )) && (pRVar5 = (pRVar4->fields).todayInfo,
                                      pRVar5 != (RestaurantDayInfo_o *)0x0)) {
                              fVar19 = (float)(pRVar5->fields).orderNum;
                              fVar21 = (float)(pRVar3->fields).num * DAT_1823666f8;
                              fVar20 = ((float)(pRVar2->fields).num * DAT_1823666f8) / fVar19;
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar8 == (code *)0x0) {
                                  uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar16,0);
                                }
                                DAT_1826cbf40 = pcVar8;
                              }
                              lVar9 = (*DAT_1826cbf40)(go);
                              if ((lVar9 != 0) &&
                                 (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Precent_26d69c0,0),
                                 lVar9 != 0)) {
                                plVar10 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                local_res18[0] = (float)(int)fVar20;
                                uVar14 = FUN_18011de60(int_TypeInfo,local_res18);
                                uVar16 = STR__0___26d6400;
                                local_98.r = 0.0;
                                local_98.g = 0.0;
                                local_98.b = 0.0;
                                local_98.a = 0.0;
                                local_88 = 0;
                                uStack_80 = 0;
                                FUN_181694ea0(&local_98,uVar14);
                                local_78 = local_98.r;
                                fStack_74 = local_98.g;
                                fStack_70 = local_98.b;
                                fStack_6c = local_98.a;
                                local_68 = local_88;
                                uStack_60 = uStack_80;
                                uVar16 = System_String__FormatHelper(0,uVar16,&local_78,0);
                                if (plVar10 != (longlong *)0x0) {
                                  (**(code **)(*plVar10 + 0x5e0))
                                            (plVar10,uVar16,*(undefined8 *)(*plVar10 + 0x5e8));
                                  fVar20 = fVar20 * _DAT_18236685c;
                                  if (DAT_1826cbf40 == (code *)0x0) {
                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                    if (pcVar8 == (code *)0x0) {
                                      uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar16,0);
                                    }
                                    DAT_1826cbf40 = pcVar8;
                                  }
                                  lVar9 = (*DAT_1826cbf40)(go);
                                  if ((lVar9 != 0) &&
                                     (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Image_2704190,0)
                                     , lVar9 != 0)) {
                                    lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                                      (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                    local_res8 = CONCAT44(DAT_182366684,fVar20 / (fVar21 / fVar19));
                                    if (lVar9 != 0) {
                                      if (DAT_1826cefc0 == (code *)0x0) {
                                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                                        if (pcVar8 == (code *)0x0) {
                                          uVar16 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar16,0);
                                        }
                                        DAT_1826cefc0 = pcVar8;
                                      }
                                      (*DAT_1826cefc0)(lVar9,&local_res8);
                                      if (DAT_1826cbf40 == (code *)0x0) {
                                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                        if (pcVar8 == (code *)0x0) {
                                          uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar16,0);
                                        }
                                        DAT_1826cbf40 = pcVar8;
                                      }
                                      lVar9 = (*DAT_1826cbf40)(go);
                                      if ((lVar9 != 0) &&
                                         (lVar9 = UnityEngine_Transform__Find
                                                            (lVar9,STR_Image_2704190,0), lVar9 != 0)
                                         ) {
                                        plVar10 = (longlong *)
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  );
                                        local_a8[0] = 0.0;
                                        local_res8 = local_res8 & 0xffffffff00000000;
                                        local_res18[0] = 0.0;
                                        if (DAT_1826ce7a8 == (code *)0x0) {
                                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::Range(System.Single,System.Single)"
                                                  );
                                          if (pcVar8 == (code *)0x0) {
                                            uVar16 = FUN_180116240(
                                                  "UnityEngine.Random::Range(System.Single,System.Single)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar16,0);
                                          }
                                          DAT_1826ce7a8 = pcVar8;
                                        }
                                        fVar6 = DAT_1823667a8;
                                        fVar18 = (float)(*DAT_1826ce7a8)(0);
                                        pUVar17 = &(__this->fields)._colorTiao;
                                        fVar19 = (pUVar17->fields).r;
                                        fVar20 = (__this->fields)._colorTiao.fields.g;
                                        local_98.r = (pUVar17->fields).r;
                                        local_98.g = (pUVar17->fields).g;
                                        fVar21 = (__this->fields)._colorTiao.fields.b;
                                        local_98.b = (__this->fields)._colorTiao.fields.b;
                                        local_98.a = (__this->fields)._colorTiao.fields.a;
                                        if ((fVar21 <= fVar20) || (fVar21 <= fVar19)) {
                                          if (fVar19 < fVar20) {
                                            offset = DAT_18236609c;
                                            colorone = fVar21;
                                            colortwo = fVar19;
                                          }
                                          else {
                                            offset = 0.0;
                                            colorone = fVar20;
                                            colortwo = fVar21;
                                            fVar20 = fVar19;
                                          }
                                        }
                                        else {
                                          offset = DAT_182366380;
                                          colorone = fVar19;
                                          colortwo = fVar20;
                                          fVar20 = fVar21;
                                        }
                                        UnityEngine_Color__RGBToHSVHelper
                                                  (offset,fVar20,colorone,colortwo,local_a8,
                                                   (float *)&local_res8,local_res18,
                                                   (MethodInfo *)0x0);
                                        pUVar17 = UnityEngine_Color__HSVToRGB
                                                            ((UnityEngine_Color_o *)&local_98,
                                                             fVar18 / fVar6,(float)local_res8,
                                                             local_res18[0],true,(MethodInfo *)0x0);
                                        if (plVar10 != (longlong *)0x0) {
                                          local_98.r = (pUVar17->fields).r;
                                          local_98.g = (pUVar17->fields).g;
                                          local_98.b = (pUVar17->fields).b;
                                          local_98.a = (pUVar17->fields).a;
                                          (**(code **)(*plVar10 + 0x2a0))
                                                    (plVar10,&local_98,
                                                     *(undefined8 *)(*plVar10 + 0x2a8));
                                          return;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult$$GetColor @ 180402880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
RestaurantResult__GetColor
          (UnityEngine_Color_o *__return_storage_ptr__,RestaurantResult_o *__this,MethodInfo *method
          )

{
  code *pcVar1;
  UnityEngine_Color_o *pUVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float colorone;
  float colortwo;
  float local_res8 [2];
  float local_res20 [2];
  float local_38 [4];
  UnityEngine_Color_o local_28 [2];
  
  local_38[0] = 0.0;
  local_res20[0] = 0.0;
  local_res8[0] = 0.0;
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce7a8 = pcVar1;
  }
  fVar4 = (float)(*DAT_1826ce7a8)(0,DAT_1823667a8);
  local_28[0].fields.r = (__this->fields)._colorTiao.fields.r;
  local_28[0].fields.g = (__this->fields)._colorTiao.fields.g;
  local_28[0].fields.b = (__this->fields)._colorTiao.fields.b;
  local_28[0].fields.a = (__this->fields)._colorTiao.fields.a;
  if ((local_28[0].fields.b <= local_28[0].fields.g) ||
     (local_28[0].fields.b <= local_28[0].fields.r)) {
    if (local_28[0].fields.r < local_28[0].fields.g) {
      fVar5 = DAT_18236609c;
      fVar6 = local_28[0].fields.g;
      colorone = local_28[0].fields.b;
      colortwo = local_28[0].fields.r;
    }
    else {
      fVar5 = 0.0;
      fVar6 = local_28[0].fields.r;
      colorone = local_28[0].fields.g;
      colortwo = local_28[0].fields.b;
    }
  }
  else {
    fVar5 = DAT_182366380;
    fVar6 = local_28[0].fields.b;
    colorone = local_28[0].fields.r;
    colortwo = local_28[0].fields.g;
  }
  UnityEngine_Color__RGBToHSVHelper
            (fVar5,fVar6,colorone,colortwo,local_38,local_res20,local_res8,(MethodInfo *)0x0);
  pUVar2 = UnityEngine_Color__HSVToRGB
                     (local_28,fVar4 / DAT_1823667a8,local_res20[0],local_res8[0],true,
                      (MethodInfo *)0x0);
  fVar4 = (pUVar2->fields).g;
  fVar5 = (pUVar2->fields).b;
  fVar6 = (pUVar2->fields).a;
  (__return_storage_ptr__->fields).r = (pUVar2->fields).r;
  (__return_storage_ptr__->fields).g = fVar4;
  (__return_storage_ptr__->fields).b = fVar5;
  (__return_storage_ptr__->fields).a = fVar6;
  return __return_storage_ptr__;
}


// ==== RestaurantResult$$Tab2ItemUpdate @ 1804029f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__Tab2ItemUpdate
               (RestaurantResult_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  UnityEngine_GameObject_o *local_30;
  RestaurantResult_o *local_28;
  int32_t local_20;
  undefined8 local_1c;
  undefined4 local_14;
  
  if (DAT_1826c304e == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4dc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c304e = '\x01';
  }
  local_54 = 0;
  local_1c = 0;
  local_14 = 0;
  local_30 = go;
  local_28 = __this;
  local_20 = index;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180402ac9;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180402ac9:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_181c9e9b0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantResult_<Tab2ItemUpdate>d__34>__
               );
  return;
}


// ==== RestaurantResult$$.ctor @ 180402b30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult___ctor(RestaurantResult_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o *pSVar4;
  System_Collections_Generic_List_RestaurantResult_ResultVegetableItem__o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c301b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c301b = '\x01';
  }
  fVar3 = _UNK_18236755c;
  fVar2 = _UNK_182367558;
  fVar1 = _UNK_182367554;
  (__this->fields)._moveOnColor.fields.r = _DAT_182367550;
  (__this->fields)._moveOnColor.fields.g = fVar1;
  (__this->fields)._moveOnColor.fields.b = fVar2;
  (__this->fields)._moveOnColor.fields.a = fVar3;
  fVar3 = _UNK_18236746c;
  fVar2 = _UNK_182367468;
  fVar1 = _UNK_182367464;
  (__this->fields)._moveOutColor.fields.r = _DAT_182367460;
  (__this->fields)._moveOutColor.fields.g = fVar1;
  (__this->fields)._moveOutColor.fields.b = fVar2;
  (__this->fields)._moveOutColor.fields.a = fVar3;
  pSVar4 = (System_Collections_Generic_List_RestaurantResult_ResultOrderItem__o *)
           FUN_18011e230(System_Collections_Generic_List<RestaurantResult_ResultOrderItem>_TypeInfo)
  ;
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<RestaurantResult_ResultOrderItem>__ctor__
            );
  (__this->fields)._resultOrderList = pSVar4;
  pSVar5 = (System_Collections_Generic_List_RestaurantResult_ResultVegetableItem__o *)
           FUN_18011e230(
                        System_Collections_Generic_List<RestaurantResult_ResultVegetableItem>_TypeInfo
                        );
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,
             Method_System_Collections_Generic_List<RestaurantResult_ResultVegetableItem>__ctor__);
  (__this->fields)._resultVegetableList = pSVar5;
  fVar3 = _UNK_182366f9c;
  fVar2 = _UNK_182366f98;
  fVar1 = _UNK_182366f94;
  (__this->fields)._colorTiao.fields.r = _DAT_182366f90;
  (__this->fields)._colorTiao.fields.g = fVar1;
  (__this->fields)._colorTiao.fields.b = fVar2;
  (__this->fields)._colorTiao.fields.a = fVar3;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RestaurantResult$$<InitToggle>b__24_0 @ 180402c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__<InitToggle>b__24_0
               (RestaurantResult_o *__this,bool isShow,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (DAT_1826c2fca == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fca = '\x01';
  }
  if (!isShow) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Photo_26dbee8,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).tog0Content;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar2,1);
      pUVar2 = (__this->fields).tog1Content;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(pUVar2,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult$$<InitToggle>b__24_1 @ 180402d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult__<InitToggle>b__24_1
               (RestaurantResult_o *__this,bool isShow,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (DAT_1826c2fe5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f4ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fe5 = '\x01';
  }
  if (!isShow) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Photo_26dbee8,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).tog0Content;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar2,0);
      pUVar2 = (__this->fields).tog1Content;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(pUVar2,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult.<>c$$.cctor @ 180402ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c___cctor(MethodInfo *method)

{
  RestaurantResult___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3030 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3030 = '\x01';
  }
  pRVar1 = (RestaurantResult___c_o *)FUN_18011e230(RestaurantResult_<>c_TypeInfo);
  RestaurantResult_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== RestaurantResult.<>c$$<InitDataTog0>b__29_1 @ 180402f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RestaurantResult_<>c__<InitDataTog0>b__29_1
                  (RestaurantResult___c_o *__this,RestaurantResult_ResultVegetableItem_o *a,
                  RestaurantResult_ResultVegetableItem_o *b,MethodInfo *method)

{
  if ((b == (RestaurantResult_ResultVegetableItem_o *)0x0) ||
     (a == (RestaurantResult_ResultVegetableItem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (b->fields).num - (a->fields).num;
}


// ==== RestaurantResult.<>c__DisplayClass26_0$$<InitTab>b__0 @ 180402f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass26_0__<InitTab>b__0
               (RestaurantResult___c__DisplayClass26_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  RestaurantResult_o *__this_01;
  
  if (DAT_1826c302e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c302e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (RestaurantResult_o *)0x0) {
      RestaurantResult__OnTabBtn(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult.<>c__DisplayClass28_0$$<InitDataTog1>g__updatePlayerMoney|0 @ 180403050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_0__<InitDataTog1>g__updatePlayerMoney_0
               (RestaurantResult___c__DisplayClass28_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  RestaurantResult_o *pRVar2;
  RestaurantSystem_o *pRVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar7;
  int local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c304f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52180 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52184 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c304f = '\x01';
  }
  pUVar1 = (__this->fields).tran;
  if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
     (lVar4 = UnityEngine_Transform__Find(pUVar1,STR_Salary__1__Text_27368e8,0), lVar4 != 0)) {
    plVar5 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
    pRVar2 = (__this->fields).__4__this;
    if ((pRVar2 != (RestaurantResult_o *)0x0) &&
       (pRVar3 = (pRVar2->fields)._sys, pRVar3 != (RestaurantSystem_o *)0x0)) {
      local_res8[0] = (pRVar3->fields).guFeng;
      uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar6 = System_String__Concat(uVar6,STR___26d6190,0);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x5e0))(plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x5e8));
        pUVar1 = (__this->fields).tran;
        if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
           (lVar4 = UnityEngine_Transform__Find(pUVar1,STR_Salary__2__Text_26d5b80,0), lVar4 != 0))
        {
          plVar5 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
          pRVar2 = (__this->fields).__4__this;
          if ((pRVar2 != (RestaurantResult_o *)0x0) &&
             (pRVar3 = (pRVar2->fields)._sys, pRVar3 != (RestaurantSystem_o *)0x0)) {
            local_res8[0] = 100 - (pRVar3->fields).guFeng;
            uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
            uVar6 = System_String__Concat(uVar6,STR___26d6190,0);
            if (plVar5 != (longlong *)0x0) {
              (**(code **)(*plVar5 + 0x5e0))(plVar5,uVar6);
              pUVar1 = (__this->fields).tran;
              if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                 (lVar4 = UnityEngine_Transform__Find(pUVar1,STR_MoneyHave_26d6460), lVar4 != 0)) {
                plVar5 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pars != (System_Object_array *)0x0) {
                  if ((STR______2736d88 != (Il2CppObject *)0x0) &&
                     (lVar4 = FUN_18011e180(STR______2736d88,(((pars->obj).klass)->_1).element_class
                                           ), lVar4 == 0)) {
                    uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar6,0);
                  }
                  if ((int)pars->max_length == 0) {
                    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar6,0);
                  }
                  pars->m_Items[0] = STR______2736d88;
                  if (__this_00 != (LanguageTools_o *)0x0) {
                    pSVar7 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                    pRVar2 = (__this->fields).__4__this;
                    if ((pRVar2 != (RestaurantResult_o *)0x0) &&
                       (pRVar3 = (pRVar2->fields)._sys, pRVar3 != (RestaurantSystem_o *)0x0)) {
                      local_res8[0] = (pRVar3->fields)._money;
                      uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
                      uVar6 = System_String__Concat(pSVar7,STR____2736510,uVar6,0);
                      if (plVar5 != (longlong *)0x0) {
                        (**(code **)(*plVar5 + 0x5e0))
                                  (plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x5e8));
                        pRVar2 = (__this->fields).__4__this;
                        if (pRVar2 != (RestaurantResult_o *)0x0) {
                          RestaurantResult__InitPieChart(pRVar2,(MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult.<>c__DisplayClass28_0$$<InitDataTog1>b__1 @ 180403390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_0__<InitDataTog1>b__1
               (RestaurantResult___c__DisplayClass28_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  undefined8 *puVar2;
  RestaurantResult___c__DisplayClass28_1_o *__this_00;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_UI_Text_o *pUVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c302c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52168 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5216c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c302c = '\x01';
  }
  __this_00 = (RestaurantResult___c__DisplayClass28_1_o *)
              FUN_18011e230(RestaurantResult_<>c__DisplayClass28_1_TypeInfo);
  if (__this_00 != (RestaurantResult___c__DisplayClass28_1_o *)0x0) {
    (__this_00->fields).CS___8__locals1 = __this;
    pUVar1 = (__this->fields).addGuFenTran;
    (__this_00->fields).noticeTran = pUVar1;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar1);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(lVar4,1);
        pUVar1 = (__this_00->fields).noticeTran;
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          lVar4 = UnityEngine_Transform__Find
                            (pUVar1,STR_Notice_ItemNumber_number_TextInput_2737690,0);
          if (lVar4 != 0) {
            pUVar5 = (UnityEngine_UI_Text_o *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
            (__this_00->fields).addText = pUVar5;
            pUVar1 = (__this_00->fields).noticeTran;
            if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
              lVar4 = UnityEngine_Transform__Find
                                (pUVar1,STR_Notice_ItemNumber_number_button1_26d6518,0);
              if (lVar4 != 0) {
                lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar4,Method_UnityEngine_Component_GetComponent<Button>__);
                pUVar1 = (__this_00->fields).noticeTran;
                if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                  lVar6 = UnityEngine_Transform__Find
                                    (pUVar1,STR_Notice_ItemNumber_number_button2_27369d0,0);
                  if (lVar6 != 0) {
                    lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                      (lVar6,Method_UnityEngine_Component_GetComponent<Button>__);
                    pUVar1 = (__this_00->fields).noticeTran;
                    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                      lVar7 = UnityEngine_Transform__Find
                                        (pUVar1,STR_Notice_buttonparent_button_ok_2736678,0);
                      if (lVar7 != 0) {
                        lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar7,Method_UnityEngine_Component_GetComponent<Button>__
                                          );
                        pUVar1 = (__this_00->fields).noticeTran;
                        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                          lVar8 = UnityEngine_Transform__Find
                                            (pUVar1,STR_Notice_buttonparent_button_cancle_26d6680,0)
                          ;
                          if (lVar8 != 0) {
                            lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                              (lVar8,
                                               Method_UnityEngine_Component_GetComponent<Button>__);
                            pUVar1 = (__this_00->fields).noticeTran;
                            if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                              lVar9 = UnityEngine_Transform__Find
                                                (pUVar1,STR_Notice_moneyText_26d6a40,0);
                              if (lVar9 != 0) {
                                pUVar5 = (UnityEngine_UI_Text_o *)
                                         UnityEngine_Component__GetComponent<Renderer>
                                                   (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                (__this_00->fields).moneyText = pUVar5;
                                pUVar1 = (__this_00->fields).noticeTran;
                                if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                                  lVar9 = UnityEngine_Transform__Find
                                                    (pUVar1,STR_Notice_guFengText_26d63a0,0);
                                  if (lVar9 != 0) {
                                    pUVar5 = (UnityEngine_UI_Text_o *)
                                             UnityEngine_Component__GetComponent<Renderer>(lVar9);
                                    (__this_00->fields).guFengText = pUVar5;
                                    (__this_00->fields).step = 10000;
                                    (__this_00->fields).addNum = 0;
                                    RestaurantResult_<>c__DisplayClass28_1__<InitDataTog1>g__updateGuFeng_4
                                              (__this_00,(MethodInfo *)0x0);
                                    if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0xf8) != 0)) {
                                      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                (*(longlong *)(lVar4 + 0xf8),0);
                                      lVar4 = *(longlong *)(lVar4 + 0xf8);
                                      lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo)
                                      ;
                                      puVar2 = 
                                      Method_RestaurantResult_<>c__DisplayClass28_1_<InitDataTog1>b__5__
                                      ;
                                      *(undefined8 *)(lVar9 + 0x10) =
                                           *
                                           Method_RestaurantResult_<>c__DisplayClass28_1_<InitDataTog1>b__5__
                                      ;
                                      *(undefined8 **)(lVar9 + 0x28) = puVar2;
                                      *(RestaurantResult___c__DisplayClass28_1_o **)(lVar9 + 0x20) =
                                           __this_00;
                                      if (lVar4 != 0) {
                                        UnityEngine_Events_UnityEvent__AddListener(lVar4,lVar9,0);
                                        if ((lVar6 != 0) && (*(longlong *)(lVar6 + 0xf8) != 0)) {
                                          UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                    (*(longlong *)(lVar6 + 0xf8),0);
                                          lVar4 = *(longlong *)(lVar6 + 0xf8);
                                          lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar2 = 
                                          Method_RestaurantResult_<>c__DisplayClass28_1_<InitDataTog1>b__6__
                                          ;
                                          *(undefined8 *)(lVar6 + 0x10) =
                                               *
                                               Method_RestaurantResult_<>c__DisplayClass28_1_<InitDataTog1>b__6__
                                          ;
                                          *(undefined8 **)(lVar6 + 0x28) = puVar2;
                                          *(RestaurantResult___c__DisplayClass28_1_o **)
                                           (lVar6 + 0x20) = __this_00;
                                          if (lVar4 != 0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (lVar4,lVar6,0);
                                            if ((lVar7 != 0) && (*(longlong *)(lVar7 + 0xf8) != 0))
                                            {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        (*(longlong *)(lVar7 + 0xf8),0);
                                              lVar4 = *(longlong *)(lVar7 + 0xf8);
                                              lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              puVar2 = 
                                              Method_RestaurantResult_<>c__DisplayClass28_1_<InitDataTog1>b__7__
                                              ;
                                              *(undefined8 *)(lVar6 + 0x10) =
                                                   *
                                                  Method_RestaurantResult_<>c__DisplayClass28_1_<InitDataTog1>b__7__
                                              ;
                                              *(undefined8 **)(lVar6 + 0x28) = puVar2;
                                              *(RestaurantResult___c__DisplayClass28_1_o **)
                                               (lVar6 + 0x20) = __this_00;
                                              if (lVar4 != 0) {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (lVar4,lVar6,0);
                                                if ((lVar8 != 0) &&
                                                   (*(longlong *)(lVar8 + 0xf8) != 0)) {
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar8 + 0xf8),0);
                                                  lVar4 = *(longlong *)(lVar8 + 0xf8);
                                                  lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar2 = 
                                                  Method_RestaurantResult_<>c__DisplayClass28_1_<InitDataTog1>b__8__
                                                  ;
                                                  *(undefined8 *)(lVar6 + 0x10) =
                                                       *
                                                  Method_RestaurantResult_<>c__DisplayClass28_1_<InitDataTog1>b__8__
                                                  ;
                                                  *(undefined8 **)(lVar6 + 0x28) = puVar2;
                                                  *(RestaurantResult___c__DisplayClass28_1_o **)
                                                   (lVar6 + 0x20) = __this_00;
                                                  if (lVar4 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar4,lVar6,0);
                                                    return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult.<>c__DisplayClass28_0$$<InitDataTog1>b__2 @ 1804037f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_0__<InitDataTog1>b__2
               (RestaurantResult___c__DisplayClass28_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  undefined8 *puVar2;
  RestaurantResult___c__DisplayClass28_2_o *__this_00;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_UI_Text_o *pUVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2fd1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52174 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fd1 = '\x01';
  }
  __this_00 = (RestaurantResult___c__DisplayClass28_2_o *)
              FUN_18011e230(RestaurantResult_<>c__DisplayClass28_2_TypeInfo);
  if (__this_00 != (RestaurantResult___c__DisplayClass28_2_o *)0x0) {
    (__this_00->fields).CS___8__locals2 = __this;
    pUVar1 = (__this->fields).addMoneyTran;
    (__this_00->fields).noticeTran = pUVar1;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar1);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(lVar4,1);
        pUVar1 = (__this_00->fields).noticeTran;
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          lVar4 = UnityEngine_Transform__Find
                            (pUVar1,STR_Notice_ItemNumber_number_TextInput_2737690,0);
          if (lVar4 != 0) {
            pUVar5 = (UnityEngine_UI_Text_o *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
            (__this_00->fields).addText = pUVar5;
            pUVar1 = (__this_00->fields).noticeTran;
            if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
              lVar4 = UnityEngine_Transform__Find
                                (pUVar1,STR_Notice_ItemNumber_number_button1_26d6518,0);
              if (lVar4 != 0) {
                lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar4,Method_UnityEngine_Component_GetComponent<Button>__);
                pUVar1 = (__this_00->fields).noticeTran;
                if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                  lVar6 = UnityEngine_Transform__Find
                                    (pUVar1,STR_Notice_ItemNumber_number_button2_27369d0,0);
                  if (lVar6 != 0) {
                    lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                      (lVar6,Method_UnityEngine_Component_GetComponent<Button>__);
                    pUVar1 = (__this_00->fields).noticeTran;
                    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                      lVar7 = UnityEngine_Transform__Find
                                        (pUVar1,STR_Notice_buttonparent_button_ok_2736678,0);
                      if (lVar7 != 0) {
                        lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar7,Method_UnityEngine_Component_GetComponent<Button>__
                                          );
                        pUVar1 = (__this_00->fields).noticeTran;
                        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                          lVar8 = UnityEngine_Transform__Find
                                            (pUVar1,STR_Notice_buttonparent_button_cancle_26d6680,0)
                          ;
                          if (lVar8 != 0) {
                            lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                              (lVar8,
                                               Method_UnityEngine_Component_GetComponent<Button>__);
                            pUVar1 = (__this_00->fields).noticeTran;
                            if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                              lVar9 = UnityEngine_Transform__Find
                                                (pUVar1,STR_Notice_moneyText_26d6a40,0);
                              if (lVar9 != 0) {
                                pUVar5 = (UnityEngine_UI_Text_o *)
                                         UnityEngine_Component__GetComponent<Renderer>
                                                   (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                (__this_00->fields).moneyText = pUVar5;
                                pUVar1 = (__this_00->fields).noticeTran;
                                if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                                  lVar9 = UnityEngine_Transform__Find
                                                    (pUVar1,STR_Notice_guFengText_26d63a0,0);
                                  if (lVar9 != 0) {
                                    pUVar5 = (UnityEngine_UI_Text_o *)
                                             UnityEngine_Component__GetComponent<Renderer>(lVar9);
                                    (__this_00->fields).guFengText = pUVar5;
                                    (__this_00->fields).step = 1000;
                                    (__this_00->fields).addNum = 0;
                                    RestaurantResult_<>c__DisplayClass28_2__<InitDataTog1>g__updateGuFeng_9
                                              (__this_00,(MethodInfo *)0x0);
                                    if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0xf8) != 0)) {
                                      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                (*(longlong *)(lVar4 + 0xf8),0);
                                      lVar4 = *(longlong *)(lVar4 + 0xf8);
                                      lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo)
                                      ;
                                      puVar2 = 
                                      Method_RestaurantResult_<>c__DisplayClass28_2_<InitDataTog1>b__10__
                                      ;
                                      *(undefined8 *)(lVar9 + 0x10) =
                                           *
                                           Method_RestaurantResult_<>c__DisplayClass28_2_<InitDataTog1>b__10__
                                      ;
                                      *(undefined8 **)(lVar9 + 0x28) = puVar2;
                                      *(RestaurantResult___c__DisplayClass28_2_o **)(lVar9 + 0x20) =
                                           __this_00;
                                      if (lVar4 != 0) {
                                        UnityEngine_Events_UnityEvent__AddListener(lVar4,lVar9,0);
                                        if ((lVar6 != 0) && (*(longlong *)(lVar6 + 0xf8) != 0)) {
                                          UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                    (*(longlong *)(lVar6 + 0xf8),0);
                                          lVar4 = *(longlong *)(lVar6 + 0xf8);
                                          lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar2 = 
                                          Method_RestaurantResult_<>c__DisplayClass28_2_<InitDataTog1>b__11__
                                          ;
                                          *(undefined8 *)(lVar6 + 0x10) =
                                               *
                                               Method_RestaurantResult_<>c__DisplayClass28_2_<InitDataTog1>b__11__
                                          ;
                                          *(undefined8 **)(lVar6 + 0x28) = puVar2;
                                          *(RestaurantResult___c__DisplayClass28_2_o **)
                                           (lVar6 + 0x20) = __this_00;
                                          if (lVar4 != 0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (lVar4,lVar6,0);
                                            if ((lVar7 != 0) && (*(longlong *)(lVar7 + 0xf8) != 0))
                                            {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        (*(longlong *)(lVar7 + 0xf8),0);
                                              lVar4 = *(longlong *)(lVar7 + 0xf8);
                                              lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              puVar2 = 
                                              Method_RestaurantResult_<>c__DisplayClass28_2_<InitDataTog1>b__12__
                                              ;
                                              *(undefined8 *)(lVar6 + 0x10) =
                                                   *
                                                  Method_RestaurantResult_<>c__DisplayClass28_2_<InitDataTog1>b__12__
                                              ;
                                              *(undefined8 **)(lVar6 + 0x28) = puVar2;
                                              *(RestaurantResult___c__DisplayClass28_2_o **)
                                               (lVar6 + 0x20) = __this_00;
                                              if (lVar4 != 0) {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (lVar4,lVar6,0);
                                                if ((lVar8 != 0) &&
                                                   (*(longlong *)(lVar8 + 0xf8) != 0)) {
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar8 + 0xf8),0);
                                                  lVar4 = *(longlong *)(lVar8 + 0xf8);
                                                  lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar2 = 
                                                  Method_RestaurantResult_<>c__DisplayClass28_2_<InitDataTog1>b__13__
                                                  ;
                                                  *(undefined8 *)(lVar6 + 0x10) =
                                                       *
                                                  Method_RestaurantResult_<>c__DisplayClass28_2_<InitDataTog1>b__13__
                                                  ;
                                                  *(undefined8 **)(lVar6 + 0x28) = puVar2;
                                                  *(RestaurantResult___c__DisplayClass28_2_o **)
                                                   (lVar6 + 0x20) = __this_00;
                                                  if (lVar4 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar4,lVar6,0);
                                                    return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult.<>c__DisplayClass28_0$$<InitDataTog1>b__3 @ 180403c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_0__<InitDataTog1>b__3
               (RestaurantResult___c__DisplayClass28_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  RestaurantResult_o *pRVar2;
  RestaurantSystem_o *pRVar3;
  undefined8 *puVar4;
  RestaurantResult___c__DisplayClass28_3_o *__this_00;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_UI_Text_o *pUVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  Il2CppObject *pIVar12;
  System_String_o *pSVar13;
  longlong lVar14;
  undefined8 uVar15;
  int32_t local_res18 [2];
  longlong local_res20;
  
  if (DAT_1826c3017 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5217c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3017 = '\x01';
  }
  __this_00 = (RestaurantResult___c__DisplayClass28_3_o *)
              FUN_18011e230(RestaurantResult_<>c__DisplayClass28_3_TypeInfo);
  if (__this_00 != (RestaurantResult___c__DisplayClass28_3_o *)0x0) {
    (__this_00->fields).CS___8__locals3 = __this;
    pUVar1 = (__this->fields).removeMoneyTran;
    (__this_00->fields).noticeTran = pUVar1;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar1);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,1);
        pUVar1 = (__this_00->fields).noticeTran;
        if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
           (lVar6 = UnityEngine_Transform__Find
                              (pUVar1,STR_Notice_ItemNumber_number_TextInput_2737690), lVar6 != 0))
        {
          pUVar7 = (UnityEngine_UI_Text_o *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
          (__this_00->fields).addText = pUVar7;
          pUVar1 = (__this_00->fields).noticeTran;
          if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
             (lVar6 = UnityEngine_Transform__Find
                                (pUVar1,STR_Notice_ItemNumber_number_button1_26d6518), lVar6 != 0))
          {
            local_res20 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar6,Method_UnityEngine_Component_GetComponent<Button>__);
            pUVar1 = (__this_00->fields).noticeTran;
            if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
               (lVar6 = UnityEngine_Transform__Find
                                  (pUVar1,STR_Notice_ItemNumber_number_button2_27369d0), lVar6 != 0)
               ) {
              lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar6,Method_UnityEngine_Component_GetComponent<Button>__);
              pUVar1 = (__this_00->fields).noticeTran;
              if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                 (lVar8 = UnityEngine_Transform__Find
                                    (pUVar1,STR_Notice_buttonparent_button_ok_2736678), lVar8 != 0))
              {
                lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar8,Method_UnityEngine_Component_GetComponent<Button>__);
                pUVar1 = (__this_00->fields).noticeTran;
                if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                   (lVar9 = UnityEngine_Transform__Find
                                      (pUVar1,STR_Notice_buttonparent_button_cancle_26d6680),
                   lVar9 != 0)) {
                  lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar9,Method_UnityEngine_Component_GetComponent<Button>__);
                  pUVar1 = (__this_00->fields).noticeTran;
                  if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                     (lVar10 = UnityEngine_Transform__Find(pUVar1,STR_Notice_restMoneyText_2736a28),
                     lVar10 != 0)) {
                    pUVar7 = (UnityEngine_UI_Text_o *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
                    (__this_00->fields).restMoneyText = pUVar7;
                    pUVar1 = (__this_00->fields).noticeTran;
                    if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                       (lVar10 = UnityEngine_Transform__Find(pUVar1,STR_Notice_guFengText_26d63a0),
                       lVar10 != 0)) {
                      plVar11 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar10,Method_UnityEngine_Component_GetComponent<Text>__)
                      ;
                      pUVar1 = (__this_00->fields).noticeTran;
                      if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                         (lVar10 = UnityEngine_Transform__Find
                                             (pUVar1,STR_Notice_addMoneyText_26d6b58), lVar10 != 0))
                      {
                        pUVar7 = (UnityEngine_UI_Text_o *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar10,Method_UnityEngine_Component_GetComponent<Text>__
                                           );
                        (__this_00->fields).addMoneyText = pUVar7;
                        (__this_00->fields).step = 1000;
                        (__this_00->fields).addNum = 0;
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                        if (pars != (System_Object_array *)0x0) {
                          if ((STR_______0___26d6c78 != (Il2CppObject *)0x0) &&
                             (lVar10 = FUN_18011e180(STR_______0___26d6c78,
                                                     (((pars->obj).klass)->_1).element_class),
                             lVar10 == 0)) {
                            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar15,0);
                          }
                          if ((int)pars->max_length == 0) {
                            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar15,0);
                          }
                          pars->m_Items[0] = STR_______0___26d6c78;
                          pRVar2 = (__this->fields).__4__this;
                          if ((pRVar2 != (RestaurantResult_o *)0x0) &&
                             (pRVar3 = (pRVar2->fields)._sys, pRVar3 != (RestaurantSystem_o *)0x0))
                          {
                            local_res18[0] = (pRVar3->fields).guFeng;
                            pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                            if ((pIVar12 != (Il2CppObject *)0x0) &&
                               (lVar10 = FUN_18011e180(pIVar12,(((pars->obj).klass)->_1).
                                                               element_class), lVar10 == 0)) {
                              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar15,0);
                            }
                            if ((uint)pars->max_length < 2) {
                              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar15,0);
                            }
                            pars->m_Items[1] = pIVar12;
                            if ((__this_01 != (LanguageTools_o *)0x0) &&
                               (pSVar13 = LanguageTools__GetLanguage
                                                    (__this_01,pars,(MethodInfo *)0x0),
                               plVar11 != (longlong *)0x0)) {
                              (**(code **)(*plVar11 + 0x5e0))
                                        (plVar11,pSVar13,*(undefined8 *)(*plVar11 + 0x5e8));
                              RestaurantResult_<>c__DisplayClass28_3__<InitDataTog1>g__updateGuFeng_14
                                        (__this_00,(MethodInfo *)0x0);
                              lVar10 = local_res20;
                              if ((local_res20 != 0) && (*(longlong *)(local_res20 + 0xf8) != 0)) {
                                UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                          (*(longlong *)(local_res20 + 0xf8),0);
                                lVar10 = *(longlong *)(lVar10 + 0xf8);
                                lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar4 = 
                                Method_RestaurantResult_<>c__DisplayClass28_3_<InitDataTog1>b__15__;
                                *(undefined8 *)(lVar14 + 0x10) =
                                     *
                                     Method_RestaurantResult_<>c__DisplayClass28_3_<InitDataTog1>b__15__
                                ;
                                *(undefined8 **)(lVar14 + 0x28) = puVar4;
                                *(RestaurantResult___c__DisplayClass28_3_o **)(lVar14 + 0x20) =
                                     __this_00;
                                if (((lVar10 != 0) &&
                                    (UnityEngine_Events_UnityEvent__AddListener(lVar10,lVar14,0),
                                    lVar6 != 0)) && (*(longlong *)(lVar6 + 0xf8) != 0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                            (*(longlong *)(lVar6 + 0xf8),0);
                                  lVar6 = *(longlong *)(lVar6 + 0xf8);
                                  lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  puVar4 = 
                                  Method_RestaurantResult_<>c__DisplayClass28_3_<InitDataTog1>b__16__
                                  ;
                                  *(undefined8 *)(lVar10 + 0x10) =
                                       *
                                       Method_RestaurantResult_<>c__DisplayClass28_3_<InitDataTog1>b__16__
                                  ;
                                  *(undefined8 **)(lVar10 + 0x28) = puVar4;
                                  *(RestaurantResult___c__DisplayClass28_3_o **)(lVar10 + 0x20) =
                                       __this_00;
                                  if (((lVar6 != 0) &&
                                      (UnityEngine_Events_UnityEvent__AddListener(lVar6,lVar10,0),
                                      lVar8 != 0)) && (*(longlong *)(lVar8 + 0xf8) != 0)) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                              (*(longlong *)(lVar8 + 0xf8),0);
                                    lVar6 = *(longlong *)(lVar8 + 0xf8);
                                    lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar4 = 
                                    Method_RestaurantResult_<>c__DisplayClass28_3_<InitDataTog1>b__17__
                                    ;
                                    *(undefined8 *)(lVar8 + 0x10) =
                                         *
                                         Method_RestaurantResult_<>c__DisplayClass28_3_<InitDataTog1>b__17__
                                    ;
                                    *(undefined8 **)(lVar8 + 0x28) = puVar4;
                                    *(RestaurantResult___c__DisplayClass28_3_o **)(lVar8 + 0x20) =
                                         __this_00;
                                    if (((lVar6 != 0) &&
                                        (UnityEngine_Events_UnityEvent__AddListener(lVar6,lVar8,0),
                                        lVar9 != 0)) && (*(longlong *)(lVar9 + 0xf8) != 0)) {
                                      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                (*(longlong *)(lVar9 + 0xf8),0);
                                      lVar6 = *(longlong *)(lVar9 + 0xf8);
                                      lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo)
                                      ;
                                      puVar4 = 
                                      Method_RestaurantResult_<>c__DisplayClass28_3_<InitDataTog1>b__18__
                                      ;
                                      *(undefined8 *)(lVar8 + 0x10) =
                                           *
                                           Method_RestaurantResult_<>c__DisplayClass28_3_<InitDataTog1>b__18__
                                      ;
                                      *(undefined8 **)(lVar8 + 0x28) = puVar4;
                                      *(RestaurantResult___c__DisplayClass28_3_o **)(lVar8 + 0x20) =
                                           __this_00;
                                      if (lVar6 != 0) {
                                        UnityEngine_Events_UnityEvent__AddListener(lVar6,lVar8,0);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult.<>c__DisplayClass28_1$$<InitDataTog1>g__updateGuFeng|4 @ 180404250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_1__<InitDataTog1>g__updateGuFeng_4
               (RestaurantResult___c__DisplayClass28_1_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  RestaurantResult___c__DisplayClass28_0_o *pRVar6;
  RestaurantResult_o *pRVar7;
  RestaurantSystem_o *pRVar8;
  undefined8 uVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  longlong lVar12;
  System_String_o *pSVar13;
  Il2CppObject *pIVar14;
  longlong *plVar15;
  longlong lVar16;
  float local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2fe9 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521b4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fe9 = '\x01';
  }
  pUVar2 = (__this->fields).addText;
  iVar1 = (__this->fields).addNum;
  uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar9 = System_Number__FormatInt32(iVar1,0,uVar9,0);
  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar9);
    pUVar2 = (__this->fields).moneyText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 != (System_Object_array *)0x0) {
      if ((STR____26d6ca8 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(STR____26d6ca8,(((pSVar11->obj).klass)->_1).element_class),
         lVar12 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar11->m_Items[0] = STR____26d6ca8;
      if (pLVar10 != (LanguageTools_o *)0x0) {
        pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) {
          local_res8[0] = (pPVar5->fields)._money - (float)(__this->fields).addNum;
          uVar9 = FUN_18011de60(float_TypeInfo,local_res8);
          uVar9 = System_String__Concat(pSVar13,STR____2736510,uVar9,0);
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar9);
            pUVar2 = (__this->fields).guFengText;
            pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar11 != (System_Object_array *)0x0) {
              if ((STR_____0___27379b8 != (Il2CppObject *)0x0) &&
                 (lVar12 = FUN_18011e180(STR_____0___27379b8,
                                         (((pSVar11->obj).klass)->_1).element_class), lVar12 == 0))
              {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)pSVar11->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pSVar11->m_Items[0] = STR_____0___27379b8;
              pRVar6 = (__this->fields).CS___8__locals1;
              if (((pRVar6 != (RestaurantResult___c__DisplayClass28_0_o *)0x0) &&
                  (pRVar7 = (pRVar6->fields).__4__this, pRVar7 != (RestaurantResult_o *)0x0)) &&
                 (pRVar8 = (pRVar7->fields)._sys, pRVar8 != (RestaurantSystem_o *)0x0)) {
                local_res8[0] = (float)(pRVar8->fields).guFeng;
                pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                if ((pIVar14 != (Il2CppObject *)0x0) &&
                   (lVar12 = FUN_18011e180(pIVar14,(((pSVar11->obj).klass)->_1).element_class),
                   lVar12 == 0)) {
                  uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                if ((uint)pSVar11->max_length < 2) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                pSVar11->m_Items[1] = pIVar14;
                if ((pLVar10 != (LanguageTools_o *)0x0) &&
                   (pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
                   pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                            (pUVar2,pSVar13,(pUVar2->klass->vtable)._75_set_text.method);
                  if (0 < (__this->fields).addNum) {
                    pUVar2 = (__this->fields).guFengText;
                    plVar15 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                    if ((pUVar2 == (UnityEngine_UI_Text_o *)0x0) ||
                       (lVar12 = (*(pUVar2->klass->vtable)._74_get_text.methodPtr)
                                           (pUVar2,(pUVar2->klass->vtable)._74_get_text.method),
                       plVar15 == (longlong *)0x0)) goto LAB_18040469f;
                    if ((lVar12 != 0) &&
                       (lVar16 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0
                       )) {
                      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    if ((int)plVar15[3] == 0) {
                      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    plVar15[4] = lVar12;
                    if ((STR_____color__1CBC00__2736e18 != 0) &&
                       (lVar12 = FUN_18011e180(STR_____color__1CBC00__2736e18,
                                               *(undefined8 *)(*plVar15 + 0x40)), lVar12 == 0)) {
                      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    if (*(uint *)(plVar15 + 3) < 2) {
                      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    plVar15[5] = STR_____color__1CBC00__2736e18;
                    local_res8[0] = (float)((__this->fields).addNum / (__this->fields).step);
                    lVar12 = FUN_18011de60(int_TypeInfo,local_res8);
                    if ((lVar12 != 0) &&
                       (lVar16 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0
                       )) {
                      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    if (*(uint *)(plVar15 + 3) < 3) {
                      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    plVar15[6] = lVar12;
                    if ((STR____color__27368c0 != 0) &&
                       (lVar12 = FUN_18011e180(STR____color__27368c0,
                                               *(undefined8 *)(*plVar15 + 0x40)), lVar12 == 0)) {
                      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    if (*(uint *)(plVar15 + 3) < 4) {
                      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    plVar15[7] = STR____color__27368c0;
                    uVar9 = System_String__Concat(plVar15,0);
                    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                              (pUVar2,uVar9,(pUVar2->klass->vtable)._75_set_text.method);
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18040469f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult.<>c__DisplayClass28_1$$<InitDataTog1>b__5 @ 180404780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_1__<InitDataTog1>b__5
               (RestaurantResult___c__DisplayClass28_1_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).addNum - (__this->fields).step;
  if (iVar1 < 0) {
    return;
  }
  (__this->fields).addNum = iVar1;
  RestaurantResult_<>c__DisplayClass28_1__<InitDataTog1>g__updateGuFeng_4(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantResult.<>c__DisplayClass28_1$$<InitDataTog1>b__6 @ 1804047a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_1__<InitDataTog1>b__6
               (RestaurantResult___c__DisplayClass28_1_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  RestaurantResult___c__DisplayClass28_0_o *pRVar5;
  RestaurantResult_o *pRVar6;
  RestaurantSystem_o *pRVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3034 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3034 = '\x01';
  }
  iVar1 = (__this->fields).step;
  iVar8 = (__this->fields).addNum + iVar1;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0)) {
LAB_180404894:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((float)iVar8 <= (pPVar4->fields)._money) {
    pRVar5 = (__this->fields).CS___8__locals1;
    if (((pRVar5 == (RestaurantResult___c__DisplayClass28_0_o *)0x0) ||
        (pRVar6 = (pRVar5->fields).__4__this, pRVar6 == (RestaurantResult_o *)0x0)) ||
       (pRVar7 = (pRVar6->fields)._sys, pRVar7 == (RestaurantSystem_o *)0x0)) goto LAB_180404894;
    if (iVar8 / iVar1 + (pRVar7->fields).guFeng < 0x65) {
      (__this->fields).addNum = iVar8;
      RestaurantResult_<>c__DisplayClass28_1__<InitDataTog1>g__updateGuFeng_4
                (__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== RestaurantResult.<>c__DisplayClass28_1$$<InitDataTog1>b__7 @ 1804048a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_1__<InitDataTog1>b__7
               (RestaurantResult___c__DisplayClass28_1_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  RestaurantResult___c__DisplayClass28_1_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3001 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521ac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3001 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18040495b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18040495b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181c9e6e0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantResult_<>c__DisplayClass28_1_<<InitDataTog1>b__7>d>__
               );
  return;
}


// ==== RestaurantResult.<>c__DisplayClass28_3$$<InitDataTog1>b__18 @ 1804049c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_3__<InitDataTog1>b__18
               (RestaurantResult___c__DisplayClass28_3_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).noticeTran;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
                    /* WARNING: Could not recover jumptable at 0x000180404a2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult.<>c__DisplayClass28_2$$<InitDataTog1>g__updateGuFeng|9 @ 180404eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_2__<InitDataTog1>g__updateGuFeng_9
               (RestaurantResult___c__DisplayClass28_2_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  RestaurantResult___c__DisplayClass28_0_o *pRVar6;
  RestaurantResult_o *pRVar7;
  RestaurantSystem_o *pRVar8;
  undefined8 uVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  longlong lVar12;
  System_String_o *pSVar13;
  float local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3012 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521e4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3012 = '\x01';
  }
  pUVar2 = (__this->fields).addText;
  iVar1 = (__this->fields).addNum;
  uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar9 = System_Number__FormatInt32(iVar1,0,uVar9,0);
  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar9);
    pUVar2 = (__this->fields).moneyText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 != (System_Object_array *)0x0) {
      if ((STR____26d6ca8 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(STR____26d6ca8,(((pSVar11->obj).klass)->_1).element_class),
         lVar12 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar11->m_Items[0] = STR____26d6ca8;
      if (pLVar10 != (LanguageTools_o *)0x0) {
        pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) {
          local_res8[0] = (pPVar5->fields)._money - (float)(__this->fields).addNum;
          uVar9 = FUN_18011de60(float_TypeInfo,local_res8);
          uVar9 = System_String__Concat(pSVar13,STR____2736510,uVar9,0);
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar9);
            pUVar2 = (__this->fields).guFengText;
            pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar11 != (System_Object_array *)0x0) {
              if ((STR______2736d88 != (Il2CppObject *)0x0) &&
                 (lVar12 = FUN_18011e180(STR______2736d88,(((pSVar11->obj).klass)->_1).element_class
                                        ), lVar12 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)pSVar11->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pSVar11->m_Items[0] = STR______2736d88;
              if (pLVar10 != (LanguageTools_o *)0x0) {
                pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
                pRVar6 = (__this->fields).CS___8__locals2;
                if (((pRVar6 != (RestaurantResult___c__DisplayClass28_0_o *)0x0) &&
                    (pRVar7 = (pRVar6->fields).__4__this, pRVar7 != (RestaurantResult_o *)0x0)) &&
                   (pRVar8 = (pRVar7->fields)._sys, pRVar8 != (RestaurantSystem_o *)0x0)) {
                  local_res8[0] = (float)((pRVar8->fields)._money + (__this->fields).addNum);
                  uVar9 = FUN_18011de60(int_TypeInfo,local_res8);
                  uVar9 = System_String__Concat(pSVar13,STR____2736510,uVar9,0);
                  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018040517f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                              (pUVar2,uVar9,(pUVar2->klass->vtable)._75_set_text.method);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult.<>c__DisplayClass28_2$$<InitDataTog1>b__10 @ 1804051d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_2__<InitDataTog1>b__10
               (RestaurantResult___c__DisplayClass28_2_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).addNum - (__this->fields).step;
  if (iVar1 < 0) {
    return;
  }
  (__this->fields).addNum = iVar1;
  RestaurantResult_<>c__DisplayClass28_2__<InitDataTog1>g__updateGuFeng_9(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantResult.<>c__DisplayClass28_2$$<InitDataTog1>b__11 @ 1804051f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_2__<InitDataTog1>b__11
               (RestaurantResult___c__DisplayClass28_2_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3042 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3042 = '\x01';
  }
  iVar4 = (__this->fields).step + (__this->fields).addNum;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((float)iVar4 <= (pPVar3->fields)._money) {
    (__this->fields).addNum = iVar4;
    RestaurantResult_<>c__DisplayClass28_2__<InitDataTog1>g__updateGuFeng_9
              (__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== RestaurantResult.<>c__DisplayClass28_2$$<InitDataTog1>b__12 @ 1804052c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_2__<InitDataTog1>b__12
               (RestaurantResult___c__DisplayClass28_2_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  RestaurantResult___c__DisplayClass28_2_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3014 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521dc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3014 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18040537b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18040537b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181c9e7d0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantResult_<>c__DisplayClass28_2_<<InitDataTog1>b__12>d>__
               );
  return;
}


// ==== RestaurantResult.<>c__DisplayClass28_3$$<InitDataTog1>g__updateGuFeng|14 @ 180405820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_3__<InitDataTog1>g__updateGuFeng_14
               (RestaurantResult___c__DisplayClass28_3_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int iVar2;
  int iVar3;
  UnityEngine_UI_Text_o *pUVar4;
  RestaurantResult___c__DisplayClass28_0_o *pRVar5;
  RestaurantResult_o *pRVar6;
  RestaurantSystem_o *pRVar7;
  undefined8 uVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  int local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c303e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52200 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52204 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c303e = '\x01';
  }
  pUVar4 = (__this->fields).addText;
  iVar1 = (__this->fields).addNum;
  uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar8 = System_Number__FormatInt32(iVar1,0,uVar8,0);
  if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar8);
    pUVar4 = (__this->fields).restMoneyText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 != (System_Object_array *)0x0) {
      if ((STR______2736d88 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR______2736d88,(((pSVar10->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar10->m_Items[0] = STR______2736d88;
      if (pLVar9 != (LanguageTools_o *)0x0) {
        pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
        pRVar5 = (__this->fields).CS___8__locals3;
        if (((pRVar5 != (RestaurantResult___c__DisplayClass28_0_o *)0x0) &&
            (pRVar6 = (pRVar5->fields).__4__this, pRVar6 != (RestaurantResult_o *)0x0)) &&
           (pRVar7 = (pRVar6->fields)._sys, pRVar7 != (RestaurantSystem_o *)0x0)) {
          local_res8[0] = (pRVar7->fields)._money - (__this->fields).addNum;
          uVar8 = FUN_18011de60(int_TypeInfo,local_res8);
          uVar8 = System_String__Concat(pSVar12,STR____2736510,uVar8,0);
          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar8);
            pUVar4 = (__this->fields).addMoneyText;
            pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar10 != (System_Object_array *)0x0) {
              if ((STR____2737538 != (Il2CppObject *)0x0) &&
                 (lVar11 = FUN_18011e180(STR____2737538,(((pSVar10->obj).klass)->_1).element_class),
                 lVar11 == 0)) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((int)pSVar10->max_length == 0) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              pSVar10->m_Items[0] = STR____2737538;
              if (pLVar9 != (LanguageTools_o *)0x0) {
                pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
                iVar2 = (__this->fields).addNum;
                pRVar5 = (__this->fields).CS___8__locals3;
                if (((pRVar5 != (RestaurantResult___c__DisplayClass28_0_o *)0x0) &&
                    (pRVar6 = (pRVar5->fields).__4__this, pRVar6 != (RestaurantResult_o *)0x0)) &&
                   (pRVar7 = (pRVar6->fields)._sys, pRVar7 != (RestaurantSystem_o *)0x0)) {
                  iVar3 = (pRVar7->fields).guFeng;
                  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  local_res8[0] =
                       UnityEngine_Mathf__FloorToInt((float)(iVar3 * iVar2) * DAT_182365c88,0);
                  uVar8 = FUN_18011de60(int_TypeInfo,local_res8);
                  uVar8 = System_String__Concat(pSVar12,STR____2736510,uVar8,0);
                  if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180405b19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                              (pUVar4,uVar8,(pUVar4->klass->vtable)._75_set_text.method);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantResult.<>c__DisplayClass28_3$$<InitDataTog1>b__15 @ 180405b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_3__<InitDataTog1>b__15
               (RestaurantResult___c__DisplayClass28_3_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).addNum - (__this->fields).step;
  if (iVar1 < 0) {
    return;
  }
  (__this->fields).addNum = iVar1;
  RestaurantResult_<>c__DisplayClass28_3__<InitDataTog1>g__updateGuFeng_14(__this,(MethodInfo *)0x0)
  ;
  return;
}


// ==== RestaurantResult.<>c__DisplayClass28_3$$<InitDataTog1>b__16 @ 180405b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_3__<InitDataTog1>b__16
               (RestaurantResult___c__DisplayClass28_3_o *__this,MethodInfo *method)

{
  RestaurantResult___c__DisplayClass28_0_o *pRVar1;
  RestaurantResult_o *pRVar2;
  RestaurantSystem_o *pRVar3;
  int iVar4;
  
  pRVar1 = (__this->fields).CS___8__locals3;
  if (((pRVar1 == (RestaurantResult___c__DisplayClass28_0_o *)0x0) ||
      (pRVar2 = (pRVar1->fields).__4__this, pRVar2 == (RestaurantResult_o *)0x0)) ||
     (pRVar3 = (pRVar2->fields)._sys, method = (MethodInfo *)0x0,
     pRVar3 == (RestaurantSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(__this,method);
  }
  iVar4 = (__this->fields).step + (__this->fields).addNum;
  if ((pRVar3->fields)._money < iVar4) {
    return;
  }
  (__this->fields).addNum = iVar4;
  RestaurantResult_<>c__DisplayClass28_3__<InitDataTog1>g__updateGuFeng_14(__this,(MethodInfo *)0x0)
  ;
  return;
}


// ==== RestaurantResult.<>c__DisplayClass28_3$$<InitDataTog1>b__17 @ 180405be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass28_3__<InitDataTog1>b__17
               (RestaurantResult___c__DisplayClass28_3_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  RestaurantResult___c__DisplayClass28_3_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3028 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521fc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3028 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180405c9b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180405c9b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181c9e8c0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantResult_<>c__DisplayClass28_3_<<InitDataTog1>b__17>d>__
               );
  return;
}


// ==== RestaurantResult.<>c__DisplayClass34_0$$<Tab2ItemUpdate>b__0 @ 1804061e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantResult_<>c__DisplayClass34_0__<Tab2ItemUpdate>b__0
               (RestaurantResult___c__DisplayClass34_0_o *__this,RestaurantWareHouseItem_o *e,
               MethodInfo *method)

{
  RestaurantResult_ResultVegetableItem_o *pRVar1;
  
  if ((e == (RestaurantWareHouseItem_o *)0x0) ||
     (pRVar1 = (__this->fields).item, pRVar1 == (RestaurantResult_ResultVegetableItem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).id == (pRVar1->fields).vegetableId;
}


// ==== RestaurantResult.<>c__DisplayClass34_0$$<Tab2ItemUpdate>b__1 @ 180406210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantResult_<>c__DisplayClass34_0__<Tab2ItemUpdate>b__1
               (RestaurantResult___c__DisplayClass34_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3029 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3029 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,STR_Bg_GoodsPic_27369b0,0);
      if (DAT_1826c4cb8 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cb8 = '\x01';
      }
      if ((lVar4 != 0) &&
         (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0))
      {
        UnityEngine_UI_Image__set_sprite(lVar4,o,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


