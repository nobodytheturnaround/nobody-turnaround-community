// ==== MovetheBoxEnterPanel.<>c.<<ShowPanel>b__8_4>d$$MoveNext @ 1800184a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovetheBoxEnterPanel_<>c_<<ShowPanel>b__8_4>d__MoveNext
               (MovetheBoxEnterPanel___c___ShowPanel_b__8_4_d_o *__this,MethodInfo *method)

{
  FUN_18075c010(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== MovetheBoxEnterPanel$$OnWillShowPanel @ 18075b090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovetheBoxEnterPanel__OnWillShowPanel(MovetheBoxEnterPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c443a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ae8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33aec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c443a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).Conf = (pFVar2->fields).PlayerConf;
  return;
}


// ==== MovetheBoxEnterPanel$$HidePanel @ 18075b130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovetheBoxEnterPanel__HidePanel(MovetheBoxEnterPanel_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  MovetheBoxEnterPanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
  return;
}


// ==== MovetheBoxEnterPanel$$UpdateCameraFieldOfView @ 18075b160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovetheBoxEnterPanel__UpdateCameraFieldOfView
               (MovetheBoxEnterPanel_o *__this,int32_t endValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4414 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33af8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33afc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4414 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20[0] = endValue;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovetheBoxEnterPanel$$ShowPanel @ 18075b290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovetheBoxEnterPanel__ShowPanel
               (MovetheBoxEnterPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  PlayerConf_o *pPVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  System_String_o *pSVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  Il2CppObject *pIVar7;
  FrameWork_DataManager_o *__this_00;
  bool bVar8;
  intptr_t *piVar9;
  System_String_o *pSVar10;
  UnityEngine_Events_UnityAction_o *pUVar11;
  uint16_t *puVar12;
  int iVar13;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar14;
  uint16_t *puVar15;
  longlong lVar16;
  
  if (DAT_1826c43d7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33af0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33af4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43d7 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pSVar10 = string_TypeInfo->static_fields->Empty;
  MovetheBoxEnterPanel__UpdateCameraFieldOfView(__this,0x19,(MethodInfo *)0x0);
  pPVar1 = (__this->fields).Conf;
  if (pPVar1 == (PlayerConf_o *)0x0) goto LAB_18075b851;
  if (36000 < (pPVar1->fields).Seconds) {
    pSVar10 = (System_String_o *)System_String__Concat(pSVar10,STR_____10_____272a510,0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_18075b851;
  if ((pFVar3->fields)._curState == 0xf) {
    pSVar10 = (System_String_o *)System_String__Concat(pSVar10,STR___________272a780,0);
  }
  pSVar4 = string_TypeInfo->static_fields->Empty;
  if (pSVar10 == pSVar4) {
LAB_18075b644:
    pUVar5 = (__this->fields).tips;
    if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18075b851;
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,STR_____8_________272a938);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar2->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
    goto LAB_18075b851;
    FrameWork_DataManager__GetCurWorkConfig(__this_00,1,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).confirmBtn;
    if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
       (pUVar14 = (pUVar6->fields).m_OnClick,
       pUVar14 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) goto LAB_18075b851;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar14,0);
    pUVar6 = (__this->fields).confirmBtn;
    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18075b851;
    pUVar14 = (pUVar6->fields).m_OnClick;
    if ((((MovetheBoxEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MovetheBoxEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar11 = MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9__8_2;
    if (pUVar11 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((MovetheBoxEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((MovetheBoxEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar7 = (Il2CppObject *)MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9;
      pUVar11 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar9 = Method_MovetheBoxEnterPanel_<>c_<ShowPanel>b__8_2__;
      (pUVar11->fields).super.super.method_ptr =
           *Method_MovetheBoxEnterPanel_<>c_<ShowPanel>b__8_2__;
      (pUVar11->fields).super.super.method = (intptr_t)piVar9;
      (pUVar11->fields).super.super.m_target = pIVar7;
      MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9__8_2 = pUVar11;
    }
    if (pUVar14 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) goto LAB_18075b851;
    UnityEngine_Events_UnityEvent__AddListener(pUVar14,pUVar11,0);
    pUVar6 = (__this->fields).cancelBtn;
    if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
       (pUVar14 = (pUVar6->fields).m_OnClick,
       pUVar14 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) goto LAB_18075b851;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar14,0);
    pUVar6 = (__this->fields).cancelBtn;
    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18075b851;
    pUVar14 = (pUVar6->fields).m_OnClick;
    if ((((MovetheBoxEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MovetheBoxEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar11 = MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9__8_3;
    if (pUVar11 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((MovetheBoxEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((MovetheBoxEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar7 = (Il2CppObject *)MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9;
      pUVar11 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar9 = Method_MovetheBoxEnterPanel_<>c_<ShowPanel>b__8_3__;
      (pUVar11->fields).super.super.method_ptr =
           *Method_MovetheBoxEnterPanel_<>c_<ShowPanel>b__8_3__;
      (pUVar11->fields).super.super.method = (intptr_t)piVar9;
      (pUVar11->fields).super.super.m_target = pIVar7;
      MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9__8_3 = pUVar11;
    }
  }
  else {
    if (((pSVar10 != (System_String_o *)0x0) && (pSVar4 != (System_String_o *)0x0)) &&
       (iVar13 = (pSVar10->fields).m_stringLength, iVar13 == (pSVar4->fields).m_stringLength)) {
      puVar12 = &(pSVar10->fields).m_firstChar;
      puVar15 = &(pSVar4->fields).m_firstChar;
      for (; 0xb < iVar13; iVar13 = iVar13 + -0xc) {
        if (((*(longlong *)puVar12 != *(longlong *)puVar15) ||
            (*(longlong *)(puVar12 + 4) != *(longlong *)(puVar15 + 4))) ||
           (*(longlong *)(puVar12 + 8) != *(longlong *)(puVar15 + 8))) {
          bVar8 = false;
          goto LAB_18075b448;
        }
        puVar12 = puVar12 + 0xc;
        puVar15 = puVar15 + 0xc;
      }
      if (0 < iVar13) {
        lVar16 = (longlong)puVar15 - (longlong)puVar12;
        do {
          if (*(int *)puVar12 != *(int *)(lVar16 + (longlong)puVar12)) break;
          puVar12 = puVar12 + 2;
          iVar13 = iVar13 + -2;
        } while (0 < iVar13);
      }
      bVar8 = iVar13 < 1;
LAB_18075b448:
      if (bVar8) goto LAB_18075b644;
    }
    pUVar5 = (__this->fields).tips;
    if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18075b851;
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
              (pUVar5,pSVar10,(pUVar5->klass->vtable)._75_set_text.method);
    pUVar6 = (__this->fields).confirmBtn;
    if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
       (pUVar14 = (pUVar6->fields).m_OnClick,
       pUVar14 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) goto LAB_18075b851;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar14,0);
    pUVar6 = (__this->fields).confirmBtn;
    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18075b851;
    pUVar14 = (pUVar6->fields).m_OnClick;
    if ((((MovetheBoxEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MovetheBoxEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar11 = MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9__8_0;
    if (pUVar11 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((MovetheBoxEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((MovetheBoxEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar7 = (Il2CppObject *)MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9;
      pUVar11 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar9 = Method_MovetheBoxEnterPanel_<>c_<ShowPanel>b__8_0__;
      (pUVar11->fields).super.super.method_ptr =
           *Method_MovetheBoxEnterPanel_<>c_<ShowPanel>b__8_0__;
      (pUVar11->fields).super.super.method = (intptr_t)piVar9;
      (pUVar11->fields).super.super.m_target = pIVar7;
      MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9__8_0 = pUVar11;
    }
    if (pUVar14 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) goto LAB_18075b851;
    UnityEngine_Events_UnityEvent__AddListener(pUVar14,pUVar11,0);
    pUVar6 = (__this->fields).cancelBtn;
    if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
       (pUVar14 = (pUVar6->fields).m_OnClick,
       pUVar14 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) goto LAB_18075b851;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar14,0);
    pUVar6 = (__this->fields).cancelBtn;
    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18075b851;
    pUVar14 = (pUVar6->fields).m_OnClick;
    if ((((MovetheBoxEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MovetheBoxEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar11 = MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9__8_1;
    if (pUVar11 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((MovetheBoxEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((MovetheBoxEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar7 = (Il2CppObject *)MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9;
      pUVar11 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar9 = Method_MovetheBoxEnterPanel_<>c_<ShowPanel>b__8_1__;
      (pUVar11->fields).super.super.method_ptr =
           *Method_MovetheBoxEnterPanel_<>c_<ShowPanel>b__8_1__;
      (pUVar11->fields).super.super.method = (intptr_t)piVar9;
      (pUVar11->fields).super.super.m_target = pIVar7;
      MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9__8_1 = pUVar11;
    }
  }
  if (pUVar14 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__AddListener(pUVar14,pUVar11,0);
    return;
  }
LAB_18075b851:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovetheBoxEnterPanel.<>c$$.cctor @ 18075b860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovetheBoxEnterPanel_<>c___cctor(MethodInfo *method)

{
  MovetheBoxEnterPanel___c_o *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c440c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c440c = '\x01';
  }
  pMVar1 = (MovetheBoxEnterPanel___c_o *)FUN_18011e230(MovetheBoxEnterPanel_<>c_TypeInfo);
  MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9 = pMVar1;
  return;
}


// ==== MovetheBoxEnterPanel.<>c$$<ShowPanel>b__8_0 @ 18075b8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovetheBoxEnterPanel_<>c__<ShowPanel>b__8_0
               (MovetheBoxEnterPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4426 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51310 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51314 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4426 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x22,(MethodInfo *)0x0);
  return;
}


// ==== MovetheBoxEnterPanel.<>c$$<ShowPanel>b__8_1 @ 18075b980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovetheBoxEnterPanel_<>c__<ShowPanel>b__8_1
               (MovetheBoxEnterPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4467 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51338 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5133c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4467 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x22,(MethodInfo *)0x0);
  return;
}


// ==== MovetheBoxEnterPanel.<>c$$<ShowPanel>b__8_2 @ 18075ba20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovetheBoxEnterPanel_<>c__<ShowPanel>b__8_2
               (MovetheBoxEnterPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Object_array *objs;
  Il2CppObject *pIVar3;
  longlong lVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 uVar6;
  undefined4 local_res18 [4];
  
  if (DAT_1826c4421 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51344 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4421 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18075bc0b;
  __this_00 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  local_res18[0] = 1;
  pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
  if (objs == (System_Object_array *)0x0) goto LAB_18075bc0b;
  if (pIVar3 != (Il2CppObject *)0x0) {
    lVar4 = FUN_18011e180(pIVar3,(((objs->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  if ((int)objs->max_length == 0) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  objs->m_Items[0] = pIVar3;
  if ((((MovetheBoxEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MovetheBoxEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar5 = MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9__8_4;
  if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((MovetheBoxEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MovetheBoxEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar3 = (Il2CppObject *)MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9;
    pUVar5 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_MovetheBoxEnterPanel_<>c_<ShowPanel>b__8_4__;
    (pUVar5->fields).super.super.method_ptr = *Method_MovetheBoxEnterPanel_<>c_<ShowPanel>b__8_4__;
    (pUVar5->fields).super.super.method = (intptr_t)piVar2;
    (pUVar5->fields).super.super.m_target = pIVar3;
    MovetheBoxEnterPanel_<>c_TypeInfo->static_fields->__9__8_4 = pUVar5;
    if (pUVar5 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18075bbae;
  }
  else {
LAB_18075bbae:
    lVar4 = FUN_18011e180(pUVar5,(((objs->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar5;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowTopUI(__this_00,0x11,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_18075bc0b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovetheBoxEnterPanel.<>c$$<ShowPanel>b__8_4 @ 18075bc50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovetheBoxEnterPanel_<>c__<ShowPanel>b__8_4
               (MovetheBoxEnterPanel___c_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  
  if (DAT_1826c4453 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5135c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4453 = '\x01';
  }
  local_34 = 0;
  local_10 = 0;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18075bd00;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18075bd00:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c23950(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<MovetheBoxEnterPanel_<>c_<<ShowPanel>b__8_4>d>__
               );
  return;
}


// ==== MovetheBoxEnterPanel.<>c$$<ShowPanel>b__8_5 @ 18075bd60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovetheBoxEnterPanel_<>c__<ShowPanel>b__8_5
               (MovetheBoxEnterPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c445e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51374 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c445e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    local_res18[0] = 4;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      local_res18[0] = local_res18[0] & 0xffffff00;
      pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((uint)pParam->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[1] = pIVar2;
      local_res18[0] = DAT_182365f50;
      pIVar2 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((uint)pParam->max_length < 3) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[2] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbba,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovetheBoxEnterPanel.<>c$$<ShowPanel>b__8_3 @ 18075bf70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovetheBoxEnterPanel_<>c__<ShowPanel>b__8_3
               (MovetheBoxEnterPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4450 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51354 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4450 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x22,(MethodInfo *)0x0);
  return;
}


