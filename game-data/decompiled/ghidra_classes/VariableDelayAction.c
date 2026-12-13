// ==== VariableDelayAction$$SetEvent @ 181cb0fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VariableDelayAction__SetEvent
               (VariableDelayAction_o *__this,float _time,UnityEngine_Events_UnityAction_o *_action,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  System_Collections_Generic_List_VariableDelayAction_delayAcState__o *pSVar4;
  longlong lVar5;
  VariableDelayAction_delayAcState_array *pVVar6;
  undefined8 *puVar7;
  VariableDelayAction_delayAcState_o *pVVar8;
  UnityEngine_Events_UnityEvent_o *pUVar9;
  undefined8 uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d55cc == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x568a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x568a4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55cc = '\x01';
  }
  uVar11 = 0;
  pSVar4 = (__this->fields).m_state;
  if (pSVar4 != (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0) {
    uVar2 = (pSVar4->fields)._size;
    lVar12 = 0x20;
    lVar13 = 0;
    while ((int)uVar11 < (int)uVar2) {
      if (uVar2 <= uVar11) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar5 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar12 + -0x20);
      if (lVar5 == 0) goto LAB_181cb1244;
      if (*(char *)(lVar5 + 0x10) == '\0') {
        uVar11 = uVar11 + 1;
        lVar12 = lVar12 + 8;
        lVar13 = lVar5;
      }
      else {
        uVar11 = uVar11 + 1;
        lVar12 = lVar12 + 8;
      }
    }
    if (lVar13 == 0) {
      pVVar8 = (VariableDelayAction_delayAcState_o *)
               FUN_18011e230(VariableDelayAction_delayAcState_TypeInfo);
      if (DAT_1826d5621 == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d868 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d86c + DAT_1826bf490),
                      &local_38);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d5621 = '\x01';
      }
      pUVar9 = (UnityEngine_Events_UnityEvent_o *)
               FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
      (pUVar9->fields).m_InvokeArray = (System_Object_array *)0x0;
      UnityEngine_Events_UnityEventBase___ctor(pUVar9,0);
      (pVVar8->fields).m_event = pUVar9;
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
      pUVar9 = (pVVar8->fields).m_event;
      if (pUVar9 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar9,_action,0);
        (pVVar8->fields).endTime = _time;
        (pVVar8->fields).isUpdate = true;
        (pVVar8->fields).time = 0.0;
        pSVar4 = (__this->fields).m_state;
        if ((pSVar4 != (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0)
           && (pVVar6 = (pSVar4->fields)._items,
              pVVar6 != (VariableDelayAction_delayAcState_array *)0x0)) {
          iVar3 = (pSVar4->fields)._size;
          if (iVar3 == (int)pVVar6->max_length) {
            puVar7 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_List<VariableDelayAction_delayAcState>_Add__
                          + 0x18) + 0xc0) + 0x60);
            (*(code *)*puVar7)(pSVar4,iVar3 + 1,puVar7);
          }
          pVVar6 = (pSVar4->fields)._items;
          uVar11 = (pSVar4->fields)._size;
          (pSVar4->fields)._size = uVar11 + 1;
          if (pVVar6 != (VariableDelayAction_delayAcState_array *)0x0) {
            if ((uint)pVVar6->max_length <= uVar11) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pVVar6->m_Items[(int)uVar11] = pVVar8;
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            return;
          }
        }
      }
    }
    else if (*(longlong *)(lVar13 + 0x18) != 0) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar13 + 0x18),0);
      if (*(longlong *)(lVar13 + 0x18) != 0) {
        UnityEngine_Events_UnityEvent__AddListener(*(longlong *)(lVar13 + 0x18),_action,0);
        *(float *)(lVar13 + 0x14) = _time;
        *(undefined1 *)(lVar13 + 0x10) = 1;
        *(undefined4 *)(lVar13 + 0x20) = 0;
        return;
      }
    }
  }
LAB_181cb1244:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== VariableDelayAction$$Update @ 181cb1260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VariableDelayAction__Update(VariableDelayAction_o *__this,MethodInfo *method)

{
  float fVar1;
  longlong lVar2;
  System_Collections_Generic_List_VariableDelayAction_delayAcState__o *pSVar3;
  uint uVar4;
  longlong lVar5;
  float fVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d55f7 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x568a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x568ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55f7 = '\x01';
  }
  uVar4 = 0;
  pSVar3 = (__this->fields).m_state;
  if (pSVar3 != (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar3->fields)._size <= (int)uVar4) {
        return;
      }
      if (pSVar3 == (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0)
      break;
      if ((uint)(pSVar3->fields)._size <= uVar4) goto LAB_181cb13f9;
      lVar2 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if (*(char *)(lVar2 + 0x10) != '\0') {
        fVar1 = *(float *)(lVar2 + 0x20);
        fVar6 = (float)UnityEngine_Time__get_deltaTime(0);
        *(float *)(lVar2 + 0x20) = fVar6 + fVar1;
        pSVar3 = (__this->fields).m_state;
        if (pSVar3 == (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0)
        break;
        if ((uint)(pSVar3->fields)._size <= uVar4) goto LAB_181cb13f9;
        lVar2 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
        if (lVar2 == 0) break;
        if (*(float *)(lVar2 + 0x14) <= *(float *)(lVar2 + 0x20)) {
          *(undefined4 *)(lVar2 + 0x20) = 0;
          pSVar3 = (__this->fields).m_state;
          if (pSVar3 == (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0)
          break;
          if ((uint)(pSVar3->fields)._size <= uVar4) {
LAB_181cb13f9:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar2 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
          if (lVar2 == 0) break;
          *(undefined1 *)(lVar2 + 0x10) = 0;
          pSVar3 = (__this->fields).m_state;
          if (pSVar3 == (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0)
          break;
          if ((uint)(pSVar3->fields)._size <= uVar4) goto LAB_181cb13f9;
          lVar2 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
          if (lVar2 == 0) break;
          lVar2 = *(longlong *)(lVar2 + 0x18);
          if (lVar2 != 0) {
            UnityEngine_Events_UnityEvent__Invoke(lVar2,0);
          }
        }
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
      pSVar3 = (__this->fields).m_state;
    } while (pSVar3 != (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== VariableDelayAction$$ResetParameter @ 181cb1410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VariableDelayAction__ResetParameter(VariableDelayAction_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_VariableDelayAction_delayAcState__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55db == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56898 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5689c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55db = '\x01';
  }
  pSVar3 = (__this->fields).m_state;
  if (pSVar3 == (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pSVar3->fields)._size;
  if (0 < iVar2) {
    System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
    (pSVar3->fields)._size = 0;
  }
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== VariableDelayAction$$OnStop @ 181cb14b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VariableDelayAction__OnStop(VariableDelayAction_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_List_bool__o *pSVar5;
  longlong lVar6;
  System_Boolean_array *pSVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  System_Collections_Generic_List_VariableDelayAction_delayAcState__o *pSVar10;
  longlong lVar11;
  uint uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar12 = 0;
  if (DAT_1826d560e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56894 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d560e = '\x01';
  }
  pSVar10 = (__this->fields).m_state;
  if (pSVar10 != (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0) {
    lVar11 = 0x20;
    while( true ) {
      if ((pSVar10->fields)._size <= (int)uVar12) {
        return;
      }
      pSVar5 = (__this->fields).isStopSave;
      if (pSVar10 == (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0)
      break;
      if ((uint)(pSVar10->fields)._size <= uVar12) {
LAB_181cb161e:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar6 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar11 + -0x20);
      if (((lVar6 == 0) ||
          (bVar2 = *(bool *)(lVar6 + 0x10), pSVar5 == (System_Collections_Generic_List_bool__o *)0x0
          )) || (pSVar7 = (pSVar5->fields)._items, pSVar7 == (System_Boolean_array *)0x0)) break;
      iVar3 = (pSVar5->fields)._size;
      if (iVar3 == (int)pSVar7->max_length) {
        puVar8 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<bool>_Add__ + 0x18) + 0xc0
                    ) + 0x60);
        (*(code *)*puVar8)(pSVar5,iVar3 + 1,puVar8);
      }
      pSVar7 = (pSVar5->fields)._items;
      uVar4 = (pSVar5->fields)._size;
      (pSVar5->fields)._size = uVar4 + 1;
      if (pSVar7 == (System_Boolean_array *)0x0) break;
      if ((uint)pSVar7->max_length <= uVar4) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar7->m_Items[(int)uVar4] = bVar2;
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar10 = (__this->fields).m_state;
      if (pSVar10 == (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0)
      break;
      if ((uint)(pSVar10->fields)._size <= uVar12) goto LAB_181cb161e;
      lVar6 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar11 + -0x20);
      if (lVar6 == 0) break;
      *(undefined1 *)(lVar6 + 0x10) = 0;
      uVar12 = uVar12 + 1;
      lVar11 = lVar11 + 8;
      pSVar10 = (__this->fields).m_state;
      if (pSVar10 == (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0)
      break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== VariableDelayAction$$OnContinue @ 181cb1640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VariableDelayAction__OnContinue(VariableDelayAction_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_VariableDelayAction_delayAcState__o *pSVar3;
  longlong lVar4;
  uint uVar5;
  System_Collections_Generic_List_bool__o *pSVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55cd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5688c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55cd = '\x01';
  }
  uVar5 = 0;
  pSVar6 = (__this->fields).isStopSave;
  if (pSVar6 != (System_Collections_Generic_List_bool__o *)0x0) {
    lVar8 = 0;
    lVar7 = 0x20;
    do {
      if ((pSVar6->fields)._size <= (int)uVar5) {
        iVar2 = (pSVar6->fields)._size;
        if (0 < iVar2) {
          System_Array__Clear((pSVar6->fields)._items,0,iVar2,0);
          (pSVar6->fields)._size = 0;
        }
        piVar1 = &(pSVar6->fields)._version;
        *piVar1 = *piVar1 + 1;
        return;
      }
      pSVar3 = (__this->fields).m_state;
      if (pSVar3 == (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0)
      break;
      if ((uint)(pSVar3->fields)._size <= uVar5) {
LAB_181cb1745:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar7 + -0x20);
      if (pSVar6 == (System_Collections_Generic_List_bool__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar5) goto LAB_181cb1745;
      if (lVar4 == 0) break;
      *(bool *)(lVar4 + 0x10) = ((pSVar6->fields)._items)->m_Items[lVar8];
      uVar5 = uVar5 + 1;
      lVar8 = lVar8 + 1;
      lVar7 = lVar7 + 8;
      pSVar6 = (__this->fields).isStopSave;
    } while (pSVar6 != (System_Collections_Generic_List_bool__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== VariableDelayAction$$.ctor @ 181cb1760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VariableDelayAction___ctor(VariableDelayAction_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_VariableDelayAction_delayAcState__o *pSVar1;
  System_Collections_Generic_List_bool__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5658 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x568b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x568b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5658 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)
           FUN_18011e230(System_Collections_Generic_List<VariableDelayAction_delayAcState>_TypeInfo)
  ;
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<VariableDelayAction_delayAcState>__ctor__
            );
  (__this->fields).m_state = pSVar1;
  pSVar2 = (System_Collections_Generic_List_bool__o *)
           FUN_18011e230(System_Collections_Generic_List<bool>_TypeInfo);
  FUN_1800143b0(pSVar2);
  (__this->fields).isStopSave = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== VariableDelayAction.delayAcState$$.ctor @ 181cb1820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VariableDelayAction_delayAcState___ctor
               (VariableDelayAction_delayAcState_o *__this,float _et,
               UnityEngine_Events_UnityAction_o *_ac,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5621 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d868 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d86c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5621 = '\x01';
  }
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
  (pUVar1->fields).m_InvokeArray = (System_Object_array *)0x0;
  UnityEngine_Events_UnityEventBase___ctor(pUVar1,0);
  (__this->fields).m_event = pUVar1;
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
  pUVar1 = (__this->fields).m_event;
  if (pUVar1 == (UnityEngine_Events_UnityEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__AddListener(pUVar1,_ac,0);
  (__this->fields).endTime = _et;
  (__this->fields).isUpdate = true;
  (__this->fields).time = 0.0;
  return;
}


// ==== VariableDelayAction.delayAcState$$Change @ 181cb1910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VariableDelayAction_delayAcState__Change
               (VariableDelayAction_delayAcState_o *__this,float _et,
               UnityEngine_Events_UnityAction_o *_ac,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  
  pUVar1 = (__this->fields).m_event;
  if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
    pUVar1 = (__this->fields).m_event;
    if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar1,_ac,0);
      (__this->fields).endTime = _et;
      (__this->fields).isUpdate = true;
      (__this->fields).time = 0.0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


