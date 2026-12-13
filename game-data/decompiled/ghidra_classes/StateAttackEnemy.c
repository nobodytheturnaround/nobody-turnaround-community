// ==== LOLMini.StateAttackEnemy$$Update @ 180ecdbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateAttackEnemy__Update(LOLMini_StateAttackEnemy_o *__this,MethodInfo *method)

{
  byte bVar1;
  LOLMini_FSMSystem_o *pLVar2;
  LOLMini_Actor_o *pLVar3;
  LOLMini_Actor_o *pLVar4;
  LOLMini_Attr_o *pLVar5;
  LOLMini_Actor_c *pLVar6;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_Vector2_o UVar8;
  float fVar9;
  float fVar10;
  
  if (DAT_1826c7851 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46858 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7851 = '\x01';
  }
  pLVar2 = (__this->fields).super.fSMSystem;
  if ((pLVar2 != (LOLMini_FSMSystem_o *)0x0) &&
     (pLVar3 = (pLVar2->fields).host, pLVar3 != (LOLMini_Actor_o *)0x0)) {
    if ((pLVar3->fields).isDead != false) {
      return;
    }
    pLVar4 = (pLVar3->fields).target;
    if (pLVar4 == (LOLMini_Actor_o *)0x0) {
      return;
    }
    if ((pLVar4->fields).isDead != false) {
LAB_180ecdec7:
      (__this->fields).nearTimer = 0.0;
      return;
    }
    UVar7 = LOLMini_Actor__get_Pos(pLVar3,(MethodInfo *)0x0);
    pLVar2 = (__this->fields).super.fSMSystem;
    if (((pLVar2 != (LOLMini_FSMSystem_o *)0x0) &&
        (pLVar3 = (pLVar2->fields).host, pLVar3 != (LOLMini_Actor_o *)0x0)) &&
       (pLVar3 = (pLVar3->fields).target, pLVar3 != (LOLMini_Actor_o *)0x0)) {
      UVar8 = LOLMini_Actor__get_Pos(pLVar3,(MethodInfo *)0x0);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar9 = UnityEngine_Vector2__Distance(UVar7,UVar8,(MethodInfo *)0x0);
      pLVar2 = (__this->fields).super.fSMSystem;
      if (((pLVar2 != (LOLMini_FSMSystem_o *)0x0) &&
          (pLVar3 = (pLVar2->fields).host, pLVar3 != (LOLMini_Actor_o *)0x0)) &&
         (pLVar5 = (pLVar3->fields).attr, pLVar5 != (LOLMini_Attr_o *)0x0)) {
        if (fVar9 < (float)(pLVar5->fields).ST) {
          (*(pLVar3->klass->vtable)._5_Attack.methodPtr)
                    (pLVar3,(pLVar3->fields).target,(pLVar3->klass->vtable)._5_Attack.method);
          goto LAB_180ecdec7;
        }
        if (0.0 < (pLVar3->fields).stiffTime) {
          return;
        }
        UVar7 = LOLMini_Actor__get_Pos(pLVar3,(MethodInfo *)0x0);
        pLVar2 = (__this->fields).super.fSMSystem;
        if (((pLVar2 != (LOLMini_FSMSystem_o *)0x0) &&
            (pLVar3 = (pLVar2->fields).host, pLVar3 != (LOLMini_Actor_o *)0x0)) &&
           (pLVar3 = (pLVar3->fields).target, pLVar3 != (LOLMini_Actor_o *)0x0)) {
          UVar8 = LOLMini_Actor__get_Pos(pLVar3,(MethodInfo *)0x0);
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar9 = UnityEngine_Vector2__Distance(UVar7,UVar8,(MethodInfo *)0x0);
          pLVar2 = (__this->fields).super.fSMSystem;
          if (((pLVar2 != (LOLMini_FSMSystem_o *)0x0) &&
              (pLVar3 = (pLVar2->fields).host, pLVar3 != (LOLMini_Actor_o *)0x0)) &&
             (pLVar5 = (pLVar3->fields).attr, pLVar5 != (LOLMini_Attr_o *)0x0)) {
            if (fVar9 <= (float)(pLVar5->fields).ST * DAT_182365edc) {
              return;
            }
            LOLMini_Actor__MoveNear(pLVar3,(pLVar3->fields).target,(MethodInfo *)0x0);
            fVar9 = (__this->fields).nearTimer;
            fVar10 = (float)UnityEngine_Time__get_deltaTime(0);
            fVar10 = fVar10 + fVar9;
            (__this->fields).nearTimer = fVar10;
            if (DAT_182365e44 < fVar10) {
              pLVar2 = (__this->fields).super.fSMSystem;
              if (pLVar2 == (LOLMini_FSMSystem_o *)0x0) goto LAB_180ecdecc;
              pLVar3 = (pLVar2->fields).host;
              if (pLVar3 != (LOLMini_Actor_o *)0x0) {
                pLVar6 = pLVar3->klass;
                bVar1 = (LOLMini_ActSoldier_TypeInfo->_2).typeHierarchyDepth;
                if ((bVar1 <= (pLVar6->_2).typeHierarchyDepth) &&
                   ((pLVar6->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                    (Il2CppClass *)LOLMini_ActSoldier_TypeInfo)) {
                  LOLMini_FSMSystem__PerformTransition(pLVar2,3,(MethodInfo *)0x0);
                }
              }
            }
            if ((__this->fields).nearTimer <= DAT_182365f50) {
              return;
            }
            pLVar2 = (__this->fields).super.fSMSystem;
            if (pLVar2 != (LOLMini_FSMSystem_o *)0x0) {
              pLVar3 = (pLVar2->fields).host;
              if (pLVar3 == (LOLMini_Actor_o *)0x0) {
                return;
              }
              pLVar6 = pLVar3->klass;
              bVar1 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
              if ((pLVar6->_2).typeHierarchyDepth < bVar1) {
                return;
              }
              if ((pLVar6->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                  (Il2CppClass *)LOLMini_ActHero_TypeInfo) {
                LOLMini_FSMSystem__PerformTransition(pLVar2,3,(MethodInfo *)0x0);
                return;
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_180ecdecc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.StateAttackEnemy$$DoBeforeEnter @ 180ecdee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateAttackEnemy__DoBeforeEnter(LOLMini_StateAttackEnemy_o *__this,MethodInfo *method)

{
  (__this->fields).nearTimer = 0.0;
  return;
}


// ==== LOLMini.StateAttackEnemy$$Reason @ 180ecdef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateAttackEnemy__Reason(LOLMini_StateAttackEnemy_o *__this,MethodInfo *method)

{
  byte bVar1;
  LOLMini_FSMSystem_o *__this_00;
  LOLMini_Actor_o *pLVar2;
  LOLMini_Attr_o *pLVar3;
  LOLMini_Actor_o *pLVar4;
  char cVar5;
  float fVar6;
  
  if (DAT_1826c7871 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46850 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46854 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7871 = '\x01';
  }
  cVar5 = (*(__this->klass->vtable)._9_LostTarget.methodPtr)
                    (__this,(__this->klass->vtable)._9_LostTarget.method);
  __this_00 = (__this->fields).super.fSMSystem;
  if (cVar5 == '\0') {
    if (__this_00 != (LOLMini_FSMSystem_o *)0x0) {
      pLVar2 = (__this_00->fields).host;
      if (pLVar2 != (LOLMini_Actor_o *)0x0) {
        bVar1 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
        if ((bVar1 <= (pLVar2->klass->_2).typeHierarchyDepth) &&
           ((pLVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
            (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
          pLVar3 = (pLVar2->fields).attr;
          if (pLVar3 == (LOLMini_Attr_o *)0x0) goto LAB_180ece06b;
          fVar6 = (float)(pLVar2->fields).hp / (float)(pLVar3->fields).HP;
          if (fVar6 < DAT_182365d98) {
            pLVar4 = (pLVar2->fields).target;
            if (((pLVar4 != (LOLMini_Actor_o *)0x0) &&
                (bVar1 <= (pLVar4->klass->_2).typeHierarchyDepth)) &&
               ((pLVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
              pLVar3 = (pLVar4->fields).attr;
              if (pLVar3 == (LOLMini_Attr_o *)0x0) goto LAB_180ece06b;
              if ((float)(pLVar4->fields).hp / (float)(pLVar3->fields).HP < fVar6) {
                return;
              }
            }
            if (0x31 < (pLVar2->fields).aiLevel) {
              LOLMini_FSMSystem__PerformTransition(__this_00,5,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      return;
    }
  }
  else if (__this_00 != (LOLMini_FSMSystem_o *)0x0) {
    LOLMini_FSMSystem__PerformTransition(__this_00,3,(MethodInfo *)0x0);
    return;
  }
LAB_180ece06b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


