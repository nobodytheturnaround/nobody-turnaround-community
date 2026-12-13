// ==== LOLMini.FSMState$$.ctor @ 180ebd180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_FSMState___ctor
               (LOLMini_FSMState_o *__this,LOLMini_FSMSystem_o *fSMSystem,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_Transition__StateID__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78a9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x234b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x234b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78a9 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_Transition__StateID__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<Transition,_StateID>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_Transition__StateID__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<Transition,_StateID>__ctor__ + 0x18) +
             0xc0);
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).transitionStateDic = pSVar2;
  (__this->fields).fSMSystem = fSMSystem;
  return;
}


// ==== LOLMini.FSMState$$AddTransition @ 180ebd250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_FSMState__AddTransition
               (LOLMini_FSMState_o *__this,int32_t trans,int32_t id,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_Transition__StateID__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  int32_t local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7921 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2348c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7921 = '\x01';
  }
  if (trans == 0) {
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar4 = STR____NullTransition_26e1100;
  }
  else {
    if (id != 0) {
      pSVar1 = (__this->fields).transitionStateDic;
      if (pSVar1 != (System_Collections_Generic_Dictionary_Transition__StateID__o *)0x0) {
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (
                      Method_System_Collections_Generic_Dictionary<Transition,_StateID>_ContainsKey__
                      + 0x18) + 0xc0) + 0x88);
        iVar3 = (*(code *)*puVar2)(pSVar1,trans,puVar2);
        if (-1 < iVar3) {
          local_res10[0] = trans;
          uVar4 = FUN_18011de60(LOLMini_Transition_TypeInfo,local_res10);
          uVar4 = System_String__Concat
                            (STR___________26e0aa8,uVar4,STR______transitionStateDic__26e00d0,0);
          if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          goto LAB_180ebd3e9;
        }
        pSVar1 = (__this->fields).transitionStateDic;
        if (pSVar1 != (System_Collections_Generic_Dictionary_Transition__StateID__o *)0x0) {
          puVar2 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<Transition,_StateID>_Add__ +
                        0x18) + 0xc0) + 0x90);
          (*(code *)*puVar2)(pSVar1,trans,id,2,puVar2);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar4 = STR____NullStateID_26e0250;
  }
LAB_180ebd3e9:
  UnityEngine_Debug__LogError(uVar4,0);
  return;
}


// ==== LOLMini.FSMState$$DeleteTransition @ 180ebd410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_FSMState__DeleteTransition(LOLMini_FSMState_o *__this,int32_t trans,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_Transition__StateID__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  int32_t local_res10 [6];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7925 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23494 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7925 = '\x01';
  }
  if (trans == 0) {
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__LogError(STR____NullTransition_26e1100,0);
    return;
  }
  pSVar1 = (__this->fields).transitionStateDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_Transition__StateID__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<Transition,_StateID>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,trans,puVar2);
    if (iVar3 < 0) {
      local_res10[0] = trans;
      uVar4 = FUN_18011de60(LOLMini_Transition_TypeInfo,local_res10);
      uVar4 = System_String__Concat
                        (STR___________26e09e0,uVar4,STR_____transitionStateDic__26e1158,0);
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__LogError(uVar4,0);
      return;
    }
    pSVar1 = (__this->fields).transitionStateDic;
    if (pSVar1 != (System_Collections_Generic_Dictionary_Transition__StateID__o *)0x0) {
      System_Collections_Generic_Dictionary<Int32Enum,_Int32Enum>__Remove
                (pSVar1,trans,
                 Method_System_Collections_Generic_Dictionary<Transition,_StateID>_Remove__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.FSMState$$GetOutputState @ 180ebd580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_FSMState__GetOutputState
                  (LOLMini_FSMState_o *__this,int32_t trans,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_Transition__StateID__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7868 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2349c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7868 = '\x01';
  }
  pSVar1 = (__this->fields).transitionStateDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_Transition__StateID__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<Transition,_StateID>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,trans,puVar2);
    if (iVar3 < 0) {
      return 0;
    }
    pSVar1 = (__this->fields).transitionStateDic;
    if (pSVar1 != (System_Collections_Generic_Dictionary_Transition__StateID__o *)0x0) {
      iVar4 = System_Collections_Generic_Dictionary<Int32Enum,_Int32Enum>__get_Item
                        (pSVar1,trans,
                         Method_System_Collections_Generic_Dictionary<Transition,_StateID>_get_Item__
                        );
      return iVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.FSMState$$SeeAnemy @ 180ebd650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_FSMState__SeeAnemy(LOLMini_FSMState_o *__this,MethodInfo *method)

{
  float *pfVar1;
  byte bVar2;
  LOLMini_FSMSystem_o *pLVar3;
  LOLMini_Actor_o *pLVar4;
  LOLMini_Actor_o *pLVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c786f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x234a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x234ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c786f = '\x01';
  }
  pLVar3 = (__this->fields).fSMSystem;
  if ((pLVar3 == (LOLMini_FSMSystem_o *)0x0) ||
     (pLVar4 = (pLVar3->fields).host, pLVar4 == (LOLMini_Actor_o *)0x0)) {
LAB_180ebd775:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar2 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
  if ((bVar2 <= (pLVar4->klass->_2).typeHierarchyDepth) &&
     (((pLVar4->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
       (Il2CppClass *)LOLMini_ActHero_TypeInfo &&
      (pfVar1 = &(pLVar4->fields).nearHeroDis, *pfVar1 <= DAT_182366708 && DAT_182366708 != *pfVar1)
      ))) {
    pLVar5 = (pLVar4->fields).nearestEnemyHero;
    if (pLVar5 == (LOLMini_Actor_o *)0x0) goto LAB_180ebd775;
    if ((pLVar5->fields).aiLevel < (pLVar4->fields).aiLevel) {
      (pLVar4->fields).target = pLVar5;
      return true;
    }
  }
  pfVar1 = &(pLVar4->fields).nearSoldieDis;
  if (*pfVar1 <= DAT_1823666ec && DAT_1823666ec != *pfVar1) {
    (pLVar4->fields).target = (pLVar4->fields).nearestEnemySoldier;
    return true;
  }
  pfVar1 = &(pLVar4->fields).nearHeroDis;
  if (DAT_182366690 < *pfVar1 || DAT_182366690 == *pfVar1) {
    return false;
  }
  (pLVar4->fields).target = (pLVar4->fields).nearestEnemyHero;
  return true;
}


// ==== LOLMini.FSMState$$LostTarget @ 180ebd780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_FSMState__LostTarget(LOLMini_FSMState_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *pLVar1;
  LOLMini_Actor_o *pLVar2;
  LOLMini_Actor_o *pLVar3;
  UnityEngine_Vector2_o a;
  UnityEngine_Vector2_o b;
  float fVar4;
  
  if (DAT_1826c78e4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x234a0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78e4 = '\x01';
  }
  pLVar1 = (__this->fields).fSMSystem;
  if ((pLVar1 == (LOLMini_FSMSystem_o *)0x0) ||
     (pLVar2 = (pLVar1->fields).host, pLVar2 == (LOLMini_Actor_o *)0x0)) {
LAB_180ebd8b6:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pLVar3 = (pLVar2->fields).target;
  if ((pLVar3 != (LOLMini_Actor_o *)0x0) && ((pLVar3->fields).isDead == false)) {
    a = LOLMini_Actor__get_Pos(pLVar2,(MethodInfo *)0x0);
    pLVar1 = (__this->fields).fSMSystem;
    if (((pLVar1 == (LOLMini_FSMSystem_o *)0x0) ||
        (pLVar2 = (pLVar1->fields).host, pLVar2 == (LOLMini_Actor_o *)0x0)) ||
       (pLVar2 = (pLVar2->fields).target, pLVar2 == (LOLMini_Actor_o *)0x0)) goto LAB_180ebd8b6;
    b = LOLMini_Actor__get_Pos(pLVar2,(MethodInfo *)0x0);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar4 = UnityEngine_Vector2__Distance(a,b,(MethodInfo *)0x0);
    if (fVar4 <= DAT_1823666f8) {
      return false;
    }
  }
  return true;
}


