// ==== LOLMini.StateReturnBack$$.ctor @ 180ecf060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateReturnBack___ctor
               (LOLMini_StateReturnBack_o *__this,LOLMini_FSMSystem_o *fSMSystem,MethodInfo *method)

{
  LOLMini_FSMState___ctor((LOLMini_FSMState_o *)__this,fSMSystem,(MethodInfo *)0x0);
  (__this->fields).super.stateID = 8;
  return;
}


// ==== LOLMini.StateReturnBack$$Update @ 180ecf080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateReturnBack__Update(LOLMini_StateReturnBack_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *pLVar1;
  LOLMini_Actor_o *pLVar2;
  LOLMini_Camp_o *pLVar3;
  LOLMini_ActHero_o *pLVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_RectTransform_o *pUVar6;
  UnityEngine_Vector2_o a;
  UnityEngine_Vector2_o b;
  code *pcVar7;
  UnityEngine_RectTransform_o *pUVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  
  if (DAT_1826c790b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x468a0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c790b = '\x01';
  }
  if ((__this->fields).loading == false) {
    pLVar1 = (__this->fields).super.fSMSystem;
    if ((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
       (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) {
      if (((pLVar2->fields).nearHeroDis <= DAT_1823666f8) ||
         ((pLVar2->fields).nearSoldieDis <= DAT_1823666f8)) {
        return;
      }
      a = LOLMini_Actor__get_Pos(pLVar2,(MethodInfo *)0x0);
      pLVar1 = (__this->fields).super.fSMSystem;
      if (((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
          (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) &&
         ((pLVar3 = (pLVar2->fields).camp, pLVar3 != (LOLMini_Camp_o *)0x0 &&
          (pUVar8 = (pLVar3->fields).water, pUVar8 != (UnityEngine_RectTransform_o *)0x0)))) {
        b.fields = (UnityEngine_Vector2_Fields)
                   UnityEngine_RectTransform__get_anchoredPosition(pUVar8,0);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar10 = UnityEngine_Vector2__Distance(a,b,(MethodInfo *)0x0);
        if (fVar10 <= DAT_182366740) {
          return;
        }
        (__this->fields).loading = true;
        pLVar1 = (__this->fields).super.fSMSystem;
        if ((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
           (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) {
          (pLVar2->fields).movePath = (LOLMini_MovePath_o *)0x0;
          pLVar4 = (__this->fields).hero;
          if ((pLVar4 != (LOLMini_ActHero_o *)0x0) &&
             (pUVar5 = (pLVar4->fields).returnEf, pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar5,1,0);
            return;
          }
        }
      }
    }
  }
  else {
    fVar10 = (__this->fields).timer;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cb4a8 = pcVar7;
    }
    fVar11 = (float)(*DAT_1826cb4a8)();
    fVar11 = fVar11 + fVar10;
    (__this->fields).timer = fVar11;
    if (fVar11 < DAT_18236609c) {
      return;
    }
    pLVar1 = (__this->fields).super.fSMSystem;
    if ((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
       (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) {
      pUVar8 = LOLMini_Actor__get_RectTransform(pLVar2,(MethodInfo *)0x0);
      pLVar1 = (__this->fields).super.fSMSystem;
      if ((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
         ((((pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0 &&
            (pLVar3 = (pLVar2->fields).camp, pLVar3 != (LOLMini_Camp_o *)0x0)) &&
           (pUVar6 = (pLVar3->fields).water, pUVar6 != (UnityEngine_RectTransform_o *)0x0)) &&
          (uVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar6,0),
          pUVar8 != (UnityEngine_RectTransform_o *)0x0)))) {
        UnityEngine_RectTransform__set_anchoredPosition(pUVar8,uVar9,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.StateReturnBack$$DoAfterLeave @ 180ecf2e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateReturnBack__DoAfterLeave(LOLMini_StateReturnBack_o *__this,MethodInfo *method)

{
  LOLMini_ActHero_o *pLVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pLVar1 = (__this->fields).hero;
  if ((pLVar1 == (LOLMini_ActHero_o *)0x0) ||
     (pUVar2 = (pLVar1->fields).returnEf, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x000180ecf329. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar2,0);
  return;
}


// ==== LOLMini.StateReturnBack$$DoBeforeEnter @ 180ecf350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateReturnBack__DoBeforeEnter(LOLMini_StateReturnBack_o *__this,MethodInfo *method)

{
  byte bVar1;
  LOLMini_FSMSystem_o *pLVar2;
  LOLMini_Actor_o *__this_00;
  LOLMini_Camp_o *pLVar3;
  UnityEngine_RectTransform_o *pUVar4;
  LOLMini_ActHero_o *pLVar5;
  UnityEngine_GameObject_o *pUVar6;
  bool bVar7;
  code *pcVar8;
  LOLMini_ActHero_o *pLVar9;
  undefined8 uVar10;
  UnityEngine_Vector2_Fields local_res8;
  
  if (DAT_1826c7878 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46894 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7878 = '\x01';
  }
  pLVar2 = (__this->fields).super.fSMSystem;
  if ((((pLVar2 != (LOLMini_FSMSystem_o *)0x0) &&
       (__this_00 = (pLVar2->fields).host, __this_00 != (LOLMini_Actor_o *)0x0)) &&
      (pLVar3 = (__this_00->fields).camp, pLVar3 != (LOLMini_Camp_o *)0x0)) &&
     (pUVar4 = (pLVar3->fields).water, pUVar4 != (UnityEngine_RectTransform_o *)0x0)) {
    local_res8.x = 0.0;
    local_res8.y = 0.0;
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cec70 = pcVar8;
    }
    (*DAT_1826cec70)(pUVar4,&local_res8);
    LOLMini_Actor__MoveToPos(__this_00,(UnityEngine_Vector2_o)local_res8,(MethodInfo *)0x0);
    pLVar2 = (__this->fields).super.fSMSystem;
    if (pLVar2 != (LOLMini_FSMSystem_o *)0x0) {
      pLVar5 = (LOLMini_ActHero_o *)(pLVar2->fields).host;
      if (pLVar5 == (LOLMini_ActHero_o *)0x0) {
        (__this->fields).hero = (LOLMini_ActHero_o *)0x0;
      }
      else {
        bVar1 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
        if (((((LOLMini_Actor_c *)pLVar5->klass)->_2).typeHierarchyDepth < bVar1) ||
           ((((LOLMini_Actor_c *)pLVar5->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        pLVar9 = (LOLMini_ActHero_o *)0x0;
        if (bVar7) {
          pLVar9 = pLVar5;
        }
        (__this->fields).hero = pLVar9;
        if ((pLVar9 != (LOLMini_ActHero_o *)0x0) &&
           (pUVar6 = (pLVar9->fields).returnEf, pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ccce0 = pcVar8;
          }
          (*DAT_1826ccce0)(pUVar6,0);
          (__this->fields).timer = 0.0;
          (__this->fields).loading = false;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.StateReturnBack$$Reason @ 180ecf530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateReturnBack__Reason(LOLMini_StateReturnBack_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *pLVar1;
  LOLMini_Actor_o *pLVar2;
  LOLMini_Camp_o *pLVar3;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_Vector2_o a;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  UnityEngine_Vector2_Fields local_res8;
  
  if (DAT_1826c78bb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46898 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78bb = '\x01';
  }
  pLVar1 = (__this->fields).super.fSMSystem;
  if ((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
     (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) {
    if ((pLVar2->fields).isDead != false) {
      LOLMini_FSMSystem__PerformTransition(pLVar1,3,(MethodInfo *)0x0);
    }
    pLVar1 = (__this->fields).super.fSMSystem;
    if ((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
       (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) {
      a = LOLMini_Actor__get_Pos(pLVar2,(MethodInfo *)0x0);
      pLVar1 = (__this->fields).super.fSMSystem;
      if ((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
         (((pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0 &&
           (pLVar3 = (pLVar2->fields).camp, pLVar3 != (LOLMini_Camp_o *)0x0)) &&
          (pUVar4 = (pLVar3->fields).water, pUVar4 != (UnityEngine_RectTransform_o *)0x0)))) {
        local_res8.x = 0.0;
        local_res8.y = 0.0;
        if (DAT_1826cec70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cec70 = pcVar5;
        }
        (*DAT_1826cec70)(pUVar4,&local_res8);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar7 = UnityEngine_Vector2__Distance(a,(UnityEngine_Vector2_o)local_res8,(MethodInfo *)0x0)
        ;
        if (DAT_182366658 <= fVar7) {
          return;
        }
        pLVar1 = (__this->fields).super.fSMSystem;
        if ((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
           (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) {
          LOLMini_Actor__Reborn(pLVar2,(MethodInfo *)0x0);
          pLVar1 = (__this->fields).super.fSMSystem;
          if (pLVar1 != (LOLMini_FSMSystem_o *)0x0) {
            LOLMini_FSMSystem__PerformTransition(pLVar1,3,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


