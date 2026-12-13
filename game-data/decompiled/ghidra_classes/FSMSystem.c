// ==== LOLMini.FSMSystem$$.ctor @ 180ebd8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_FSMSystem___ctor(LOLMini_FSMSystem_o *__this,LOLMini_Actor_o *actor,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_StateID__FSMState__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7874 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x234d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x234d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7874 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_StateID__FSMState__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<StateID,_FSMState>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_StateID__FSMState__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<StateID,_FSMState>__ctor__ + 0x18) +
             0xc0);
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).stateDic = pSVar2;
  (__this->fields).host = actor;
  return;
}


// ==== LOLMini.FSMSystem$$Update @ 180ebd990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_FSMSystem__Update(LOLMini_FSMSystem_o *__this,MethodInfo *method)

{
  LOLMini_FSMState_o *pLVar1;
  
  pLVar1 = (__this->fields).currentState;
  if (pLVar1 != (LOLMini_FSMState_o *)0x0) {
    (*(pLVar1->klass->vtable)._6_unknown.methodPtr)
              (pLVar1,(pLVar1->klass->vtable)._6_unknown.method);
    pLVar1 = (__this->fields).currentState;
    if (pLVar1 != (LOLMini_FSMState_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180ebd9ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pLVar1->klass->vtable)._7_unknown.methodPtr)
                (pLVar1,(pLVar1->klass->vtable)._7_unknown.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.FSMSystem$$AddState @ 180ebd9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_FSMSystem__AddState
               (LOLMini_FSMSystem_o *__this,LOLMini_FSMState_o *state,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_StateID__FSMState__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  int32_t local_res10 [6];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7845 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x234b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x234bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7845 = '\x01';
  }
  if (state == (LOLMini_FSMState_o *)0x0) {
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__LogError(STR_FSMState_____26e11c0,0);
    return;
  }
  if ((__this->fields).currentState == (LOLMini_FSMState_o *)0x0) {
    (__this->fields).currentState = state;
    (__this->fields).currentStateID = (state->fields).stateID;
  }
  pSVar1 = (__this->fields).stateDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_StateID__FSMState__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<StateID,_FSMState>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,(state->fields).stateID,puVar2);
    if (-1 < iVar3) {
      local_res10[0] = (state->fields).stateID;
      uVar4 = FUN_18011de60(LOLMini_StateID_TypeInfo,local_res10);
      uVar4 = System_String__Concat(STR____26e0068,uVar4,STR_____________26e0d90,0);
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__LogError(uVar4,0);
      return;
    }
    pSVar1 = (__this->fields).stateDic;
    if (pSVar1 != (System_Collections_Generic_Dictionary_StateID__FSMState__o *)0x0) {
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<StateID,_FSMState>_Add__ + 0x18) +
                  0xc0) + 0x90);
      (*(code *)*puVar2)(pSVar1,(state->fields).stateID,state,2,puVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.FSMSystem$$DeleteState @ 180ebdb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_FSMSystem__DeleteState(LOLMini_FSMSystem_o *__this,int32_t stateID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_StateID__FSMState__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78b6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x234c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x234c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78b6 = '\x01';
  }
  if (stateID == 0) {
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__LogError(STR_________26e1828,0);
    return;
  }
  pSVar1 = (__this->fields).stateDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_StateID__FSMState__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<StateID,_FSMState>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,stateID,puVar2);
    if (iVar3 < 0) {
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__LogError(STR____________26e1378,0);
      return;
    }
    pSVar1 = (__this->fields).stateDic;
    if (pSVar1 != (System_Collections_Generic_Dictionary_StateID__FSMState__o *)0x0) {
      System_Collections_Generic_Dictionary<Int32Enum,_object>__Remove
                (pSVar1,stateID,
                 Method_System_Collections_Generic_Dictionary<StateID,_FSMState>_Remove__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.FSMSystem$$PerformTransition @ 180ebdcc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_FSMSystem__PerformTransition
               (LOLMini_FSMSystem_o *__this,int32_t transition,MethodInfo *method)

{
  LOLMini_FSMState_o *pLVar1;
  System_Collections_Generic_Dictionary_Transition__StateID__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_Dictionary_StateID__FSMState__o *pSVar4;
  int iVar5;
  LOLMini_FSMState_o *pLVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  int local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c788d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x234c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x234cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c788d = '\x01';
  }
  if (transition == 0) {
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar7 = STR____________26e0098;
LAB_180ebe08b:
    UnityEngine_Debug__LogError(uVar7,0);
  }
  else {
    pLVar1 = (__this->fields).currentState;
    if (pLVar1 == (LOLMini_FSMState_o *)0x0) goto LAB_180ebe0a7;
    if (DAT_1826c7868 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23498 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2349c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7868 = '\x01';
    }
    pSVar2 = (pLVar1->fields).transitionStateDic;
    if (pSVar2 == (System_Collections_Generic_Dictionary_Transition__StateID__o *)0x0)
    goto LAB_180ebe0a7;
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<Transition,_StateID>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar5 = (*(code *)*puVar3)(pSVar2,transition,puVar3);
    if (-1 < iVar5) {
      pSVar2 = (pLVar1->fields).transitionStateDic;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Transition__StateID__o *)0x0)
      goto LAB_180ebe0a7;
      local_res10[0] =
           System_Collections_Generic_Dictionary<Int32Enum,_Int32Enum>__get_Item
                     (pSVar2,transition,
                      Method_System_Collections_Generic_Dictionary<Transition,_StateID>_get_Item__);
      if (local_res10[0] != 0) {
        pSVar4 = (__this->fields).stateDic;
        if (pSVar4 == (System_Collections_Generic_Dictionary_StateID__FSMState__o *)0x0)
        goto LAB_180ebe0a7;
        puVar3 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<StateID,_FSMState>_ContainsKey__
                      + 0x18) + 0xc0) + 0x88);
        iVar5 = (*(code *)*puVar3)(pSVar4,local_res10[0],puVar3);
        if (-1 < iVar5) {
          pSVar4 = (__this->fields).stateDic;
          if (pSVar4 != (System_Collections_Generic_Dictionary_StateID__FSMState__o *)0x0) {
            pLVar6 = (LOLMini_FSMState_o *)
                     System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                               (pSVar4,local_res10[0],
                                Method_System_Collections_Generic_Dictionary<StateID,_FSMState>_get_Item__
                               );
            pLVar1 = (__this->fields).currentState;
            if (pLVar1 != (LOLMini_FSMState_o *)0x0) {
              (*(pLVar1->klass->vtable)._5_DoAfterLeave.methodPtr)
                        (pLVar1,(pLVar1->klass->vtable)._5_DoAfterLeave.method);
              (__this->fields).currentState = pLVar6;
              if (pLVar6 != (LOLMini_FSMState_o *)0x0) {
                (__this->fields).currentStateID = (pLVar6->fields).stateID;
                (*(pLVar6->klass->vtable)._4_DoBeforeEnter.methodPtr)
                          (pLVar6,(pLVar6->klass->vtable)._4_DoBeforeEnter.method);
                return;
              }
            }
          }
          goto LAB_180ebe0a7;
        }
        uVar7 = FUN_18011de60(LOLMini_StateID_TypeInfo,local_res10);
        uVar7 = System_String__Concat(STR_____________26e04f8,uVar7,STR___________26e0458,0);
        if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        goto LAB_180ebe08b;
      }
    }
    plVar8 = (longlong *)FUN_18010dcc0(object___TypeInfo,5);
    if (plVar8 == (longlong *)0x0) {
LAB_180ebe0a7:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR______26e0bd8 != 0) &&
       (lVar9 = FUN_18011e180(STR______26e0bd8,*(undefined8 *)(*plVar8 + 0x40)), lVar9 == 0)) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if ((int)plVar8[3] == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    plVar8[4] = STR______26e0bd8;
    local_res10[0] = (__this->fields).currentStateID;
    lVar9 = FUN_18011de60(LOLMini_StateID_TypeInfo,local_res10);
    if ((lVar9 != 0) && (lVar10 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0)
       ) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if (*(uint *)(plVar8 + 3) < 2) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    plVar8[5] = lVar9;
    if ((STR__________26dfc18 != 0) &&
       (lVar9 = FUN_18011e180(STR__________26dfc18,*(undefined8 *)(*plVar8 + 0x40)), lVar9 == 0)) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if (*(uint *)(plVar8 + 3) < 3) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    plVar8[6] = STR__________26dfc18;
    local_res10[0] = transition;
    lVar9 = FUN_18011de60(LOLMini_Transition_TypeInfo,local_res10);
    if ((lVar9 != 0) && (lVar10 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0)
       ) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if (*(uint *)(plVar8 + 3) < 4) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    plVar8[7] = lVar9;
    if ((STR______26e17e0 != 0) &&
       (lVar9 = FUN_18011e180(STR______26e17e0,*(undefined8 *)(*plVar8 + 0x40)), lVar9 == 0)) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if (*(uint *)(plVar8 + 3) < 5) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    plVar8[8] = STR______26e17e0;
    uVar7 = System_String__Concat(plVar8,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__LogWarning(uVar7,0);
  }
  return;
}


