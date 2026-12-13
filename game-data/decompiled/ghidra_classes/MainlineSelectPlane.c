// ==== MainlineSelectPlane$$HidePanel @ 180851010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainlineSelectPlane__HidePanel(MainlineSelectPlane_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4a17 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31680 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a17 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,100,(MethodInfo *)0x0);
  return;
}


// ==== MainlineSelectPlane$$OnInit @ 1808510c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainlineSelectPlane__OnInit(MainlineSelectPlane_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3168c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49cb = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).btn1;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).btn1;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_MainlineSelectPlane_<OnInit>b__6_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_MainlineSelectPlane_<OnInit>b__6_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(MainlineSelectPlane_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        pUVar1 = (__this->fields).btn2;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).btn2;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_MainlineSelectPlane_<OnInit>b__6_1__;
            *(undefined8 *)(lVar4 + 0x10) = *Method_MainlineSelectPlane_<OnInit>b__6_1__;
            *(undefined8 **)(lVar4 + 0x28) = puVar3;
            *(MainlineSelectPlane_o **)(lVar4 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
              pUVar1 = (__this->fields).btn3;
              if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar2 = (pUVar1->fields).m_OnClick,
                 pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                pUVar1 = (__this->fields).btn3;
                if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar2 = (pUVar1->fields).m_OnClick;
                  lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar3 = Method_MainlineSelectPlane_<OnInit>b__6_2__;
                  *(undefined8 *)(lVar4 + 0x10) = *Method_MainlineSelectPlane_<OnInit>b__6_2__;
                  *(undefined8 **)(lVar4 + 0x28) = puVar3;
                  *(MainlineSelectPlane_o **)(lVar4 + 0x20) = __this;
                  if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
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


// ==== MainlineSelectPlane$$ShowPanel @ 180851280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainlineSelectPlane__ShowPanel
               (MainlineSelectPlane_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_Events_UnityAction_o *pUVar1;
  undefined8 uVar2;
  UnityEngine_Events_UnityAction_o *pUVar3;
  
  if (DAT_1826c4a50 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31694 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a50 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((int)objs->max_length == 0) {
    uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar2,0);
  }
  pUVar1 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[0];
  pUVar3 = (UnityEngine_Events_UnityAction_o *)0x0;
  if ((pUVar1 != (UnityEngine_Events_UnityAction_o *)0x0) &&
     (pUVar1->klass == UnityEngine_Events_UnityAction_TypeInfo)) {
    pUVar3 = pUVar1;
  }
  (__this->fields).exitAction = pUVar3;
  return;
}


// ==== MainlineSelectPlane$$<OnInit>b__6_0 @ 180851350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainlineSelectPlane__<OnInit>b__6_0(MainlineSelectPlane_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_TimerCallback_o *__this_02;
  System_Object_array *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 local_res18 [4];
  
  if (DAT_1826c4a21 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31698 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3169c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a21 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 != (FrameWork_TaskManager_o *)0x0)) {
    FrameWork_TaskManager__RemoveSignalToList(pFVar2,STR______26f54f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 != (FrameWork_TaskManager_o *)0x0)) {
      FrameWork_TaskManager__AddCompleteTaskToList
                (pFVar2,STR___1__1_2734318,1,false,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_MessageManager;
        pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        local_res18[0] = 0;
        pIVar4 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
        if (pSVar3 != (System_Object_array *)0x0) {
          if (pIVar4 != (Il2CppObject *)0x0) {
            lVar5 = FUN_18011e180(pIVar4,(((pSVar3->obj).klass)->_1).element_class);
            if (lVar5 == 0) {
              uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
          }
          if ((int)pSVar3->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pSVar3->m_Items[0] = pIVar4;
          uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar4 = (Il2CppObject *)System_Number__FormatInt32(0xffffd8f0,0,uVar6);
          if (pIVar4 != (Il2CppObject *)0x0) {
            lVar5 = FUN_18011e180(pIVar4,(((pSVar3->obj).klass)->_1).element_class);
            if (lVar5 == 0) {
              uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
          }
          if ((uint)pSVar3->max_length < 2) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pSVar3->m_Items[1] = pIVar4;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar3,(MethodInfo *)0x0)
            ;
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar1->fields).m_UIManager;
              pSVar3 = (System_Object_array *)
                       Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                 (Method_System_Array_Empty<object>__);
              if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_01,0x18,false,pSVar3,(MethodInfo *)0x0);
                __this_02 = (FrameWork_TimerCallback_o *)(__this->fields).exitAction;
                if (__this_02 != (FrameWork_TimerCallback_o *)0x0) {
                  FrameWork_TimerCallback__Invoke(__this_02,(MethodInfo *)0x0);
                }
                return;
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


// ==== MainlineSelectPlane$$<OnInit>b__6_1 @ 1808515d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainlineSelectPlane__<OnInit>b__6_1(MainlineSelectPlane_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_TimerCallback_o *__this_02;
  System_Object_array *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 local_res18 [4];
  
  if (DAT_1826c4a29 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a29 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 != (FrameWork_TaskManager_o *)0x0)) {
    FrameWork_TaskManager__RemoveSignalToList(pFVar2,STR______26f5c40,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 != (FrameWork_TaskManager_o *)0x0)) {
      FrameWork_TaskManager__AddCompleteTaskToList
                (pFVar2,STR___1__2_27341f8,1,false,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_MessageManager;
        pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        local_res18[0] = 0;
        pIVar4 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
        if (pSVar3 != (System_Object_array *)0x0) {
          if (pIVar4 != (Il2CppObject *)0x0) {
            lVar5 = FUN_18011e180(pIVar4,(((pSVar3->obj).klass)->_1).element_class);
            if (lVar5 == 0) {
              uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
          }
          if ((int)pSVar3->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pSVar3->m_Items[0] = pIVar4;
          uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar4 = (Il2CppObject *)System_Number__FormatInt32(0xffffb1e0,0,uVar6);
          if (pIVar4 != (Il2CppObject *)0x0) {
            lVar5 = FUN_18011e180(pIVar4,(((pSVar3->obj).klass)->_1).element_class);
            if (lVar5 == 0) {
              uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
          }
          if ((uint)pSVar3->max_length < 2) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pSVar3->m_Items[1] = pIVar4;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar3,(MethodInfo *)0x0)
            ;
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar1->fields).m_UIManager;
              pSVar3 = (System_Object_array *)
                       Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                 (Method_System_Array_Empty<object>__);
              if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_01,0x18,false,pSVar3,(MethodInfo *)0x0);
                __this_02 = (FrameWork_TimerCallback_o *)(__this->fields).exitAction;
                if (__this_02 != (FrameWork_TimerCallback_o *)0x0) {
                  FrameWork_TimerCallback__Invoke(__this_02,(MethodInfo *)0x0);
                }
                return;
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


// ==== MainlineSelectPlane$$<OnInit>b__6_2 @ 180851850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainlineSelectPlane__<OnInit>b__6_2(MainlineSelectPlane_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_TimerCallback_o *__this_02;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49b2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49b2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_TaskManager, __this_00 != (FrameWork_TaskManager_o *)0x0)) {
    FrameWork_TaskManager__AddCompleteTaskToList
              (__this_00,STR___1__3_27344c8,1,false,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,0x18,false,objs,(MethodInfo *)0x0);
        __this_02 = (FrameWork_TimerCallback_o *)(__this->fields).exitAction;
        if (__this_02 != (FrameWork_TimerCallback_o *)0x0) {
          FrameWork_TimerCallback__Invoke(__this_02,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


