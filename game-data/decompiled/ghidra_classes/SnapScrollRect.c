// ==== SnapScrollRect$$Awake @ 18045d5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnapScrollRect__Awake(SnapScrollRect_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_UI_ScrollRect_o *pUVar4;
  System_Single_array *pSVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c3428 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44950 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44954 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3428 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 != 0) {
    pUVar4 = (UnityEngine_UI_ScrollRect_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar3,Method_UnityEngine_GameObject_GetComponent<ScrollRect>__);
    (__this->fields).scroll = pUVar4;
    iVar1 = (__this->fields).screens;
    if (iVar1 == 0) {
      return;
    }
    if (DAT_1826c339b == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44968 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4496c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c339b = '\x01';
    }
    (__this->fields).screens = iVar1;
    pSVar5 = (System_Single_array *)FUN_18010dcc0(float___TypeInfo,iVar1);
    (__this->fields).points = pSVar5;
    iVar1 = (__this->fields).screens;
    if (iVar1 < 2) {
      if (pSVar5 != (System_Single_array *)0x0) {
        if ((int)pSVar5->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pSVar5->m_Items[0] = 0.0;
        return;
      }
    }
    else {
      (__this->fields).stepSize = DAT_182365f50 / (float)(iVar1 + -1);
      while (pSVar5 = (__this->fields).points, pSVar5 != (System_Single_array *)0x0) {
        if ((uint)pSVar5->max_length <= uVar7) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pSVar5->m_Items[(int)uVar7] = (float)(int)uVar7 * (__this->fields).stepSize;
        uVar7 = uVar7 + 1;
        if ((__this->fields).screens <= (int)uVar7) {
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SnapScrollRect$$InitPoints @ 18045d7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnapScrollRect__InitPoints(SnapScrollRect_o *__this,int32_t _screens,MethodInfo *method)

{
  int iVar1;
  System_Single_array *pSVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar4 = 0;
  if (DAT_1826c339b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44968 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4496c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c339b = '\x01';
  }
  (__this->fields).screens = _screens;
  pSVar2 = (System_Single_array *)FUN_18010dcc0(float___TypeInfo,_screens);
  (__this->fields).points = pSVar2;
  iVar1 = (__this->fields).screens;
  if (iVar1 < 2) {
    if (pSVar2 != (System_Single_array *)0x0) {
      if ((int)pSVar2->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar2->m_Items[0] = 0.0;
      return;
    }
  }
  else {
    (__this->fields).stepSize = DAT_182365f50 / (float)(iVar1 + -1);
    while (pSVar2 = (__this->fields).points, pSVar2 != (System_Single_array *)0x0) {
      if ((uint)pSVar2->max_length <= uVar4) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar2->m_Items[(int)uVar4] = (float)(int)uVar4 * (__this->fields).stepSize;
      uVar4 = uVar4 + 1;
      if ((__this->fields).screens <= (int)uVar4) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SnapScrollRect$$Update @ 18045d8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnapScrollRect__Update(SnapScrollRect_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  UnityEngine_UI_ScrollRect_o *pUVar4;
  UnityEngine_UI_ScrollRect_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c33f1 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x449a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x449ac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33f1 = '\x01';
  }
  if ((__this->fields).lerp != false) {
    pUVar4 = (__this->fields).scroll;
    if (pUVar4 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_18045db43;
    if ((pUVar4->fields).m_Horizontal == false) {
      uVar9 = UnityEngine_UI_ScrollRect__get_verticalNormalizedPosition();
      fVar1 = (__this->fields).target;
      iVar3 = (__this->fields).speed;
      pUVar5 = (__this->fields).scroll;
      if (pUVar5 == (UnityEngine_UI_ScrollRect_o *)0x0) {
LAB_18045db43:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar2 = (pUVar5->fields).m_Elasticity;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cb4a8 = pcVar7;
      }
      fVar10 = (float)(*DAT_1826cb4a8)();
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar9 = UnityEngine_Mathf__Lerp(uVar9,fVar1,(float)iVar3 * fVar2 * fVar10,0);
      (*(pUVar4->klass->vtable)._49_SetNormalizedPosition.methodPtr)
                (pUVar4,uVar9,1,(pUVar4->klass->vtable)._49_SetNormalizedPosition.method);
      pUVar4 = (__this->fields).scroll;
      if (pUVar4 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_18045db43;
      uVar9 = UnityEngine_UI_ScrollRect__get_verticalNormalizedPosition(pUVar4,0);
    }
    else {
      uVar9 = UnityEngine_UI_ScrollRect__get_horizontalNormalizedPosition(pUVar4);
      fVar1 = (__this->fields).target;
      iVar3 = (__this->fields).speed;
      pUVar5 = (__this->fields).scroll;
      if (pUVar5 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_18045db43;
      fVar2 = (pUVar5->fields).m_Elasticity;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cb4a8 = pcVar7;
      }
      fVar10 = (float)(*DAT_1826cb4a8)();
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar9 = UnityEngine_Mathf__Lerp(uVar9,fVar1,(float)iVar3 * fVar2 * fVar10,0);
      (*(pUVar4->klass->vtable)._49_SetNormalizedPosition.methodPtr)
                (pUVar4,uVar9,0,(pUVar4->klass->vtable)._49_SetNormalizedPosition.method);
      pUVar4 = (__this->fields).scroll;
      if (pUVar4 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_18045db43;
      uVar9 = UnityEngine_UI_ScrollRect__get_horizontalNormalizedPosition(pUVar4,0);
    }
    cVar6 = UnityEngine_Mathf__Approximately(uVar9,(__this->fields).target,0);
    if (cVar6 != '\0') {
      (__this->fields).lerp = false;
    }
  }
  return;
}


// ==== SnapScrollRect$$OnBeginDrag @ 18045db60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnapScrollRect__OnBeginDrag
               (SnapScrollRect_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb258 = pcVar1;
  }
  fVar3 = (float)(*DAT_1826cb258)();
  (__this->fields).beginDragTimer = fVar3;
  return;
}


// ==== SnapScrollRect$$OnEndDrag @ 18045dbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnapScrollRect__OnEndDrag
               (SnapScrollRect_o *__this,UnityEngine_EventSystems_PointerEventData_o *data,
               MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  intptr_t *piVar2;
  int32_t iVar3;
  code *pcVar4;
  Timer_Task_o *task;
  undefined8 uVar5;
  float fVar6;
  
  if (DAT_1826c33d0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44984 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33d0 = '\x01';
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb258 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cb258)();
  pUVar1 = (__this->fields).scroll;
  if (fVar6 - (__this->fields).beginDragTimer <= DAT_182365d50) {
    if (pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      iVar3 = 1;
      if (0.0 < (pUVar1->fields).m_Velocity.fields.x) {
        iVar3 = -1;
      }
      (__this->fields).direction = iVar3;
      task = (Timer_Task_o *)FUN_18011e230(Timer_Task_TypeInfo);
      piVar2 = Method_SnapScrollRect_<OnEndDrag>b__19_0__;
      (task->fields).super.super.method_ptr = *Method_SnapScrollRect_<OnEndDrag>b__19_0__;
      (task->fields).super.super.method = (intptr_t)piVar2;
      (task->fields).super.super.m_target = (Il2CppObject *)__this;
      Timer__Schedule((UnityEngine_MonoBehaviour_o *)__this,DAT_182365d18,task,(MethodInfo *)0x0);
      return;
    }
LAB_18045dd2b:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pUVar1 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_18045dd2b;
  if ((pUVar1->fields).m_Horizontal == false) {
    if ((pUVar1->fields).m_Vertical == false) {
      iVar3 = (__this->fields).index;
      goto LAB_18045dcff;
    }
    if (pUVar1 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_18045dd2b;
    fVar6 = (float)UnityEngine_UI_ScrollRect__get_verticalNormalizedPosition(pUVar1,0);
  }
  else {
    fVar6 = (float)UnityEngine_UI_ScrollRect__get_horizontalNormalizedPosition(pUVar1,0);
  }
  iVar3 = SnapScrollRect__FindNearest_SlowSwipe
                    (__this,fVar6,(__this->fields).points,(MethodInfo *)0x0);
LAB_18045dcff:
  (__this->fields).index = iVar3;
  SnapScrollRect__MoveToPage(__this,iVar3,(MethodInfo *)0x0);
  return;
}


// ==== SnapScrollRect$$NextPage @ 18045dd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnapScrollRect__NextPage(SnapScrollRect_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  
  if (DAT_1826c33b9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44978 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4497c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33b9 = '\x01';
  }
  SnapScrollRect__MoveToPage(__this,(__this->fields).index + 1,(MethodInfo *)0x0);
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
  return;
}


// ==== SnapScrollRect$$PreviousPage @ 18045dde0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnapScrollRect__PreviousPage(SnapScrollRect_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  
  if (DAT_1826c33f8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4498c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33f8 = '\x01';
  }
  SnapScrollRect__MoveToPage(__this,(__this->fields).index + -1,(MethodInfo *)0x0);
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
  return;
}


// ==== SnapScrollRect$$MoveToPage @ 18045de80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnapScrollRect__MoveToPage(SnapScrollRect_o *__this,int32_t pageIndex,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  System_Single_array *pSVar3;
  System_Action_int__o *pSVar4;
  ScaleItem_o *pSVar5;
  undefined8 uVar6;
  
  if (DAT_1826c33c3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44970 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33c3 = '\x01';
  }
  iVar2 = (__this->fields).screens;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = iVar2 - 1;
  if (pageIndex < 0) {
    pageIndex = 0;
  }
  else if ((int)uVar1 < pageIndex) {
    pageIndex = uVar1;
  }
  (__this->fields).index = pageIndex;
  pSVar3 = (__this->fields).points;
  if (pSVar3 != (System_Single_array *)0x0) {
    if ((uint)pSVar3->max_length <= (uint)pageIndex) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    (__this->fields).target = pSVar3->m_Items[pageIndex];
    (__this->fields).lerp = true;
    SnapScrollRect__UpdateIndicator(__this,(MethodInfo *)0x0);
    pSVar4 = (__this->fields).onPageChanged;
    if (pSVar4 != (System_Action_int__o *)0x0) {
      Steamworks_SteamAPI_CheckCallbackRegistered_t__Invoke(pSVar4,(__this->fields).index);
    }
    pSVar5 = (__this->fields).scaleItem;
    if (pSVar5 != (ScaleItem_o *)0x0) {
      if ((pSVar5->fields).enabled != false) {
        SnapScrollRect__ScaleEffect(__this,(__this->fields).index,false,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SnapScrollRect$$SetPage @ 18045dfb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnapScrollRect__SetPage(SnapScrollRect_o *__this,int32_t pageIndex,MethodInfo *method)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  System_Single_array *pSVar4;
  UnityEngine_UI_ScrollRect_o *pUVar5;
  System_Action_int__o *pSVar6;
  ScaleItem_o *pSVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33ef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44998 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4499c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33ef = '\x01';
  }
  iVar3 = (__this->fields).screens;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = iVar3 - 1;
  if (pageIndex < 0) {
    pageIndex = 0;
  }
  else if ((int)uVar1 < pageIndex) {
    pageIndex = uVar1;
  }
  (__this->fields).index = pageIndex;
  pSVar4 = (__this->fields).points;
  if (pSVar4 != (System_Single_array *)0x0) {
    if ((uint)pSVar4->max_length <= (uint)pageIndex) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    fVar2 = pSVar4->m_Items[pageIndex];
    (__this->fields).target = fVar2;
    pUVar5 = (__this->fields).scroll;
    if (pUVar5 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      (*(pUVar5->klass->vtable)._49_SetNormalizedPosition.methodPtr)
                (pUVar5,fVar2,(ulonglong)((pUVar5->fields).m_Horizontal == false));
      SnapScrollRect__UpdateIndicator(__this,(MethodInfo *)0x0);
      pSVar6 = (__this->fields).onPageChanged;
      if (pSVar6 != (System_Action_int__o *)0x0) {
        Steamworks_SteamAPI_CheckCallbackRegistered_t__Invoke
                  (pSVar6,(__this->fields).index,Method_System_Action<int>_Invoke__);
      }
      pSVar7 = (__this->fields).scaleItem;
      if (pSVar7 != (ScaleItem_o *)0x0) {
        if ((pSVar7->fields).enabled != false) {
          SnapScrollRect__ScaleEffect(__this,(__this->fields).index,true,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SnapScrollRect$$UpdateIndicator @ 18045e120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnapScrollRect__UpdateIndicator(SnapScrollRect_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_UI_Text_o *pUVar5;
  char cVar6;
  code *pcVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  UnityEngine_GameObject_array *pUVar12;
  uint uVar13;
  int local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3430 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x449a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x449a4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3430 = '\x01';
  }
  uVar13 = 0;
  pUVar12 = (__this->fields).indicators;
  if (pUVar12 != (UnityEngine_GameObject_array *)0x0) {
    do {
      if ((int)pUVar12->max_length <= (int)uVar13) {
        pUVar5 = (__this->fields).tabName;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar6 = UnityEngine_Object__op_Inequality(pUVar5,0,0);
        if (cVar6 == '\0') {
          return;
        }
        pUVar5 = (__this->fields).tabName;
        pSVar9 = (__this->fields).tabNamePrefix;
        local_res8[0] = (__this->fields).index + 1;
        pSVar8 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res8);
        if (DAT_1826c7a7d == '\0') {
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a7d = '\x01';
        }
        if (pSVar9 == (System_String_o *)0x0) {
          pSVar9 = string_TypeInfo->static_fields->Empty;
        }
        if (pSVar8 == (System_String_o *)0x0) {
          pSVar8 = string_TypeInfo->static_fields->Empty;
        }
        if ((pSVar9 == (System_String_o *)0x0) ||
           (pSVar9 = (System_String_o *)
                     (*(pSVar9->klass->vtable)._3_ToString.methodPtr)
                               (pSVar9,(pSVar9->klass->vtable)._3_ToString.method),
           pSVar8 == (System_String_o *)0x0)) break;
        pSVar8 = (System_String_o *)
                 (*(pSVar8->klass->vtable)._3_ToString.methodPtr)
                           (pSVar8,(pSVar8->klass->vtable)._3_ToString.method);
        if (DAT_1826c7a10 == '\0') {
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a10 = '\x01';
        }
        if (pSVar9 == (System_String_o *)0x0) {
LAB_18045e4cc:
          if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields).m_stringLength == 0)) {
            pSVar8 = string_TypeInfo->static_fields->Empty;
          }
        }
        else {
          iVar2 = (pSVar9->fields).m_stringLength;
          if (iVar2 == 0) goto LAB_18045e4cc;
          if ((pSVar8 == (System_String_o *)0x0) ||
             (iVar3 = (pSVar8->fields).m_stringLength, iVar3 == 0)) {
            pSVar8 = pSVar9;
          }
          else {
            pSVar10 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
            if (DAT_1826c7aad == '\0') {
              local_48 = 0;
              local_40 = 0;
              local_38 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                            &local_48);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7aad = '\x01';
            }
            cVar6 = DAT_1826c7aad;
            iVar3 = (pSVar9->fields).m_stringLength;
            if (pSVar10 == (System_String_o *)0x0) break;
            if ((pSVar10->fields).m_stringLength < iVar3) {
              uVar11 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
              System_IndexOutOfRangeException___ctor(uVar11,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,Method_System_String_FillStringChecked__);
            }
            System_Buffer__Memcpy
                      (&(pSVar10->fields).m_firstChar,&(pSVar9->fields).m_firstChar,iVar3 * 2,0);
            if (cVar6 == '\0') {
              local_48 = 0;
              local_40 = 0;
              local_38 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                            &local_48);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7aad = '\x01';
            }
            iVar3 = (pSVar8->fields).m_stringLength;
            if ((pSVar10->fields).m_stringLength - iVar2 < iVar3) {
              uVar11 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
              System_IndexOutOfRangeException___ctor(uVar11,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,Method_System_String_FillStringChecked__);
            }
            System_Buffer__Memcpy
                      (&(pSVar10->fields).m_firstChar + iVar2,&(pSVar8->fields).m_firstChar,
                       iVar3 * 2,0);
            pSVar8 = pSVar10;
          }
        }
        if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                    (pUVar5,pSVar8,(pUVar5->klass->vtable)._75_set_text.method);
          return;
        }
        break;
      }
      if (pUVar12 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar12->max_length <= uVar13) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pUVar4 = pUVar12->m_Items[(int)uVar13];
      uVar1 = (__this->fields).index;
      if (pUVar4 == (UnityEngine_GameObject_o *)0x0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(pUVar4,uVar13 == uVar1);
      uVar13 = uVar13 + 1;
      pUVar12 = (__this->fields).indicators;
    } while (pUVar12 != (UnityEngine_GameObject_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SnapScrollRect$$FindNearest_SlowSwipe @ 18045e5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SnapScrollRect__FindNearest_SlowSwipe
                  (SnapScrollRect_o *__this,float f,System_Single_array *array,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  UnityEngine_Mathf_c *pUVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar7 = 0;
  if (DAT_1826c3431 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44960 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44964 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3431 = '\x01';
  }
  uVar2 = DAT_1823676f0;
  uVar6 = 0;
  if (array == (System_Single_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar5 = UnityEngine_Mathf_TypeInfo;
  fVar8 = DAT_1823668bc;
  while( true ) {
    uVar3 = (uint)array->max_length;
    if ((int)uVar3 <= (int)uVar6) {
      return uVar7;
    }
    if (uVar3 <= uVar6) break;
    fVar1 = array->m_Items[(int)uVar6];
    fVar9 = fVar1;
    if ((((pUVar5->_2).bitflags2 & 2) != 0) && ((pUVar5->_2).cctor_finished == 0)) {
      FUN_180125050();
      uVar3 = (uint)array->max_length;
      fVar9 = array->m_Items[(int)uVar6];
      pUVar5 = UnityEngine_Mathf_TypeInfo;
    }
    if ((float)((uint)(fVar1 - f) & uVar2) < fVar8) {
      if (uVar3 <= uVar6) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((((pUVar5->_2).bitflags2 & 2) != 0) && ((pUVar5->_2).cctor_finished == 0)) {
        FUN_180125050();
        pUVar5 = UnityEngine_Mathf_TypeInfo;
      }
      fVar8 = (float)((uint)(fVar9 - f) & uVar2);
      uVar7 = uVar6;
    }
    uVar6 = uVar6 + 1;
  }
  uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar4,0);
}


// ==== SnapScrollRect$$FindNearest_FastSwipe @ 18045e760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SnapScrollRect__FindNearest_FastSwipe
                  (SnapScrollRect_o *__this,float f,System_Single_array *array,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  
  if (DAT_1826c338c == '\0') {
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44958 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4495c + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c338c = '\x01';
  }
  uVar4 = DAT_1823676f0;
  fVar3 = DAT_182365d78;
  if (array == (System_Single_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar7 = (uint)array->max_length;
  if (uVar7 < 2) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  fVar1 = array->m_Items[1];
  fVar2 = array->m_Items[0];
  iVar8 = uVar7 - 1;
  if ((__this->fields).direction != 1) {
    iVar8 = 0;
  }
  uVar7 = (__this->fields).index;
  do {
    if ((int)uVar7 < 0) {
      return iVar8;
    }
    if ((int)array->max_length <= (int)uVar7) {
      return iVar8;
    }
    iVar5 = (__this->fields).index;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar5 = UnityEngine_Mathf__Abs(uVar7 - iVar5,0);
    if (iVar5 < 2) {
      if ((uint)array->max_length <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      fVar10 = array->m_Items[uVar7];
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if ((float)((uint)(fVar10 - f) & uVar4) < (fVar1 - fVar2) * fVar3) {
        return uVar7;
      }
    }
    iVar5 = (__this->fields).direction;
    if (iVar5 == 1) {
      if ((uint)array->max_length <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      fVar10 = array->m_Items[uVar7] - f;
      bVar9 = fVar10 < 0.0;
LAB_18045e94e:
      if (!bVar9 && fVar10 != 0.0) {
        return uVar7;
      }
    }
    else if (iVar5 == -1) {
      if ((uint)array->max_length <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      fVar10 = array->m_Items[uVar7] - f;
      bVar9 = 0.0 < fVar10;
      goto LAB_18045e94e;
    }
    uVar7 = uVar7 + iVar5;
  } while( true );
}


// ==== SnapScrollRect$$ScaleEffect @ 18045e9b0

/* WARNING: Removing unreachable block (ram,0x00018045ee36) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnapScrollRect__ScaleEffect
               (SnapScrollRect_o *__this,int32_t index,bool immediate,MethodInfo *method)

{
  float time;
  byte bVar1;
  float fVar2;
  UnityEngine_UI_ScrollRect_o *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  ScaleItem_o *pSVar5;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  UnityEngine_GameObject_o *target;
  undefined8 *puVar10;
  undefined8 uVar11;
  int iVar12;
  float fVar13;
  float local_e8;
  float fStack_e4;
  float local_d8;
  float fStack_d4;
  UnityEngine_Vector3_o local_c8;
  float local_b8;
  float local_b4;
  float local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 local_80 [88];
  
  if (DAT_1826c3434 == '\0') {
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44994 + DAT_1826bf490),&local_a0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3434 = '\x01';
  }
  pUVar3 = (__this->fields).scroll;
  if ((pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
     (pUVar4 = (pUVar3->fields).m_Content, pUVar4 != (UnityEngine_RectTransform_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(pUVar4);
    if (lVar8 != 0) {
      lVar8 = UnityEngine_Transform__GetEnumerator(lVar8,0);
      iVar12 = 0;
      local_a8 = lVar8;
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      while( true ) {
        while( true ) {
          cVar6 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,lVar8);
          if (cVar6 == '\0') {
            lVar8 = FUN_18011e180(lVar8,System_IDisposable_TypeInfo);
            if (lVar8 != 0) {
              FUN_1800022d0(0,System_IDisposable_TypeInfo,lVar8);
            }
            return;
          }
          plVar9 = (longlong *)FUN_1800022d0(1,System_Collections_IEnumerator_TypeInfo,lVar8);
          if (plVar9 == (longlong *)0x0) {
            plVar9 = (longlong *)0x0;
          }
          else {
            bVar1 = (UnityEngine_Transform_TypeInfo->_2).typeHierarchyDepth;
            if ((*(byte *)(*plVar9 + 0x128) < bVar1) ||
               (*(UnityEngine_Transform_c **)
                 (*(longlong *)(*plVar9 + 200) + -8 + (ulonglong)bVar1 * 8) !=
                UnityEngine_Transform_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90(plVar9);
            }
          }
          if (!immediate) break;
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar10 = (undefined8 *)UnityEngine_Vector3__get_one(&local_a0,0);
          pSVar5 = (__this->fields).scaleItem;
          if (index == iVar12) {
            if (pSVar5 == (ScaleItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            fVar13 = (pSVar5->fields).scaleTo;
          }
          else {
            if (pSVar5 == (ScaleItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            fVar13 = (pSVar5->fields).scaleNormal;
          }
          uVar11 = *puVar10;
          fVar2 = *(float *)(puVar10 + 1);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_d8 = (float)uVar11;
          fStack_d4 = (float)((ulonglong)uVar11 >> 0x20);
          if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_b8 = local_d8 * fVar13;
          local_b4 = fStack_d4 * fVar13;
          local_b0 = fVar2 * fVar13;
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cae70 = pcVar7;
          }
          (*DAT_1826cae70)(plVar9,&local_b8);
          iVar12 = iVar12 + 1;
        }
        if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        target = (UnityEngine_GameObject_o *)
                 UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(plVar9,0);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar10 = (undefined8 *)UnityEngine_Vector3__get_one(local_80,0);
        pSVar5 = (__this->fields).scaleItem;
        if (index == iVar12) {
          if (pSVar5 == (ScaleItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          fVar13 = (pSVar5->fields).scaleTo;
        }
        else {
          if (pSVar5 == (ScaleItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          fVar13 = (pSVar5->fields).scaleNormal;
        }
        uVar11 = *puVar10;
        fVar2 = *(float *)(puVar10 + 1);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_e8 = (float)uVar11;
        fStack_e4 = (float)((ulonglong)uVar11 >> 0x20);
        pSVar5 = (__this->fields).scaleItem;
        if (pSVar5 == (ScaleItem_o *)0x0) break;
        time = (pSVar5->fields).time;
        if ((((iTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((iTween_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_c8.fields.x = local_e8 * fVar13;
        local_c8.fields.y = fStack_e4 * fVar13;
        local_c8.fields.z = fVar2 * fVar13;
        iTween__ScaleTo(target,&local_c8,time,(MethodInfo *)0x0);
        iVar12 = iVar12 + 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SnapScrollRect$$.ctor @ 18045ee50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnapScrollRect___ctor(SnapScrollRect_o *__this,MethodInfo *method)

{
  (__this->fields).speed = 10;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SnapScrollRect$$<OnEndDrag>b__19_0 @ 18045ee60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnapScrollRect__<OnEndDrag>b__19_0(SnapScrollRect_o *__this,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  int32_t pageIndex;
  float f;
  
  pUVar1 = (__this->fields).scroll;
  if (pUVar1 == (UnityEngine_UI_ScrollRect_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pUVar1->fields).m_Horizontal == false) {
    if ((pUVar1->fields).m_Vertical == false) {
      pageIndex = (__this->fields).index;
      goto LAB_18045eea5;
    }
    f = (float)UnityEngine_UI_ScrollRect__get_verticalNormalizedPosition(pUVar1,0);
  }
  else {
    f = (float)UnityEngine_UI_ScrollRect__get_horizontalNormalizedPosition(pUVar1,0);
  }
  pageIndex = SnapScrollRect__FindNearest_FastSwipe
                        (__this,f,(__this->fields).points,(MethodInfo *)0x0);
LAB_18045eea5:
  (__this->fields).index = pageIndex;
  SnapScrollRect__MoveToPage(__this,pageIndex,(MethodInfo *)0x0);
  return;
}


