// ==== LOLMini.StateMoveWithSoldier$$DoAfterLeave @ 180cc8fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateMoveWithSoldier__DoAfterLeave
               (LOLMini_StateMoveWithSoldier_o *__this,MethodInfo *method)

{
  (__this->fields).soldier = (LOLMini_ActSoldier_o *)0x0;
  return;
}


// ==== LOLMini.StateMoveWithSoldier$$.ctor @ 180ece830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateMoveWithSoldier___ctor
               (LOLMini_StateMoveWithSoldier_o *__this,LOLMini_FSMSystem_o *fSMSystem,
               MethodInfo *method)

{
  LOLMini_FSMState___ctor((LOLMini_FSMState_o *)__this,fSMSystem,(MethodInfo *)0x0);
  (__this->fields).super.stateID = 2;
  return;
}


// ==== LOLMini.StateMoveWithSoldier$$Update @ 180ece850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateMoveWithSoldier__Update(LOLMini_StateMoveWithSoldier_o *__this,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  fVar1 = (__this->fields).timer;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb4a8 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826cb4a8)();
  fVar5 = fVar5 + fVar1;
  bVar2 = DAT_182365e44 <= fVar5;
  (__this->fields).timer = fVar5;
  if (bVar2) {
    (__this->fields).timer = 0.0;
    LOLMini_StateMoveWithSoldier___________(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== LOLMini.StateMoveWithSoldier$$DoBeforeEnter @ 180ece8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateMoveWithSoldier__DoBeforeEnter
               (LOLMini_StateMoveWithSoldier_o *__this,MethodInfo *method)

{
  byte bVar1;
  uint uVar2;
  LOLMini_GamePlay_o *pLVar3;
  System_Collections_Generic_List_WildCamp__o *pSVar4;
  longlong lVar5;
  longlong lVar6;
  LOLMini_FSMSystem_o *pLVar7;
  LOLMini_Actor_o *pLVar8;
  LOLMini_Camp_o *pLVar9;
  UnityEngine_RectTransform_o *pUVar10;
  bool bVar11;
  int iVar12;
  UnityEngine_Vector2_o UVar13;
  code *pcVar14;
  LOLMini_WildCamp_o *pLVar15;
  undefined8 uVar16;
  uint uVar17;
  longlong lVar18;
  LOLMini_Actor_o *__this_00;
  longlong lVar19;
  longlong lVar20;
  float fVar21;
  UnityEngine_Vector2_Fields local_res18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c785c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4687c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c785c = '\x01';
  }
  if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_GamePlay_TypeInfo);
  }
  pLVar3 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
  if (pLVar3 == (LOLMini_GamePlay_o *)0x0) goto LAB_180eced01;
  if (DAT_1826c78c5 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2592c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78c5 = '\x01';
  }
  uVar17 = 0;
  pSVar4 = (pLVar3->fields).wildPoints;
  if (pSVar4 == (System_Collections_Generic_List_WildCamp__o *)0x0) goto LAB_180eced01;
  uVar2 = (pSVar4->fields)._size;
  lVar18 = 0x20;
  lVar19 = 0;
  lVar20 = 0;
  while ((int)uVar17 < (int)uVar2) {
    if (uVar2 <= uVar17) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar5 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar18 + -0x20);
    if (lVar5 == 0) goto LAB_180eced01;
    lVar6 = *(longlong *)(lVar5 + 0x18);
    if ((lVar6 == 0) || (*(char *)(lVar6 + 0x98) != '\0')) {
LAB_180ecea5b:
      uVar17 = uVar17 + 1;
      lVar18 = lVar18 + 8;
    }
    else {
      if (*(longlong *)(lVar6 + 0x30) == 0) goto LAB_180eced01;
      iVar12 = *(int *)(*(longlong *)(lVar6 + 0x30) + 0x10);
      if (iVar12 == 0x3ee) {
        uVar17 = uVar17 + 1;
        lVar18 = lVar18 + 8;
        lVar19 = lVar5;
      }
      else {
        if (iVar12 != 0x3ef) goto LAB_180ecea5b;
        uVar17 = uVar17 + 1;
        lVar18 = lVar18 + 8;
        lVar20 = lVar5;
      }
    }
  }
  if (lVar20 != 0) {
    lVar19 = lVar20;
  }
  pLVar7 = (__this->fields).super.fSMSystem;
  if ((pLVar7 == (LOLMini_FSMSystem_o *)0x0) ||
     (pLVar8 = (pLVar7->fields).host, pLVar8 == (LOLMini_Actor_o *)0x0)) goto LAB_180eced01;
  bVar1 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
  if (((pLVar8->klass->_2).typeHierarchyDepth < bVar1) ||
     ((pLVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
    bVar11 = false;
  }
  else {
    bVar11 = true;
  }
  __this_00 = (LOLMini_Actor_o *)0x0;
  if (bVar11) {
    __this_00 = pLVar8;
  }
  if (__this_00 == (LOLMini_Actor_o *)0x0) goto LAB_180eced01;
  UVar13 = LOLMini_Actor__get_Pos(__this_00,(MethodInfo *)0x0);
  pLVar9 = (__this_00->fields).camp;
  if (((pLVar9 == (LOLMini_Camp_o *)0x0) ||
      (pLVar9 = (pLVar9->fields).enemyCamp, pLVar9 == (LOLMini_Camp_o *)0x0)) ||
     (pUVar10 = (pLVar9->fields).water, pUVar10 == (UnityEngine_RectTransform_o *)0x0))
  goto LAB_180eced01;
  local_res18.x = 0.0;
  local_res18.y = 0.0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0(
                                   "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
    if (pcVar14 == (code *)0x0) {
      uVar16 = FUN_180116240(
                            "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cec70 = pcVar14;
  }
  (*DAT_1826cec70)(pUVar10,&local_res18);
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar21 = UnityEngine_Vector2__Distance
                     (UVar13,(UnityEngine_Vector2_o)local_res18,(MethodInfo *)0x0);
  if (((fVar21 <= DAT_18236675c) || (lVar19 == 0)) || ((__this_00->fields).aiLevel < 100)) {
    if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(LOLMini_GamePlay_TypeInfo);
    }
    if ((LOLMini_GamePlay_TypeInfo->static_fields->teamBattleTime == false) &&
       (99 < (__this_00->fields).aiLevel)) {
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar14 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cef00 = pcVar14;
      }
      iVar12 = (*DAT_1826cef00)(0);
      if (iVar12 < 0x2e) {
        if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(LOLMini_GamePlay_TypeInfo);
        }
        pLVar3 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
        pLVar7 = (__this->fields).super.fSMSystem;
        if (((pLVar7 == (LOLMini_FSMSystem_o *)0x0) ||
            (pLVar8 = (pLVar7->fields).host, pLVar8 == (LOLMini_Actor_o *)0x0)) ||
           (UVar13 = LOLMini_Actor__get_Pos(pLVar8,(MethodInfo *)0x0),
           pLVar3 == (LOLMini_GamePlay_o *)0x0)) goto LAB_180eced01;
        pLVar15 = LOLMini_GamePlay__GetNearWild(pLVar3,UVar13,(MethodInfo *)0x0);
        if (pLVar15 == (LOLMini_WildCamp_o *)0x0) {
          return;
        }
        pLVar7 = (__this->fields).super.fSMSystem;
        if ((pLVar7 == (LOLMini_FSMSystem_o *)0x0) ||
           (pLVar8 = (pLVar7->fields).host, pLVar8 == (LOLMini_Actor_o *)0x0)) goto LAB_180eced01;
        (pLVar8->fields).target = (pLVar15->fields).wild;
        goto LAB_180eceb9e;
      }
    }
    LOLMini_StateMoveWithSoldier___________(__this,(MethodInfo *)0x0);
  }
  else {
    pLVar7 = (__this->fields).super.fSMSystem;
    if ((pLVar7 == (LOLMini_FSMSystem_o *)0x0) ||
       (pLVar8 = (pLVar7->fields).host, pLVar8 == (LOLMini_Actor_o *)0x0)) goto LAB_180eced01;
    (pLVar8->fields).target = *(LOLMini_Actor_o **)(lVar19 + 0x18);
LAB_180eceb9e:
    pLVar7 = (__this->fields).super.fSMSystem;
    if (pLVar7 == (LOLMini_FSMSystem_o *)0x0) {
LAB_180eced01:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    LOLMini_FSMSystem__PerformTransition(pLVar7,7,(MethodInfo *)0x0);
  }
  return;
}


// ==== LOLMini.StateMoveWithSoldier$$��������� @ 180eced30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateMoveWithSoldier___________
               (LOLMini_StateMoveWithSoldier_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  LOLMini_FSMSystem_o *pLVar3;
  LOLMini_Actor_o *pLVar4;
  LOLMini_Camp_o *pLVar5;
  System_Collections_Generic_List_ActSoldier__o *pSVar6;
  LOLMini_ActSoldier_o *__this_00;
  LOLMini_SolderLine_o *pLVar7;
  UnityEngine_Vector2_o pos;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78fc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46884 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78fc = '\x01';
  }
  pLVar3 = (__this->fields).super.fSMSystem;
  if ((pLVar3 != (LOLMini_FSMSystem_o *)0x0) &&
     (pLVar4 = (pLVar3->fields).host, pLVar4 != (LOLMini_Actor_o *)0x0)) {
    bVar1 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
    if ((bVar1 <= (pLVar4->klass->_2).typeHierarchyDepth) &&
       ((pLVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
      iVar2 = (pLVar4->fields).position;
      if (iVar2 == 0) {
        pLVar5 = (pLVar4->fields).camp;
        if (pLVar5 == (LOLMini_Camp_o *)0x0) goto LAB_180ecee79;
        pLVar7 = (pLVar5->fields).top;
      }
      else if (iVar2 == 1) {
        pLVar5 = (pLVar4->fields).camp;
        if (pLVar5 == (LOLMini_Camp_o *)0x0) goto LAB_180ecee79;
        pLVar7 = (pLVar5->fields).mid;
      }
      else {
        if ((iVar2 != 2) || (pLVar5 = (pLVar4->fields).camp, pLVar5 == (LOLMini_Camp_o *)0x0))
        goto LAB_180ecee79;
        pLVar7 = (pLVar5->fields).down;
      }
      if (pLVar7 != (LOLMini_SolderLine_o *)0x0) {
        pSVar6 = (pLVar7->fields).armies;
        if ((pSVar6 != (System_Collections_Generic_List_ActSoldier__o *)0x0) &&
           (0 < (pSVar6->fields)._size)) {
          __this_00 = ((pSVar6->fields)._items)->m_Items[0];
          (__this->fields).soldier = __this_00;
          pLVar4 = (pLVar3->fields).host;
          if ((__this_00 == (LOLMini_ActSoldier_o *)0x0) ||
             (pos = LOLMini_Actor__get_Pos((LOLMini_Actor_o *)__this_00,(MethodInfo *)0x0),
             pLVar4 == (LOLMini_Actor_o *)0x0)) goto LAB_180ecee79;
          LOLMini_Actor__MoveToPos(pLVar4,pos,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_180ecee79:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.StateMoveWithSoldier$$Reason @ 180ecee80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateMoveWithSoldier__Reason(LOLMini_StateMoveWithSoldier_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *pLVar1;
  LOLMini_Actor_o *pLVar2;
  LOLMini_Camp_o *pLVar3;
  LOLMini_ActTower_o *__this_00;
  LOLMini_ActSoldier_o *__this_01;
  float fVar4;
  char cVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_Vector2_o UVar7;
  float fVar8;
  
  if (DAT_1826c78dc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4688c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78dc = '\x01';
  }
  cVar5 = (*(__this->klass->vtable)._8_SeeAnemy.methodPtr)(__this);
  if (cVar5 == '\0') {
    return;
  }
  pLVar1 = (__this->fields).super.fSMSystem;
  if ((((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
       (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) &&
      (pLVar3 = (pLVar2->fields).camp, pLVar3 != (LOLMini_Camp_o *)0x0)) &&
     (__this_00 = (pLVar3->fields).campTower, __this_00 != (LOLMini_ActTower_o *)0x0)) {
    UVar6 = LOLMini_Actor__get_Pos((LOLMini_Actor_o *)__this_00,(MethodInfo *)0x0);
    pLVar1 = (__this->fields).super.fSMSystem;
    if ((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
       (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) {
      UVar7 = LOLMini_Actor__get_Pos(pLVar2,(MethodInfo *)0x0);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar8 = UnityEngine_Vector2__Distance(UVar6,UVar7,(MethodInfo *)0x0);
      fVar4 = DAT_1823666f8;
      if (DAT_1823666f8 <= fVar8) {
        __this_01 = (__this->fields).soldier;
        if (__this_01 == (LOLMini_ActSoldier_o *)0x0) {
          return;
        }
        if ((__this_01->fields).super.isDead != false) {
          return;
        }
        UVar6 = LOLMini_Actor__get_Pos((LOLMini_Actor_o *)__this_01,(MethodInfo *)0x0);
        pLVar1 = (__this->fields).super.fSMSystem;
        if ((pLVar1 == (LOLMini_FSMSystem_o *)0x0) ||
           (pLVar2 = (pLVar1->fields).host, pLVar2 == (LOLMini_Actor_o *)0x0)) goto LAB_180ecf04c;
        UVar7 = LOLMini_Actor__get_Pos(pLVar2,(MethodInfo *)0x0);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar8 = UnityEngine_Vector2__Distance(UVar6,UVar7,(MethodInfo *)0x0);
        if (fVar4 <= fVar8) {
          return;
        }
      }
      pLVar1 = (__this->fields).super.fSMSystem;
      if (pLVar1 != (LOLMini_FSMSystem_o *)0x0) {
        LOLMini_FSMSystem__PerformTransition(pLVar1,1,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180ecf04c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


