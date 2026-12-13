// ==== BuffSystem$$get_isCureInjured @ 1803ea4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuffSystem__get_isCureInjured(BuffSystem_o *__this,MethodInfo *method)

{
  return (__this->fields)._iscureinjured;
}


// ==== BuffSystem$$get_isCureLiji @ 1803ea500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuffSystem__get_isCureLiji(BuffSystem_o *__this,MethodInfo *method)

{
  return (__this->fields)._iscureliji;
}


// ==== BuffSystem$$set_isCureSick @ 180871550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__set_isCureSick(BuffSystem_o *__this,bool value,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  longlong lVar4;
  FrameWork_PlayerManager_o *__this_00;
  float fVar5;
  char cVar6;
  int32_t iVar7;
  TransitionPanel_o *pTVar8;
  longlong lVar9;
  PlayerDeBuffInfo_o *pPVar10;
  longlong lVar11;
  uint uVar12;
  bool bVar13;
  float fVar14;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar12 = 0;
  if (DAT_1826c4a6b == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd438 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd43c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a6b = '\x01';
  }
  (__this->fields)._iscuresick = value;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (value) {
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      pFVar3 = (pFVar2->fields).m_UIManager;
      if (pFVar3 == (FrameWork_UIManager_o *)0x0) {
        return;
      }
      pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar3,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Equality(pTVar8,0,0);
      if (cVar6 != '\0') {
        return;
      }
      bVar13 = false;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) &&
          (pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar3,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
          fVar5 = DAT_182365f50, pTVar8 != (TransitionPanel_o *)0x0)) &&
         (lVar4 = *(longlong *)&pTVar8[1].fields.super.isShowing, lVar4 != 0)) {
        lVar11 = 0x20;
        do {
          if ((int)*(uint *)(lVar4 + 0x18) <= (int)uVar12) {
            (__this->fields)._iscuresick = bVar13;
            return;
          }
          if (*(uint *)(lVar4 + 0x18) <= uVar12) goto LAB_18087199b;
          iVar1 = *(int *)(*(longlong *)(lVar4 + 0x10) + lVar11);
          if ((iVar1 == 6) || (iVar1 == 7)) {
            bVar13 = true;
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            iVar1 = OptionValue_TypeInfo->static_fields->sickCureTime;
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
               (__this_00 = (pFVar2->fields).m_PlayerManager,
               __this_00 == (FrameWork_PlayerManager_o *)0x0)) break;
            iVar7 = FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
            fVar14 = (float)iVar1 /
                     ((float)iVar7 * OptionValue_TypeInfo->static_fields->cureParam + fVar5);
            if (*(uint *)(lVar4 + 0x18) <= uVar12) goto LAB_18087199b;
            pPVar10 = BuffSystem__isHoldDebuff
                                (__this,*(int32_t *)(*(longlong *)(lVar4 + 0x10) + lVar11),
                                 (MethodInfo *)0x0);
            if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) break;
            if (fVar14 < (pPVar10->fields).TotalTime) {
              (pPVar10->fields).TotalTime = fVar14;
            }
            (__this->fields).curesickContintime = 6.0;
            if (*(uint *)(lVar4 + 0x18) <= uVar12) goto LAB_18087199b;
            lVar9 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + lVar11 + 8);
            if ((((lVar9 == 0) ||
                 (lVar9 = UnityEngine_GameObject__get_transform(lVar9,0), lVar9 == 0)) ||
                (lVar9 = UnityEngine_Transform__Find(lVar9,STR_cure_270b0c8), lVar9 == 0)) ||
               (lVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar9,0), lVar9 == 0)) break;
            UnityEngine_GameObject__SetActive(lVar9);
          }
          uVar12 = uVar12 + 1;
          lVar11 = lVar11 + 0x10;
        } while( true );
      }
    }
  }
  else if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar2->fields).m_UIManager;
    if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
      pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar3,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Equality(pTVar8,0,0);
      if (cVar6 == '\0') {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) &&
           (pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                               (pFVar3,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
           pTVar8 != (TransitionPanel_o *)0x0)) {
          lVar4 = *(longlong *)&pTVar8[1].fields.super.isShowing;
          uVar12 = 0;
          if (lVar4 != 0) {
            lVar11 = 0x20;
            do {
              if ((int)*(uint *)(lVar4 + 0x18) <= (int)uVar12) {
                (__this->fields).curesickContintime = 0.0;
                return;
              }
              if (*(uint *)(lVar4 + 0x18) <= uVar12) {
LAB_18087199b:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              iVar1 = *(int *)(*(longlong *)(lVar4 + 0x10) + lVar11);
              if ((iVar1 == 6) || (iVar1 == 7)) {
                lVar9 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + lVar11 + 8);
                if ((lVar9 == 0) ||
                   (((lVar9 = UnityEngine_GameObject__get_transform(lVar9,0), lVar9 == 0 ||
                     (lVar9 = UnityEngine_Transform__Find(lVar9,STR_cure_270b0c8,0), lVar9 == 0)) ||
                    (lVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                       (lVar9), lVar9 == 0)))) break;
                UnityEngine_GameObject__SetActive(lVar9);
              }
              uVar12 = uVar12 + 1;
              lVar11 = lVar11 + 0x10;
            } while( true );
          }
        }
        goto LAB_1808719a3;
      }
    }
    return;
  }
LAB_1808719a3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuffSystem$$set_isCureLiji @ 1808719b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__set_isCureLiji(BuffSystem_o *__this,bool value,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  longlong lVar4;
  FrameWork_PlayerManager_o *__this_00;
  float fVar5;
  char cVar6;
  int32_t iVar7;
  TransitionPanel_o *pTVar8;
  longlong lVar9;
  PlayerDeBuffInfo_o *pPVar10;
  longlong lVar11;
  uint uVar12;
  bool bVar13;
  float fVar14;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar12 = 0;
  if (DAT_1826c4aaa == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd430 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd434 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aaa = '\x01';
  }
  (__this->fields)._iscureliji = value;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (value) {
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      pFVar3 = (pFVar2->fields).m_UIManager;
      if (pFVar3 == (FrameWork_UIManager_o *)0x0) {
        return;
      }
      pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar3,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Equality(pTVar8,0,0);
      if (cVar6 != '\0') {
        return;
      }
      bVar13 = false;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) &&
          (pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar3,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
          fVar5 = DAT_182365f50, pTVar8 != (TransitionPanel_o *)0x0)) &&
         (lVar4 = *(longlong *)&pTVar8[1].fields.super.isShowing, lVar4 != 0)) {
        lVar11 = 0x20;
        do {
          if ((int)*(uint *)(lVar4 + 0x18) <= (int)uVar12) {
            (__this->fields)._iscureliji = bVar13;
            return;
          }
          if (*(uint *)(lVar4 + 0x18) <= uVar12) goto LAB_180871de6;
          if (*(int *)(lVar11 + *(longlong *)(lVar4 + 0x10)) == 0x2a) {
            bVar13 = true;
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            iVar1 = OptionValue_TypeInfo->static_fields->sickCureTime;
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
               (__this_00 = (pFVar2->fields).m_PlayerManager,
               __this_00 == (FrameWork_PlayerManager_o *)0x0)) break;
            iVar7 = FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
            fVar14 = (float)iVar1 /
                     ((float)iVar7 * OptionValue_TypeInfo->static_fields->cureParam + fVar5);
            if (*(uint *)(lVar4 + 0x18) <= uVar12) goto LAB_180871de6;
            pPVar10 = BuffSystem__isHoldDebuff
                                (__this,*(int32_t *)(*(longlong *)(lVar4 + 0x10) + lVar11),
                                 (MethodInfo *)0x0);
            if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) break;
            if (fVar14 < (pPVar10->fields).TotalTime) {
              (pPVar10->fields).TotalTime = fVar14;
            }
            (__this->fields).curelijiContintime = 6.0;
            if (*(uint *)(lVar4 + 0x18) <= uVar12) goto LAB_180871de6;
            lVar9 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + lVar11 + 8);
            if ((((lVar9 == 0) ||
                 (lVar9 = UnityEngine_GameObject__get_transform(lVar9,0), lVar9 == 0)) ||
                (lVar9 = UnityEngine_Transform__Find(lVar9,STR_cure_270b0c8), lVar9 == 0)) ||
               (lVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar9,0), lVar9 == 0)) break;
            UnityEngine_GameObject__SetActive(lVar9);
          }
          uVar12 = uVar12 + 1;
          lVar11 = lVar11 + 0x10;
        } while( true );
      }
    }
  }
  else if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar2->fields).m_UIManager;
    if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
      pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar3,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Equality(pTVar8,0,0);
      if (cVar6 == '\0') {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) &&
           (pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                               (pFVar3,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
           pTVar8 != (TransitionPanel_o *)0x0)) {
          lVar4 = *(longlong *)&pTVar8[1].fields.super.isShowing;
          uVar12 = 0;
          if (lVar4 != 0) {
            lVar11 = 0x20;
            do {
              if ((int)*(uint *)(lVar4 + 0x18) <= (int)uVar12) {
                (__this->fields).curelijiContintime = 0.0;
                return;
              }
              if (*(uint *)(lVar4 + 0x18) <= uVar12) {
LAB_180871de6:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              if (*(int *)(*(longlong *)(lVar4 + 0x10) + lVar11) == 0x2a) {
                lVar9 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + lVar11 + 8);
                if ((((lVar9 == 0) ||
                     (lVar9 = UnityEngine_GameObject__get_transform(lVar9,0), lVar9 == 0)) ||
                    (lVar9 = UnityEngine_Transform__Find(lVar9,STR_cure_270b0c8,0), lVar9 == 0)) ||
                   (lVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                      (lVar9), lVar9 == 0)) break;
                UnityEngine_GameObject__SetActive(lVar9);
              }
              uVar12 = uVar12 + 1;
              lVar11 = lVar11 + 0x10;
            } while( true );
          }
        }
        goto LAB_180871dee;
      }
    }
    return;
  }
LAB_180871dee:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuffSystem$$set_isCureInjured @ 180871e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__set_isCureInjured(BuffSystem_o *__this,bool value,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  longlong lVar4;
  FrameWork_PlayerManager_o *__this_00;
  float fVar5;
  char cVar6;
  int32_t iVar7;
  TransitionPanel_o *pTVar8;
  longlong lVar9;
  PlayerDeBuffInfo_o *pPVar10;
  longlong lVar11;
  uint uVar12;
  bool bVar13;
  float fVar14;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar12 = 0;
  if (DAT_1826c4acb == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd428 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd42c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4acb = '\x01';
  }
  (__this->fields)._iscureinjured = value;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
LAB_1808721e3:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_UIManager;
  if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
    pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (pFVar3,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Equality(pTVar8,0,0);
    if (cVar6 == '\0') {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((__this->fields)._iscureinjured == false) {
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) &&
           (pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                               (pFVar3,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
           pTVar8 != (TransitionPanel_o *)0x0)) {
          lVar4 = *(longlong *)&pTVar8[1].fields.super.isShowing;
          uVar12 = 0;
          if (lVar4 != 0) {
            lVar11 = 0x20;
            do {
              if ((int)*(uint *)(lVar4 + 0x18) <= (int)uVar12) {
                (__this->fields).cureInjuredContintime = 0.0;
                return;
              }
              if (*(uint *)(lVar4 + 0x18) <= uVar12) {
LAB_1808721db:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              iVar1 = *(int *)(*(longlong *)(lVar4 + 0x10) + lVar11);
              if ((iVar1 == 8) || (iVar1 == 9)) {
                lVar9 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + lVar11 + 8);
                if ((lVar9 == 0) ||
                   (((lVar9 = UnityEngine_GameObject__get_transform(lVar9,0), lVar9 == 0 ||
                     (lVar9 = UnityEngine_Transform__Find(lVar9,STR_cure_270b0c8,0), lVar9 == 0)) ||
                    (lVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                       (lVar9), lVar9 == 0)))) break;
                UnityEngine_GameObject__SetActive(lVar9);
              }
              uVar12 = uVar12 + 1;
              lVar11 = lVar11 + 0x10;
            } while( true );
          }
        }
      }
      else {
        bVar13 = false;
        if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) &&
            (pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar3,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
            fVar5 = DAT_182365f50, pTVar8 != (TransitionPanel_o *)0x0)) &&
           (lVar4 = *(longlong *)&pTVar8[1].fields.super.isShowing, lVar4 != 0)) {
          lVar11 = 0x20;
          do {
            if ((int)*(uint *)(lVar4 + 0x18) <= (int)uVar12) {
              (__this->fields)._iscureinjured = bVar13;
              return;
            }
            if (*(uint *)(lVar4 + 0x18) <= uVar12) goto LAB_1808721db;
            iVar1 = *(int *)(*(longlong *)(lVar4 + 0x10) + lVar11);
            if ((iVar1 == 8) || (iVar1 == 9)) {
              bVar13 = true;
              if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(OptionValue_TypeInfo);
              }
              iVar1 = OptionValue_TypeInfo->static_fields->sickCureTime;
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                 (__this_00 = (pFVar2->fields).m_PlayerManager,
                 __this_00 == (FrameWork_PlayerManager_o *)0x0)) break;
              iVar7 = FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
              fVar14 = (float)iVar1 /
                       ((float)iVar7 * OptionValue_TypeInfo->static_fields->cureParam + fVar5);
              if (*(uint *)(lVar4 + 0x18) <= uVar12) goto LAB_1808721db;
              pPVar10 = BuffSystem__isHoldDebuff
                                  (__this,*(int32_t *)(*(longlong *)(lVar4 + 0x10) + lVar11),
                                   (MethodInfo *)0x0);
              if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) break;
              if (fVar14 < (pPVar10->fields).TotalTime) {
                (pPVar10->fields).TotalTime = fVar14;
              }
              (__this->fields).cureInjuredContintime = 6.0;
              if (*(uint *)(lVar4 + 0x18) <= uVar12) goto LAB_1808721db;
              lVar9 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + lVar11 + 8);
              if ((((lVar9 == 0) ||
                   (lVar9 = UnityEngine_GameObject__get_transform(lVar9,0), lVar9 == 0)) ||
                  (lVar9 = UnityEngine_Transform__Find(lVar9,STR_cure_270b0c8), lVar9 == 0)) ||
                 (lVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                    (lVar9,0), lVar9 == 0)) break;
              UnityEngine_GameObject__SetActive(lVar9);
            }
            uVar12 = uVar12 + 1;
            lVar11 = lVar11 + 0x10;
          } while( true );
        }
      }
      goto LAB_1808721e3;
    }
  }
  return;
}


// ==== BuffSystem$$.ctor @ 1808721f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem___ctor(BuffSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a8d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd418 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd41c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a8d = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_PlayerDeBuffInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<PlayerDeBuffInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<PlayerDeBuffInfo>__ctor__);
  (__this->fields).CurBuffList = pSVar3;
  if (pSVar3 == (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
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
  (__this->fields).cureInjuredContintime = 0.0;
  (__this->fields).curesickContintime = 0.0;
  (__this->fields).curelijiContintime = 0.0;
  return;
}


// ==== BuffSystem$$Release @ 1808722c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__Release(BuffSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a75 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd400 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a75 = '\x01';
  }
  pSVar3 = (__this->fields).CurBuffList;
  if (pSVar3 == (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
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
  (__this->fields).cureInjuredContintime = 0.0;
  (__this->fields).curesickContintime = 0.0;
  (__this->fields).curelijiContintime = 0.0;
  BuffSystem__set_isCureSick(__this,false,(MethodInfo *)0x0);
  BuffSystem__set_isCureInjured(__this,false,(MethodInfo *)0x0);
  BuffSystem__set_isCureLiji(__this,false,(MethodInfo *)0x0);
  return;
}


// ==== BuffSystem$$CheckisHoldDebuff @ 1808723a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuffSystem__CheckisHoldDebuff(BuffSystem_o *__this,int32_t debuffid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c4adb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4adb = '\x01';
  }
  pSVar2 = (__this->fields).CurBuffList;
  if (pSVar2 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar4 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar5) {
        return false;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (lVar3 == 0) break;
      if (*(int *)(lVar3 + 0x10) == debuffid) {
        return true;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuffSystem$$AddNewDebuff @ 180872480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__AddNewDebuff(BuffSystem_o *__this,int32_t buffid,bool istips,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  FrameWork_PlayerManager_o *__this_01;
  int32_t state;
  bodyStateConfig_o *bodystate;
  PlayerDeBuffInfo_o *pPVar3;
  TransitionPanel_o *pTVar4;
  longlong *plVar5;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  GameMainPanel_o *__this_03;
  undefined8 uVar9;
  Il2CppObject *message;
  undefined8 uVar10;
  int32_t local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
LAB_1808724a7:
  do {
    if (DAT_1826c4ab3 == '\0') {
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3b8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3bc + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4ab3 = '\x01';
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
    goto LAB_180872928;
    bodystate = FrameWork_DataManager__GetbodyConfigByID(__this_00,buffid,(MethodInfo *)0x0);
    if (bodystate == (bodyStateConfig_o *)0x0) {
      local_78[0] = buffid;
      uVar9 = FUN_18011de60(int_TypeInfo,local_78);
      uVar10 = STR_buffid___0___bodystate__________270b1f0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      FUN_181694ea0(&local_70,uVar9);
      local_48 = (undefined4)local_70;
      uStack_44 = local_70._4_4_;
      uStack_40 = (undefined4)uStack_68;
      uStack_3c = uStack_68._4_4_;
      local_38 = (undefined4)local_60;
      uStack_34 = local_60._4_4_;
      uStack_30 = (undefined4)uStack_58;
      uStack_2c = uStack_58._4_4_;
      message = (Il2CppObject *)System_String__FormatHelper(0,uVar10,&local_48,0);
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(message,(MethodInfo *)0x0);
      return;
    }
    if (buffid == 6) {
      pPVar3 = BuffSystem__isHoldDebuff(__this,7,(MethodInfo *)0x0);
      if (pPVar3 != (PlayerDeBuffInfo_o *)0x0) {
        return;
      }
LAB_180872592:
      pPVar3 = BuffSystem__isHoldDebuff(__this,6,(MethodInfo *)0x0);
      if (pPVar3 != (PlayerDeBuffInfo_o *)0x0) {
        BuffSystem__RemoveNewDebuff(__this,6,false,(MethodInfo *)0x0);
        istips = true;
        buffid = 7;
        goto LAB_1808724a7;
      }
      if (buffid != 8) {
LAB_1808725ab:
        if (buffid != 9) break;
      }
    }
    else {
      if (buffid != 8) {
        if (buffid == 7) goto LAB_180872592;
        goto LAB_1808725ab;
      }
      pPVar3 = BuffSystem__isHoldDebuff(__this,9,(MethodInfo *)0x0);
      if (pPVar3 != (PlayerDeBuffInfo_o *)0x0) {
        return;
      }
    }
    pPVar3 = BuffSystem__isHoldDebuff(__this,8,(MethodInfo *)0x0);
    if (pPVar3 == (PlayerDeBuffInfo_o *)0x0) break;
    BuffSystem__RemoveNewDebuff(__this,8,false,(MethodInfo *)0x0);
    istips = true;
    buffid = 9;
  } while( true );
  pPVar3 = BuffSystem__isHoldDebuff(__this,buffid,(MethodInfo *)0x0);
  if (pPVar3 == (PlayerDeBuffInfo_o *)0x0) {
    if (((5 < buffid && buffid < 10) & istips) != 0) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 == (FrameWork_UIManager_o *)0x0))
      goto LAB_180872928;
      pTVar4 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar5 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar7 = (bodystate->fields).title;
      if (pars == (System_Object_array *)0x0) goto LAB_180872928;
      if ((pSVar7 != (System_String_o *)0x0) &&
         (lVar6 = FUN_18011e180(pSVar7,(((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pars->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pars->m_Items[0] = (Il2CppObject *)pSVar7;
      if ((__this_02 == (LanguageTools_o *)0x0) ||
         (pSVar7 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
         plVar5 == (longlong *)0x0)) goto LAB_180872928;
      if ((pSVar7 != (System_String_o *)0x0) &&
         (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)plVar5[3] == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar5[4] = (longlong)pSVar7;
      local_78[0] = 2;
      lVar6 = FUN_18011de60(int_TypeInfo,local_78);
      if ((lVar6 != 0) && (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)
         ) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (*(uint *)(plVar5 + 3) < 2) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar5[5] = lVar6;
      if (pTVar4 == (TransitionPanel_o *)0x0) goto LAB_180872928;
      (*(pTVar4->klass->vtable)._10_ShowPanel.methodPtr)(pTVar4,plVar5);
    }
    if ((bodystate->fields).isReferencePlayState == 1) {
      state = BuffSystem__GetStateByConfigId(__this,buffid,(MethodInfo *)0x0);
      if (state == 0xe) {
        BuffSystem__set_isCureSick(__this,false,(MethodInfo *)0x0);
      }
      else if (state == 0xd) {
        BuffSystem__set_isCureInjured(__this,false,(MethodInfo *)0x0);
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (__this_01 = (pFVar1->fields).m_PlayerManager,
         __this_01 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180872928;
      FrameWork_PlayerManager__AddPlayerBuff(__this_01,state,0,(MethodInfo *)0x0);
    }
    if ((bodystate->fields).isDebuff == 1) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 == (FrameWork_UIManager_o *)0x0)) ||
         (__this_03 = (GameMainPanel_o *)
                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar2,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
         __this_03 == (GameMainPanel_o *)0x0)) {
LAB_180872928:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      GameMainPanel__AddNewDebuff(__this_03,buffid,false,(MethodInfo *)0x0);
    }
    BuffSystem__AddDeBuff(__this,buffid,bodystate,(MethodInfo *)0x0);
  }
  return;
}


// ==== BuffSystem$$RemoveNewDebuff @ 180872980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__RemoveNewDebuff(BuffSystem_o *__this,int32_t buffid,bool istip,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar3;
  PlayerDeBuffInfo_array *pPVar4;
  FrameWork_PlayerManager_o *pFVar5;
  AttitudeSystem_o *__this_01;
  uint uVar6;
  PlayerDeBuffInfo_o *pPVar7;
  bodyStateConfig_o *pbVar8;
  TransitionPanel_o *pTVar9;
  longlong *plVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  longlong lVar13;
  System_String_o *pSVar14;
  longlong lVar15;
  GameMainPanel_o *__this_02;
  Il2CppObject *message;
  undefined8 uVar16;
  uint uVar17;
  int local_res10 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar17 = 0;
  while( true ) {
    if (DAT_1826c4aaf == '\0') {
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd410 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd414 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4aaf = '\x01';
    }
    if (((buffid == 6) || (buffid == 8)) &&
       (pPVar7 = BuffSystem__isHoldDebuff(__this,buffid + 1,(MethodInfo *)0x0),
       pPVar7 != (PlayerDeBuffInfo_o *)0x0)) {
      BuffSystem__RemoveNewDebuff(__this,buffid + 1,true,(MethodInfo *)0x0);
      BuffSystem__AddNewDebuff(__this,buffid,true,(MethodInfo *)0x0);
      return;
    }
    if (((buffid != 7) && (buffid != 9)) ||
       (pPVar7 = BuffSystem__isHoldDebuff(__this,buffid + -1,(MethodInfo *)0x0),
       pPVar7 == (PlayerDeBuffInfo_o *)0x0)) break;
    istip = true;
    buffid = buffid + -1;
  }
  pPVar7 = BuffSystem__isHoldDebuff(__this,buffid,(MethodInfo *)0x0);
  if ((pPVar7 == (PlayerDeBuffInfo_o *)0x0) && (3 < buffid - 2U)) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
  goto LAB_180873010;
  pbVar8 = FrameWork_DataManager__GetbodyConfigByID(__this_00,buffid,(MethodInfo *)0x0);
  if (pbVar8 == (bodyStateConfig_o *)0x0) {
    local_res10[0] = buffid;
    uVar16 = FUN_18011de60(int_TypeInfo,local_res10);
    message = (Il2CppObject *)
              System_String__Format(STR_buffid___0___bodystate__________270b1f0,uVar16,0);
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Log__Error(message,(MethodInfo *)0x0);
    return;
  }
  if ((pbVar8->fields).isReferencePlayState == 1) {
    uVar6 = BuffSystem__GetStateByConfigId(__this,buffid,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar1->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_180873010;
    FrameWork_PlayerManager__RemovePlayerBuff(pFVar5,uVar6,0,(MethodInfo *)0x0);
    if ((istip != false) &&
       (((uVar6 < 0xf && ((0x4402U >> (uVar6 & 0x1f) & 1) != 0)) || (uVar6 == 0xd)))) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 == (FrameWork_UIManager_o *)0x0))
      goto LAB_180873010;
      pTVar9 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar10 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar12 == (System_Object_array *)0x0) goto LAB_180873010;
      if ((STR____270abd8 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR____270abd8,(((pSVar12->obj).klass)->_1).element_class),
         lVar13 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if ((int)pSVar12->max_length == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pSVar12->m_Items[0] = STR____270abd8;
      if ((pLVar11 == (LanguageTools_o *)0x0) ||
         (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
         plVar10 == (longlong *)0x0)) goto LAB_180873010;
      if ((pSVar14 != (System_String_o *)0x0) &&
         (lVar13 = FUN_18011e180(pSVar14,*(undefined8 *)(*plVar10 + 0x40)), lVar13 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if ((int)plVar10[3] == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      plVar10[4] = (longlong)pSVar14;
      local_res10[0] = 1;
      lVar13 = FUN_18011de60(int_TypeInfo,local_res10);
      if ((lVar13 != 0) &&
         (lVar15 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar10 + 0x40)), lVar15 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if (*(uint *)(plVar10 + 3) < 2) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      goto LAB_180872deb;
    }
  }
  else if ((istip != false) && (buffid == 0x2a)) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 == (FrameWork_UIManager_o *)0x0))
    goto LAB_180873010;
    pTVar9 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar10 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar12 == (System_Object_array *)0x0) goto LAB_180873010;
    if ((STR____270abd8 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(STR____270abd8,(((pSVar12->obj).klass)->_1).element_class),
       lVar13 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar12->m_Items[0] = STR____270abd8;
    if ((pLVar11 == (LanguageTools_o *)0x0) ||
       (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
       plVar10 == (longlong *)0x0)) goto LAB_180873010;
    if ((pSVar14 != (System_String_o *)0x0) &&
       (lVar13 = FUN_18011e180(pSVar14,*(undefined8 *)(*plVar10 + 0x40)), lVar13 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)plVar10[3] == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    plVar10[4] = (longlong)pSVar14;
    local_res10[0] = 1;
    lVar13 = FUN_18011de60(int_TypeInfo,local_res10);
    if ((lVar13 != 0) &&
       (lVar15 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar10 + 0x40)), lVar15 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if (*(uint *)(plVar10 + 3) < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
LAB_180872deb:
    plVar10[5] = lVar13;
    if (pTVar9 == (TransitionPanel_o *)0x0) goto LAB_180873010;
    (*(pTVar9->klass->vtable)._10_ShowPanel.methodPtr)
              (pTVar9,plVar10,(pTVar9->klass->vtable)._10_ShowPanel.method);
  }
  if ((pbVar8->fields).isDebuff == 1) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 == (FrameWork_UIManager_o *)0x0)) ||
       (__this_02 = (GameMainPanel_o *)
                    FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar2,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
       __this_02 == (GameMainPanel_o *)0x0)) goto LAB_180873010;
    GameMainPanel__RemoveNewDebuff(__this_02,buffid,(MethodInfo *)0x0);
  }
  if (DAT_1826c4a8c == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd408 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd40c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a8c = '\x01';
  }
  pSVar3 = (__this->fields).CurBuffList;
  if (pSVar3 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
    uVar6 = (pSVar3->fields)._size;
    lVar13 = 0x20;
    while( true ) {
      if ((int)uVar6 <= (int)uVar17) {
        return;
      }
      if (uVar6 <= uVar17) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar4 = (pSVar3->fields)._items;
      lVar15 = *(longlong *)((longlong)pPVar4->m_Items + lVar13 + -0x20);
      if (lVar15 == 0) goto LAB_180873010;
      if (*(int *)(lVar15 + 0x10) == buffid) break;
      uVar17 = uVar17 + 1;
      lVar13 = lVar13 + 8;
    }
    pPVar7 = pPVar4->m_Items[(int)uVar17];
    if (pPVar7 != (PlayerDeBuffInfo_o *)0x0) {
      if ((pPVar7->fields).fuctionType == 2) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar5 = (pFVar1->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
           || (__this_01 = (pFVar5->fields).GetattitudeSystem, __this_01 == (AttitudeSystem_o *)0x0)
           ) goto LAB_180873010;
        AttitudeSystem__DebuffChange(__this_01,-(pPVar7->fields).parameter,(MethodInfo *)0x0);
      }
      pSVar3 = (__this->fields).CurBuffList;
      if (pSVar3 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar3,uVar17,Method_System_Collections_Generic_List<PlayerDeBuffInfo>_RemoveAt__
                  );
        return;
      }
    }
  }
LAB_180873010:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuffSystem$$ClearAllDebuff @ 1808730e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__ClearAllDebuff(BuffSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t buffid;
  int iVar2;
  longlong lVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  AttitudeSystem_o *__this_00;
  FrameWork_DataManager_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  int32_t state;
  bodyStateConfig_o *pbVar6;
  GameMainPanel_o *__this_03;
  undefined8 uVar7;
  Il2CppObject *message;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar8;
  uint uVar9;
  longlong lVar10;
  int32_t local_res8 [2];
  
  if (DAT_1826c4ae7 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ae7 = '\x01';
  }
  uVar9 = 0;
  pSVar8 = (__this->fields).CurBuffList;
  if (pSVar8 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
    lVar10 = 0x20;
    while( true ) {
      if ((pSVar8->fields)._size <= (int)uVar9) {
        iVar2 = (pSVar8->fields)._size;
        if (0 < iVar2) {
          System_Array__Clear((pSVar8->fields)._items,0,iVar2,0);
          (pSVar8->fields)._size = 0;
        }
        piVar1 = &(pSVar8->fields)._version;
        *piVar1 = *piVar1 + 1;
        return;
      }
      if (pSVar8 == (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) break;
      if ((uint)(pSVar8->fields)._size <= uVar9) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
      if (lVar3 == 0) break;
      buffid = *(int32_t *)(lVar3 + 0x10);
      if (*(int *)(lVar3 + 0x1c) == 2) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
           || (__this_00 = (pFVar5->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0)
           ) break;
        AttitudeSystem__DebuffChange(__this_00,-*(int *)(lVar3 + 0x20),(MethodInfo *)0x0);
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (__this_01 = (pFVar4->fields).m_DataManager, __this_01 == (FrameWork_DataManager_o *)0x0))
      break;
      pbVar6 = FrameWork_DataManager__GetbodyConfigByID(__this_01,buffid,(MethodInfo *)0x0);
      if (pbVar6 == (bodyStateConfig_o *)0x0) {
        local_res8[0] = buffid;
        uVar7 = FUN_18011de60(int_TypeInfo,local_res8);
        message = (Il2CppObject *)
                  System_String__Format(STR_buffid___0___bodystate__________270b1f0,uVar7,0);
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(message,(MethodInfo *)0x0);
        return;
      }
      if ((pbVar6->fields).isReferencePlayState == 1) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
        break;
        state = BuffSystem__GetStateByConfigId(__this,buffid,(MethodInfo *)0x0);
        FrameWork_PlayerManager__RemovePlayerBuff(pFVar5,state,0,(MethodInfo *)0x0);
      }
      if ((pbVar6->fields).isDebuff == 1) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
            (__this_02 = (pFVar4->fields).m_UIManager, __this_02 == (FrameWork_UIManager_o *)0x0))
           || (__this_03 = (GameMainPanel_o *)
                           FrameWork_UIManager__GetPanel<TransitionPanel>
                                     (__this_02,7,
                                      Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
              __this_03 == (GameMainPanel_o *)0x0)) break;
        GameMainPanel__RemoveNewDebuff(__this_03,buffid,(MethodInfo *)0x0);
      }
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 8;
      pSVar8 = (__this->fields).CurBuffList;
      if (pSVar8 == (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuffSystem$$GetStateByConfigId @ 180873390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuffSystem__GetStateByConfigId(BuffSystem_o *__this,int32_t configid,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = 0;
  switch(configid) {
  case 1:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    goto switchD_1808733af_caseD_1;
  case 2:
    return 8;
  case 3:
    return 0xb;
  case 4:
    return 0xf;
  case 5:
    return 0x10;
  case 6:
    return 1;
  case 7:
    return 0xe;
  case 8:
    return 10;
  case 9:
    return 0xd;
  case 0xe:
    return 9;
  default:
    if (configid == 0x18) {
      return 0xc;
    }
    if (configid == 0x1f) {
      iVar1 = 0x11;
    }
    else {
      if (configid == 0x20) {
        return 0x12;
      }
      if (configid == 0x21) {
        return 0x13;
      }
      if (configid == 0x22) {
        return 0x14;
      }
    }
switchD_1808733af_caseD_1:
    return iVar1;
  }
}


// ==== BuffSystem$$AddDeBuff @ 180873490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__AddDeBuff
               (BuffSystem_o *__this,int32_t BuffID,bodyStateConfig_o *bodystate,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar2;
  longlong lVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  System_String_o *pSVar6;
  AttitudeSystem_o *__this_00;
  int32_t iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a64 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a64 = '\x01';
  }
  if (BuffID - 2U < 4) {
    return;
  }
  uVar11 = 0;
  pSVar2 = (__this->fields).CurBuffList;
  if (pSVar2 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar12 = 0x20;
    for (; (int)uVar11 < (int)uVar1; uVar11 = uVar11 + 1) {
      if (uVar1 <= uVar11) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar12 + -0x20);
      if (lVar3 == 0) goto LAB_180873723;
      if (*(int *)(lVar3 + 0x10) == BuffID) {
        return;
      }
      lVar12 = lVar12 + 8;
    }
    lVar12 = FUN_18011e230(PlayerDeBuffInfo_TypeInfo);
    if (lVar12 != 0) {
      *(int32_t *)(lVar12 + 0x10) = BuffID;
      if (BuffID - 6U < 4) {
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        iVar8 = OptionValue_TypeInfo->static_fields->sickDefaultTime;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
        goto LAB_180873723;
        iVar7 = FrameWork_PlayerManager__get_physiqueLevel(pFVar5,(MethodInfo *)0x0);
        *(float *)(lVar12 + 0x14) =
             (float)iVar8 /
             ((float)iVar7 * OptionValue_TypeInfo->static_fields->cureParam + DAT_182365f50);
        *(undefined4 *)(lVar12 + 0x18) = 0;
        if (bodystate == (bodyStateConfig_o *)0x0) goto LAB_180873723;
      }
      else {
        if (bodystate == (bodyStateConfig_o *)0x0) goto LAB_180873723;
        pSVar6 = (bodystate->fields).lastTime;
        uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar8 = System_Number__ParseInt32(pSVar6,7,uVar10);
        *(float *)(lVar12 + 0x14) = (float)(iVar8 * 0x3c);
        *(undefined4 *)(lVar12 + 0x18) = 0;
      }
      pSVar6 = (bodystate->fields).fuctionTypeArray;
      uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar9 = System_Number__ParseInt32(pSVar6,7,uVar10);
      *(undefined4 *)(lVar12 + 0x1c) = uVar9;
      pSVar6 = (bodystate->fields).parameterArray;
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar7 = System_Number__ParseInt32(pSVar6,7);
      *(int32_t *)(lVar12 + 0x20) = iVar7;
      if (*(int *)(lVar12 + 0x1c) == 2) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
           || (__this_00 = (pFVar5->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0)
           ) goto LAB_180873723;
        AttitudeSystem__DebuffChange(__this_00,iVar7,(MethodInfo *)0x0);
      }
      pSVar2 = (__this->fields).CurBuffList;
      if (pSVar2 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar2,lVar12,Method_System_Collections_Generic_List<PlayerDeBuffInfo>_Add__);
        return;
      }
    }
  }
LAB_180873723:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuffSystem$$RemoveDeBuff @ 180873730

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__RemoveDeBuff(BuffSystem_o *__this,int32_t Buffid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar2;
  PlayerDeBuffInfo_array *pPVar3;
  longlong lVar4;
  PlayerDeBuffInfo_o *pPVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  AttitudeSystem_o *__this_00;
  longlong lVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c4a8c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd408 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd40c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a8c = '\x01';
  }
  pSVar2 = (__this->fields).CurBuffList;
  if (pSVar2 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar8 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar9) {
        return;
      }
      if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pPVar3->m_Items + lVar8 + -0x20);
      if (lVar4 == 0) goto LAB_18087385f;
      if (*(int *)(lVar4 + 0x10) == Buffid) break;
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 8;
    }
    pPVar5 = pPVar3->m_Items[(int)uVar9];
    if (pPVar5 != (PlayerDeBuffInfo_o *)0x0) {
      if ((pPVar5->fields).fuctionType == 2) {
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0))
           || (__this_00 = (pFVar7->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0)
           ) goto LAB_18087385f;
        AttitudeSystem__DebuffChange(__this_00,-(pPVar5->fields).parameter,(MethodInfo *)0x0);
      }
      pSVar2 = (__this->fields).CurBuffList;
      if (pSVar2 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar2,uVar9,Method_System_Collections_Generic_List<PlayerDeBuffInfo>_RemoveAt__)
        ;
        return;
      }
    }
  }
LAB_18087385f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuffSystem$$isHoldDebuff @ 180873870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PlayerDeBuffInfo_o *
BuffSystem__isHoldDebuff(BuffSystem_o *__this,int32_t buffid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar2;
  PlayerDeBuffInfo_array *pPVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c4ab8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd420 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd424 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ab8 = '\x01';
  }
  pSVar2 = (__this->fields).CurBuffList;
  if (pSVar2 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (PlayerDeBuffInfo_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pPVar3->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      if (*(int *)(lVar4 + 0x10) == buffid) {
        return pPVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuffSystem$$ModifyPlayerAttribute @ 180873950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__ModifyPlayerAttribute
               (BuffSystem_o *__this,int32_t attribute,float changeValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *__this_00;
  PlayerConf_o *pPVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  FrameWork_MessageManager_o *__this_01;
  char cVar5;
  System_Object_array *pParam;
  float fVar6;
  float fVar7;
  
  if (DAT_1826c4aae == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3e0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aae = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_180873c7c;
  __this_00 = (pFVar2->fields).PlayerConf;
  if (attribute == 1) {
    if (0.0 <= changeValue) {
      if (__this_00 != (PlayerConf_o *)0x0) goto LAB_180873a42;
    }
    else if (__this_00 != (PlayerConf_o *)0x0) {
      fVar6 = (__this_00->fields)._stamina;
      if (fVar6 < DAT_1823663b4) {
        return;
      }
      fVar6 = fVar6 + changeValue;
      if (fVar6 < DAT_1823663b4) {
        changeValue = changeValue + (DAT_1823663b4 - fVar6);
      }
LAB_180873a42:
      fVar7 = changeValue + (__this_00->fields)._stamina;
      (__this_00->fields)._stamina = fVar7;
      fVar6 = (__this_00->fields)._maxstamina;
      if (fVar6 < fVar7) {
        (__this_00->fields)._stamina = fVar6;
        fVar7 = fVar6;
      }
      if (fVar7 < 0.0) {
        (__this_00->fields)._stamina = 0.0;
        if (fVar6 < 0.0) {
          (__this_00->fields)._stamina = fVar6;
          return;
        }
        return;
      }
      return;
    }
    goto LAB_180873c7c;
  }
  if (attribute == 0xc) {
    if (__this_00 == (PlayerConf_o *)0x0) goto LAB_180873c7c;
    PlayerConf__set_Hygiene(__this_00,changeValue + (__this_00->fields)._hygiene,(MethodInfo *)0x0);
    fVar6 = (__this_00->fields)._hygiene;
    fVar7 = DAT_1823666f8;
    if ((DAT_1823666f8 < fVar6) || (fVar7 = 0.0, fVar6 < 0.0)) {
      PlayerConf__set_Hygiene(__this_00,fVar7,(MethodInfo *)0x0);
    }
  }
  else {
    if (attribute != 0xd) {
      if (attribute != 0xe) {
        return;
      }
      if (0.0 <= changeValue) {
        if (__this_00 == (PlayerConf_o *)0x0) goto LAB_180873c7c;
      }
      else {
        if (__this_00 == (PlayerConf_o *)0x0) goto LAB_180873c7c;
        fVar6 = (__this_00->fields)._healthy;
        if (fVar6 < DAT_1823665e0) {
          return;
        }
        fVar6 = fVar6 + changeValue;
        if (fVar6 < DAT_1823665e0) {
          changeValue = changeValue + (DAT_1823665e0 - fVar6);
        }
      }
      (__this_00->fields)._healthy = changeValue + (__this_00->fields)._healthy;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
          && (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) &&
         (pSVar4 = (pPVar3->fields).unlabellist,
         pSVar4 != (System_Collections_Generic_List_int__o *)0x0)) {
        cVar5 = FUN_180002540(pSVar4,0xbbb);
        if ((cVar5 != '\0') && (DAT_1823666e4 < (__this_00->fields)._healthy)) {
          (__this_00->fields)._healthy = 80.0;
        }
        fVar6 = (__this_00->fields)._healthy;
        if (DAT_1823666f8 < fVar6) {
          (__this_00->fields)._healthy = 100.0;
          return;
        }
        if (fVar6 < 0.0) {
          (__this_00->fields)._healthy = 0.0;
          return;
        }
        return;
      }
      goto LAB_180873c7c;
    }
    if (__this_00 == (PlayerConf_o *)0x0) goto LAB_180873c7c;
    fVar6 = PlayerConf__get_Clean(__this_00,(MethodInfo *)0x0);
    PlayerConf__set_Clean(__this_00,fVar6 + changeValue,(MethodInfo *)0x0);
    fVar7 = PlayerConf__get_Clean(__this_00,(MethodInfo *)0x0);
    fVar6 = DAT_1823666f8;
    if (fVar7 <= DAT_1823666f8) {
      fVar7 = PlayerConf__get_Clean(__this_00,(MethodInfo *)0x0);
      fVar6 = 0.0;
      if (0.0 <= fVar7) goto LAB_180873bda;
    }
    PlayerConf__set_Clean(__this_00,fVar6,(MethodInfo *)0x0);
  }
LAB_180873bda:
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_01 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
    if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x1393,pParam,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180873c7c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuffSystem$$ProcessNightDebuffResult @ 180873c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__ProcessNightDebuffResult(BuffSystem_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int buffid;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  UnityEngine_GameObject_o *pUVar5;
  staminaSlider_o *__this_01;
  MentailyShowDetail_o *__this_02;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar6;
  TransitionPanel_o *pTVar7;
  undefined8 uVar8;
  System_Object_array *pParam;
  Il2CppObject *pIVar9;
  longlong lVar10;
  FrameWork_MessageManager_o *__this_03;
  uint uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  undefined4 local_res18 [4];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4a8f == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3f4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a8f = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pTVar7 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0 &&
        (pPVar4 = (pFVar3->fields).PlayerConf, pTVar7 != (TransitionPanel_o *)0x0)))) {
      if (DAT_1826c4c3e == '\0') {
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25528 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2552c + DAT_1826bf490),
                      &local_58);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4c3e = '\x01';
      }
      pUVar5 = (pTVar7->fields).BlackObj;
      if (pPVar4 != (PlayerConf_o *)0x0) {
        fVar13 = (pPVar4->fields)._money;
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar13 = Tools__FloatToN2(fVar13,(MethodInfo *)0x0);
        uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar8 = System_Number__FormatSingle(fVar13,0,uVar8,0);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          (*pUVar5->klass[4]._1.byval_arg.data)(pUVar5,uVar8);
          __this_01 = (staminaSlider_o *)pTVar7[1].fields.BlackObj;
          if (__this_01 != (staminaSlider_o *)0x0) {
            staminaSlider__ShowStamina(__this_01,(int)(pPVar4->fields)._stamina,(MethodInfo *)0x0);
            __this_02 = (MentailyShowDetail_o *)pTVar7[1].fields.WhiteObj;
            if (__this_02 != (MentailyShowDetail_o *)0x0) {
              MentailyShowDetail__ShowHealthy
                        (__this_02,(int)(pPVar4->fields)._healthy,(MethodInfo *)0x0);
              fVar13 = DAT_182366658;
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar3 = (pFVar2->fields).m_PlayerManager,
                  pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
                pfVar1 = &(pPVar4->fields)._hygiene;
                if (*pfVar1 <= DAT_182366658 && DAT_182366658 != *pfVar1) {
                  BuffSystem__AddNewDebuff(__this,0xd,true,(MethodInfo *)0x0);
                }
                else {
                  BuffSystem__RemoveNewDebuff(__this,0xd,true,(MethodInfo *)0x0);
                }
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar3 = (pFVar2->fields).m_PlayerManager,
                    pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
                  fVar14 = PlayerConf__get_Clean(pPVar4,(MethodInfo *)0x0);
                  if (fVar14 < fVar13) {
                    BuffSystem__AddNewDebuff(__this,0xc,true,(MethodInfo *)0x0);
                  }
                  else {
                    BuffSystem__RemoveNewDebuff(__this,0xc,true,(MethodInfo *)0x0);
                  }
                  pSVar6 = (__this->fields).CurBuffList;
                  if (pSVar6 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
                    uVar11 = (pSVar6->fields)._size - 1;
                    if (-1 < (int)uVar11) {
                      lVar12 = (longlong)(int)uVar11 * 8 + 0x20;
                      do {
                        pSVar6 = (__this->fields).CurBuffList;
                        if (pSVar6 == (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0)
                        goto LAB_180874138;
                        if ((uint)(pSVar6->fields)._size <= uVar11) {
                    /* WARNING: Subroutine does not return */
                          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                        }
                        lVar10 = *(longlong *)
                                  ((longlong)((pSVar6->fields)._items)->m_Items + lVar12 + -0x20);
                        if (lVar10 == 0) goto LAB_180874138;
                        buffid = *(int *)(lVar10 + 0x10);
                        if (((3 < buffid - 6U) && (*(float *)(lVar10 + 0x14) != 0.0)) &&
                           (*(float *)(lVar10 + 0x14) <= *(float *)(lVar10 + 0x18))) {
                          if (buffid == 6) {
                            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180874138;
                            __this_03 = (pFVar2->fields).m_MessageManager;
                            pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            local_res18[0] = 0;
                            pIVar9 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
                            if (pParam == (System_Object_array *)0x0) goto LAB_180874138;
                            if ((pIVar9 != (Il2CppObject *)0x0) &&
                               (lVar10 = FUN_18011e180(pIVar9,(((pParam->obj).klass)->_1).
                                                              element_class), lVar10 == 0)) {
                              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar8,0);
                            }
                            if ((int)pParam->max_length == 0) {
                              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar8,0);
                            }
                          }
                          else {
                            if (buffid != 8) {
                              BuffSystem__RemoveNewDebuff(__this,buffid,true,(MethodInfo *)0x0);
                              goto LAB_1808740f5;
                            }
                            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180874138;
                            __this_03 = (pFVar2->fields).m_MessageManager;
                            pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            local_res18[0] = 2;
                            pIVar9 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
                            if (pParam == (System_Object_array *)0x0) goto LAB_180874138;
                            if ((pIVar9 != (Il2CppObject *)0x0) &&
                               (lVar10 = FUN_18011e180(pIVar9,(((pParam->obj).klass)->_1).
                                                              element_class), lVar10 == 0)) {
                              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar8,0);
                            }
                            if ((int)pParam->max_length == 0) {
                              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar8,0);
                            }
                          }
                          pParam->m_Items[0] = pIVar9;
                          if (__this_03 == (FrameWork_MessageManager_o *)0x0) goto LAB_180874138;
                          FrameWork_MessageManager__DelayDispatchMessage
                                    (__this_03,0xbbc,pParam,(MethodInfo *)0x0);
                        }
LAB_1808740f5:
                        lVar12 = lVar12 + -8;
                        uVar11 = uVar11 - 1;
                      } while (-1 < (int)uVar11);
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
  }
LAB_180874138:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuffSystem$$NightDebuffCheck @ 180874170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__NightDebuffCheck(BuffSystem_o *__this,int32_t fiveMinutes,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *p;
  AttitudeSystem_o *__this_00;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  FriendInfo_o *pFVar6;
  PlayerConf_o *pPVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar9;
  PlayerDeBuffInfo_o *curbuffinfo;
  float fVar10;
  char cVar11;
  int32_t iVar12;
  EmotionSystem_o *pEVar13;
  uint uVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  
  if (DAT_1826c4a89 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3e8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a89 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (p = (pFVar2->fields).m_PlayerManager, p == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (p->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0))
  goto LAB_1808745b2;
  iVar12 = AttitudeSystem__GetAttitudeChangeValue(__this_00,(MethodInfo *)0x0);
  fVar10 = DAT_1823665bc;
  if (iVar12 != 0) {
    BuffSystem__ModifyPlayerAttribute
              (__this,0xe,((float)iVar12 / DAT_1823665bc) * (float)fiveMinutes,(MethodInfo *)0x0);
  }
  fVar17 = DAT_182365d04;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0 ||
      (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0)))) goto LAB_1808745b2;
  iVar1 = (pPVar5->fields).clothesAddLabelId;
  if (iVar1 == 0xfa6) {
    pEVar13 = (p->fields).emotionSystem;
    if (pEVar13 == (EmotionSystem_o *)0x0) goto LAB_1808745b2;
    fVar16 = (float)fiveMinutes * DAT_182365d04;
LAB_1808742fe:
    EmotionSystem__ChangeEmotion(pEVar13,fVar16,(MethodInfo *)0x0);
  }
  else if (iVar1 == 0xfa7) {
    pEVar13 = (p->fields).emotionSystem;
    if (pEVar13 == (EmotionSystem_o *)0x0) goto LAB_1808745b2;
    fVar16 = (float)fiveMinutes * DAT_182365d98;
    goto LAB_1808742fe;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     ((pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0 &&
      (pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0)))) {
    pFVar6 = (pPVar5->fields).curFriend;
    if ((pFVar6 != (FriendInfo_o *)0x0) && ((pFVar6->fields).npcid == 0x7ef4)) {
      pEVar13 = (p->fields).emotionSystem;
      if (pEVar13 == (EmotionSystem_o *)0x0) goto LAB_1808745b2;
      EmotionSystem__ChangeEmotion(pEVar13,(float)fiveMinutes * fVar17,(MethodInfo *)0x0);
    }
    BuffSystem__CheckEmotion(__this,fiveMinutes,p,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pPVar7 = (pFVar3->fields).PlayerConf, pPVar7 != (PlayerConf_o *)0x0)) &&
       (pSVar8 = (pPVar7->fields).unlabellist,
       pSVar8 != (System_Collections_Generic_List_int__o *)0x0)) {
      fVar17 = (float)fiveMinutes;
      cVar11 = FUN_180002540(pSVar8,0x3f9);
      if (cVar11 == '\0') {
        BuffSystem__ModifyPlayerAttribute(__this,1,fVar17 * _DAT_182366910,(MethodInfo *)0x0);
      }
      fVar16 = fVar17 * _DAT_182366910;
      BuffSystem__ModifyPlayerAttribute(__this,0xc,fVar16,(MethodInfo *)0x0);
      BuffSystem__ModifyPlayerAttribute(__this,0xd,fVar16,(MethodInfo *)0x0);
      pSVar9 = (__this->fields).CurBuffList;
      if (pSVar9 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
        uVar14 = (pSVar9->fields)._size - 1;
        if (-1 < (int)uVar14) {
          lVar15 = (longlong)(int)uVar14 * 8 + 0x20;
          do {
            pSVar9 = (__this->fields).CurBuffList;
            if (pSVar9 == (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0)
            goto LAB_1808745b2;
            if ((uint)(pSVar9->fields)._size <= uVar14) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            curbuffinfo = *(PlayerDeBuffInfo_o **)
                           ((longlong)((pSVar9->fields)._items)->m_Items + lVar15 + -0x20);
            if (curbuffinfo == (PlayerDeBuffInfo_o *)0x0) goto LAB_1808745b2;
            fVar16 = (float)(curbuffinfo->fields).parameter / fVar10;
            iVar1 = (curbuffinfo->fields).fuctionType;
            if (iVar1 == 1) {
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar3 = (pFVar2->fields).m_PlayerManager,
                  pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                 ((pPVar7 = (pFVar3->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0 ||
                  (pSVar8 = (pPVar7->fields).unlabellist,
                  pSVar8 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_1808745b2;
              cVar11 = FUN_180002540(pSVar8,0x3f9);
              if (cVar11 == '\0') {
                BuffSystem__ModifyPlayerAttribute(__this,1,fVar17 * fVar16,(MethodInfo *)0x0);
              }
            }
            else if (((iVar1 != 2) && (iVar1 != 3)) && (iVar1 == 4)) {
              pEVar13 = (p->fields).emotionSystem;
              if (pEVar13 == (EmotionSystem_o *)0x0) goto LAB_1808745b2;
              EmotionSystem__ChangeEmotion(pEVar13,fVar17 * fVar16,(MethodInfo *)0x0);
            }
            if ((curbuffinfo->fields).DeBuffid - 6U < 4) {
              BuffSystem__ProcessSickAndInjured(__this,curbuffinfo,fiveMinutes,(MethodInfo *)0x0);
            }
            else {
              (curbuffinfo->fields).DurationTime =
                   (float)(fiveMinutes * 5) + (curbuffinfo->fields).DurationTime;
            }
            lVar15 = lVar15 + -8;
            uVar14 = uVar14 - 1;
          } while (-1 < (int)uVar14);
        }
        return;
      }
    }
  }
LAB_1808745b2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuffSystem$$ProcessSickAndInjured @ 1808745c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__ProcessSickAndInjured
               (BuffSystem_o *__this,PlayerDeBuffInfo_o *curbuffinfo,int32_t FiveMinutes,
               MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  FrameWork_MessageManager_o *pFVar6;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  undefined4 local_res10 [2];
  
  if (DAT_1826c4ab6 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3f8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ab6 = '\x01';
  }
  fVar12 = DAT_182365d04;
  if (curbuffinfo == (PlayerDeBuffInfo_o *)0x0) goto LAB_1808749b9;
  if ((curbuffinfo->fields).DeBuffid - 6U < 2) {
    if ((__this->fields)._iscuresick == false) {
LAB_1808746cf:
      fVar11 = (float)FiveMinutes * DAT_182365d04;
    }
    else {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
         || (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0))
      goto LAB_1808749b9;
      if ((pPVar5->fields).clothesAddLabelId != 0xfa4) goto LAB_1808746cf;
      fVar11 = (float)FiveMinutes * _DAT_182365d70;
    }
    fVar11 = (curbuffinfo->fields).TotalTime - fVar11;
    (curbuffinfo->fields).TotalTime = fVar11;
    if (fVar11 <= 0.0) {
      if ((curbuffinfo->fields).DeBuffid == 6) {
        BuffSystem__set_isCureSick(__this,false,(MethodInfo *)0x0);
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1808749b9;
      pFVar6 = (pFVar2->fields).m_MessageManager;
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10[0] = 0;
      pIVar8 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res10);
      if (pSVar7 == (System_Object_array *)0x0) goto LAB_1808749b9;
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar7->m_Items[0] = pIVar8;
      if (pFVar6 == (FrameWork_MessageManager_o *)0x0) goto LAB_1808749b9;
      FrameWork_MessageManager__DelayDispatchMessage(pFVar6,0xbbc,pSVar7,(MethodInfo *)0x0);
      if ((__this->fields)._iscuresick != false) {
        BuffSystem__set_isCureSick(__this,false,(MethodInfo *)0x0);
      }
    }
  }
  iVar1 = (curbuffinfo->fields).DeBuffid;
  if ((iVar1 - 8U < 2) &&
     (fVar11 = (curbuffinfo->fields).TotalTime - (float)FiveMinutes * fVar12,
     (curbuffinfo->fields).TotalTime = fVar11, fVar11 <= 0.0)) {
    if (iVar1 == 8) {
      BuffSystem__set_isCureInjured(__this,false,(MethodInfo *)0x0);
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1808749b9;
    pFVar6 = (pFVar2->fields).m_MessageManager;
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = 2;
    pIVar8 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res10);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_1808749b9;
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar7->m_Items[0] = pIVar8;
    if (pFVar6 == (FrameWork_MessageManager_o *)0x0) goto LAB_1808749b9;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar6,0xbbc,pSVar7,(MethodInfo *)0x0);
    if ((__this->fields)._iscureinjured != false) {
      BuffSystem__set_isCureInjured(__this,false,(MethodInfo *)0x0);
    }
  }
  if (((curbuffinfo->fields).DeBuffid != 0x2a) ||
     (fVar12 = (curbuffinfo->fields).TotalTime - (float)FiveMinutes * fVar12,
     (curbuffinfo->fields).TotalTime = fVar12, 0.0 < fVar12)) {
    return;
  }
  BuffSystem__set_isCureLiji(__this,false,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar6 = (pFVar2->fields).m_MessageManager;
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = 4;
    pIVar8 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res10);
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar7->m_Items[0] = pIVar8;
      if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(pFVar6,0xbbc,pSVar7,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1808749b9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuffSystem$$CheckEmotion @ 180874a10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__CheckEmotion
               (BuffSystem_o *__this,int32_t fiveMinutes,FrameWork_PlayerManager_o *p,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  int32_t iVar3;
  System_ValueTuple_EmotionState__int__o SVar4;
  EmotionSystem_o *pEVar5;
  int iVar6;
  float fVar7;
  float _emotionValue;
  float fVar8;
  
  if (DAT_1826c4a97 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3c8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a97 = '\x01';
  }
  SVar4 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
  iVar6 = SVar4.fields.Item1;
  if ((iVar6 == 2) || (iVar6 == 1)) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_180874dbb;
    iVar3 = FrameWork_PlayerManager__get_mentalityLevel(pFVar2,(MethodInfo *)0x0);
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pEVar5 = (pFVar2->fields).emotionSystem, pEVar5 == (EmotionSystem_o *)0x0))
    goto LAB_180874dbb;
    fVar8 = DAT_182366690 - (pEVar5->fields).EmotionValue;
    fVar7 = ((float)iVar3 * OptionValue_TypeInfo->static_fields->mentalEmoFactor) / DAT_1823665bc;
    _emotionValue = (float)fiveMinutes * fVar7;
    if (p == (FrameWork_PlayerManager_o *)0x0) goto LAB_180874dbb;
    pEVar5 = (p->fields).emotionSystem;
    if (fVar8 < _emotionValue) {
      if (pEVar5 == (EmotionSystem_o *)0x0) goto LAB_180874dbb;
      _emotionValue = (float)(int)(fVar8 / fVar7) * fVar7;
      goto LAB_180874bbd;
    }
  }
  else {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (iVar6 == 0) {
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pEVar5 = (pFVar2->fields).emotionSystem, pEVar5 == (EmotionSystem_o *)0x0))
      goto LAB_180874dbb;
      fVar8 = (pEVar5->fields).EmotionValue - _DAT_1823666cc;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      _emotionValue = (float)fiveMinutes * DAT_182366934;
      if ((float)((uint)_emotionValue & DAT_1823676f0) <= fVar8) {
        if (p == (FrameWork_PlayerManager_o *)0x0) goto LAB_180874dbb;
        pEVar5 = (p->fields).emotionSystem;
        goto LAB_180874bb4;
      }
      iVar6 = (int)((float)((uint)fVar8 ^ DAT_182367740) * _DAT_1823669dc);
      if ((p == (FrameWork_PlayerManager_o *)0x0) ||
         (pEVar5 = (p->fields).emotionSystem, pEVar5 == (EmotionSystem_o *)0x0)) goto LAB_180874dbb;
      EmotionSystem__ChangeEmotion(pEVar5,(float)iVar6 * DAT_182366934,(MethodInfo *)0x0);
      if (fiveMinutes <= iVar6) {
        return;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pEVar5 = (pFVar2->fields).emotionSystem, pEVar5 == (EmotionSystem_o *)0x0))
      goto LAB_180874dbb;
      fVar8 = (pEVar5->fields).EmotionValue - DAT_1823666b0;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      _emotionValue = (float)(fiveMinutes - iVar6) * DAT_182366918;
      fVar7 = (float)((uint)_emotionValue & DAT_1823676f0);
    }
    else {
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pEVar5 = (pFVar2->fields).emotionSystem, pEVar5 == (EmotionSystem_o *)0x0))
      goto LAB_180874dbb;
      fVar8 = (pEVar5->fields).EmotionValue - DAT_1823666b0;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      _emotionValue = (float)fiveMinutes * DAT_182366918;
      fVar7 = (float)((uint)_emotionValue & DAT_1823676f0);
      if (p == (FrameWork_PlayerManager_o *)0x0) goto LAB_180874dbb;
    }
    pEVar5 = (p->fields).emotionSystem;
    if (fVar8 < fVar7) {
      if (pEVar5 == (EmotionSystem_o *)0x0) goto LAB_180874dbb;
      _emotionValue =
           (float)(int)((float)((uint)fVar8 ^ DAT_182367740) / DAT_182366918) * DAT_182366918;
      goto LAB_180874bbd;
    }
  }
LAB_180874bb4:
  if (pEVar5 == (EmotionSystem_o *)0x0) {
LAB_180874dbb:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
LAB_180874bbd:
  EmotionSystem__ChangeEmotion(pEVar5,_emotionValue,(MethodInfo *)0x0);
  return;
}


// ==== BuffSystem$$CheckDebuff @ 180874dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuffSystem__CheckDebuff
               (BuffSystem_o *__this,int32_t fiveMinutes,bool isjumpTime,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *__this_00;
  AttitudeSystem_o *__this_01;
  PlayerMoveController_o *pPVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  FriendInfo_o *pFVar7;
  PlayerConf_o *pPVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar10;
  PlayerDeBuffInfo_o *curbuffinfo;
  float fVar11;
  char cVar12;
  int32_t iVar13;
  System_Object_array *pParam;
  Il2CppObject *pIVar14;
  longlong lVar15;
  undefined8 uVar16;
  EmotionSystem_o *pEVar17;
  FrameWork_MessageManager_o *__this_02;
  uint uVar18;
  longlong lVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  if (DAT_1826c4abc == '\0') {
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd3c0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4abc = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (__this_00 = (pFVar2->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
     || (__this_01 = (__this_00->fields).GetattitudeSystem, __this_01 == (AttitudeSystem_o *)0x0))
  goto LAB_1808753ab;
  iVar13 = AttitudeSystem__GetAttitudeChangeValue(__this_01,(MethodInfo *)0x0);
  fVar11 = DAT_1823665bc;
  pPVar3 = (__this_00->fields).PlayerMove;
  if (pPVar3 == (PlayerMoveController_o *)0x0) goto LAB_1808753ab;
  if (((pPVar3->fields).curstate != 0x10) && (iVar13 != 0)) {
    FrameWork_PlayerManager__ModifyPlayerAttribute
              (__this_00,0xe,((float)iVar13 / DAT_1823665bc) * (float)fiveMinutes,isjumpTime,
               (MethodInfo *)0x0);
  }
  fVar22 = DAT_182365d04;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0 ||
      (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)))) goto LAB_1808753ab;
  iVar1 = (pPVar6->fields).clothesAddLabelId;
  if (iVar1 == 0xfa6) {
    pEVar17 = (__this_00->fields).emotionSystem;
    if (pEVar17 == (EmotionSystem_o *)0x0) goto LAB_1808753ab;
    fVar21 = (float)fiveMinutes * DAT_182365d04;
LAB_180874f87:
    EmotionSystem__ChangeEmotion(pEVar17,fVar21,(MethodInfo *)0x0);
  }
  else if (iVar1 == 0xfa7) {
    pEVar17 = (__this_00->fields).emotionSystem;
    if (pEVar17 == (EmotionSystem_o *)0x0) goto LAB_1808753ab;
    fVar21 = (float)fiveMinutes * DAT_182365d98;
    goto LAB_180874f87;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
    pFVar7 = (pPVar6->fields).curFriend;
    if ((pFVar7 != (FriendInfo_o *)0x0) && ((pFVar7->fields).npcid == 0x7ef4)) {
      pEVar17 = (__this_00->fields).emotionSystem;
      if (pEVar17 == (EmotionSystem_o *)0x0) goto LAB_1808753ab;
      EmotionSystem__ChangeEmotion(pEVar17,(float)fiveMinutes * fVar22,(MethodInfo *)0x0);
    }
    BuffSystem__CheckEmotion(__this,fiveMinutes,__this_00,(MethodInfo *)0x0);
    fVar21 = (float)fiveMinutes;
    fVar22 = fVar21 * DAT_182366918;
    FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,1,fVar22,isjumpTime,(MethodInfo *)0x0);
    FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,0xc,fVar22,false,(MethodInfo *)0x0);
    FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,0xd,fVar22,false,(MethodInfo *)0x0);
    FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,0xb,fVar22,false,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pPVar8 = (pFVar4->fields).PlayerConf, pPVar8 != (PlayerConf_o *)0x0 &&
        (pSVar9 = (pPVar8->fields).unlabellist,
        pSVar9 != (System_Collections_Generic_List_int__o *)0x0)))) {
      cVar12 = FUN_180002540(pSVar9,0x7d8);
      if (cVar12 != '\0') {
        pPVar8 = (__this_00->fields).PlayerConf;
        if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_1808753ab;
        if (DAT_1823663e8 < (pPVar8->fields)._stamina) {
          FrameWork_PlayerManager__ModifyPlayerAttribute
                    (__this_00,1,fVar22,isjumpTime,(MethodInfo *)0x0);
        }
      }
      pSVar10 = (__this->fields).CurBuffList;
      if (pSVar10 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
        uVar18 = (pSVar10->fields)._size - 1;
        if (-1 < (int)uVar18) {
          lVar19 = (longlong)(int)uVar18 * 8 + 0x20;
          do {
            pSVar10 = (__this->fields).CurBuffList;
            if (pSVar10 == (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0)
            goto LAB_1808753ab;
            if ((uint)(pSVar10->fields)._size <= uVar18) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            curbuffinfo = *(PlayerDeBuffInfo_o **)
                           ((longlong)((pSVar10->fields)._items)->m_Items + lVar19 + -0x20);
            if (curbuffinfo == (PlayerDeBuffInfo_o *)0x0) goto LAB_1808753ab;
            fVar22 = (float)(curbuffinfo->fields).parameter / fVar11;
            iVar1 = (curbuffinfo->fields).fuctionType;
            if (iVar1 == 1) {
              FrameWork_PlayerManager__ModifyPlayerAttribute
                        (__this_00,1,fVar21 * fVar22,false,(MethodInfo *)0x0);
            }
            else if (((iVar1 != 2) && (iVar1 != 3)) && (iVar1 == 4)) {
              pEVar17 = (__this_00->fields).emotionSystem;
              if (pEVar17 == (EmotionSystem_o *)0x0) goto LAB_1808753ab;
              EmotionSystem__ChangeEmotion(pEVar17,fVar21 * fVar22,(MethodInfo *)0x0);
            }
            iVar1 = (curbuffinfo->fields).DeBuffid;
            if ((iVar1 - 6U < 4) || (iVar1 == 0x2a)) {
              BuffSystem__ProcessSickAndInjured(__this,curbuffinfo,fiveMinutes,(MethodInfo *)0x0);
            }
            else {
              fVar20 = (float)(fiveMinutes * 5) + (curbuffinfo->fields).DurationTime;
              (curbuffinfo->fields).DurationTime = fVar20;
              fVar22 = (curbuffinfo->fields).TotalTime;
              if ((fVar22 != 0.0) && (fVar22 <= fVar20)) {
                if (iVar1 == 6) {
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1808753ab;
                  __this_02 = (pFVar2->fields).m_MessageManager;
                  pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  local_78[0] = 0;
                  pIVar14 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_78);
                  if (pParam == (System_Object_array *)0x0) goto LAB_1808753ab;
                  if ((pIVar14 != (Il2CppObject *)0x0) &&
                     (lVar15 = FUN_18011e180(pIVar14,(((pParam->obj).klass)->_1).element_class),
                     lVar15 == 0)) {
                    uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar16,0);
                  }
                  if ((int)pParam->max_length == 0) {
                    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar16,0);
                  }
                }
                else {
                  if (iVar1 != 8) {
                    BuffSystem__RemoveNewDebuff(__this,iVar1,true,(MethodInfo *)0x0);
                    goto LAB_180875356;
                  }
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1808753ab;
                  __this_02 = (pFVar2->fields).m_MessageManager;
                  pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  local_78[0] = 2;
                  pIVar14 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_78);
                  if (pParam == (System_Object_array *)0x0) goto LAB_1808753ab;
                  if ((pIVar14 != (Il2CppObject *)0x0) &&
                     (lVar15 = FUN_18011e180(pIVar14,(((pParam->obj).klass)->_1).element_class),
                     lVar15 == 0)) {
                    uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar16,0);
                  }
                  if ((int)pParam->max_length == 0) {
                    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar16,0);
                  }
                }
                pParam->m_Items[0] = pIVar14;
                if (__this_02 == (FrameWork_MessageManager_o *)0x0) goto LAB_1808753ab;
                FrameWork_MessageManager__DelayDispatchMessage
                          (__this_02,0xbbc,pParam,(MethodInfo *)0x0);
              }
            }
LAB_180875356:
            lVar19 = lVar19 + -8;
            uVar18 = uVar18 - 1;
          } while (-1 < (int)uVar18);
        }
        return;
      }
    }
  }
LAB_1808753ab:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


