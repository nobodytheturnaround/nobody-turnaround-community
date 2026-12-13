// ==== RZGunGameManager.<<GameOver>b__58_0>d$$MoveNext @ 18023d590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager_<<GameOver>b__58_0>d__MoveNext
               (RZGunGameManager___GameOver_b__58_0_d_o *__this,MethodInfo *method)

{
  FUN_181dac680(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RZGunGameManager$$Awake @ 181da9630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__Awake(RZGunGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5aad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aad = '\x01';
  }
  RZGunGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== RZGunGameManager$$get_Score @ 181da96b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZGunGameManager__get_Score(RZGunGameManager_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  uint uVar3;
  DetectorsInst_o *pDVar4;
  uint uVar5;
  char local_18;
  
  uVar3 = (__this->fields).score.fields.fakeValue;
  uVar1 = *(undefined4 *)&(__this->fields).score.fields.fakeValueActive;
  if ((__this->fields).score.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar5 = 0;
  }
  else {
    uVar5 = (__this->fields).score.fields.hiddenValue ^
            (__this->fields).score.fields.currentCryptoKey;
    pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar4 == (DetectorsInst_o *)0x0) {
LAB_181da9738:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pDVar4->fields).isCheckMemoryModify != false) &&
        (local_18 = (char)uVar1, local_18 != '\0')) && (uVar5 != uVar3)) {
      pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar4 == (DetectorsInst_o *)0x0) goto LAB_181da9738;
      pUVar2 = (pDVar4->fields).detectionEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
        return uVar5;
      }
    }
  }
  return uVar5;
}


// ==== RZGunGameManager$$get_NowTime @ 181da9740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZGunGameManager__get_NowTime(RZGunGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = (__this->fields).EndTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  return fVar1 - (fVar4 - (__this->fields).curtime);
}


// ==== RZGunGameManager$$Start @ 181da97b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__Start(RZGunGameManager_o *__this,MethodInfo *method)

{
  RZGunGameManager__ResetStart(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZGunGameManager$$ResetStart @ 181da97c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__ResetStart(RZGunGameManager_o *__this,MethodInfo *method)

{
  bool _balloonIsNumber;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  UnityEngine_Transform_array *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  GunBalloonControl_o *__this_00;
  RZGunMainCamera_o *pRVar8;
  int32_t iVar9;
  code *pcVar10;
  longlong lVar11;
  DetectorsInst_o *pDVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  if (DAT_1826d5ad9 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ad9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) goto LAB_181da9cd3;
  pUVar4 = (__this->fields).Lights;
  if ((pPVar3->fields).hour < 0x11) {
    if (pUVar4 == (UnityEngine_Transform_array *)0x0) goto LAB_181da9cd3;
    if ((int)pUVar4->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pUVar5 = pUVar4->m_Items[0];
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_181da9cd3;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(pUVar5);
    if (lVar11 == 0) goto LAB_181da9cd3;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(lVar11,1);
    pUVar4 = (__this->fields).Lights;
    if (pUVar4 == (UnityEngine_Transform_array *)0x0) goto LAB_181da9cd3;
    if ((uint)pUVar4->max_length < 2) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pUVar5 = pUVar4->m_Items[1];
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_181da9cd3;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(pUVar5);
    if (lVar11 == 0) goto LAB_181da9cd3;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    uVar14 = 0;
  }
  else {
    if (pUVar4 == (UnityEngine_Transform_array *)0x0) goto LAB_181da9cd3;
    if ((int)pUVar4->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pUVar5 = pUVar4->m_Items[0];
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_181da9cd3;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(pUVar5);
    if (lVar11 == 0) goto LAB_181da9cd3;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(lVar11,0);
    pUVar4 = (__this->fields).Lights;
    if (pUVar4 == (UnityEngine_Transform_array *)0x0) goto LAB_181da9cd3;
    if ((uint)pUVar4->max_length < 2) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pUVar5 = pUVar4->m_Items[1];
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_181da9cd3;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(pUVar5);
    if (lVar11 == 0) goto LAB_181da9cd3;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    uVar14 = 1;
  }
  (*DAT_1826ccce0)(lVar11,uVar14);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar10 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cef00 = pcVar10;
  }
  iVar9 = (*DAT_1826cef00)(0);
  (__this->fields).color = iVar9;
  RZGunGameManager__DelayStart(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     ((pPVar6 = (pFVar2->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0 &&
      (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)))) {
    _balloonIsNumber = (pPVar7->fields).balloonIsNumber;
    (__this->fields).balloonIsNumber = _balloonIsNumber;
    RZGunGameManager__ShowMat(__this,_balloonIsNumber,(MethodInfo *)0x0);
    (__this->fields).isShowSet = false;
    (__this->fields).HitCnt = 0;
    (__this->fields).MissCnt = 0;
    (__this->fields).MisplayCnt = 0;
    (__this->fields).BulletMax = 10;
    (__this->fields).BulletCnt = 1;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = local_18 & 0xffffffff00000000;
    iVar9 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    local_28 = CONCAT44(iVar9,iVar9);
    pDVar12 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar12 != (DetectorsInst_o *)0x0) {
      uStack_20._1_7_ = (uint7)((ulonglong)uStack_20 >> 8) & 0xffffff;
      local_18 = CONCAT71(local_18._1_7_,(pDVar12->fields).isCheckMemoryModify);
      uStack_20 = CONCAT71(uStack_20._1_7_,1);
      uVar14 = uStack_20;
      (__this->fields).score.fields.currentCryptoKey = (undefined4)local_28;
      (__this->fields).score.fields.hiddenValue = local_28._4_4_;
      (__this->fields).score.fields.inited = true;
      *(undefined3 *)&(__this->fields).score.fields.field_0x9 = uStack_20._1_3_;
      (__this->fields).score.fields.fakeValue = uStack_20._4_4_;
      *(undefined4 *)&(__this->fields).score.fields.fakeValueActive = (undefined4)local_18;
      __this_00 = (__this->fields).balloonCtrl;
      uStack_20 = uVar14;
      if (__this_00 != (GunBalloonControl_o *)0x0) {
        GunBalloonControl__Init(__this_00,(MethodInfo *)0x0);
        pRVar8 = (__this->fields).rzgCamera;
        if (pRVar8 != (RZGunMainCamera_o *)0x0) {
          if (DAT_1826d5abe == '\0') {
            local_28 = 0;
            uStack_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba78 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba7c + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d5abe = '\x01';
          }
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar10 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cdc30 = pcVar10;
          }
          lVar11 = (*DAT_1826cdc30)(pRVar8);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar13 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
          if (lVar11 != 0) {
            local_38 = *puVar13;
            local_30 = *(undefined4 *)(puVar13 + 1);
            UnityEngine_Transform__set_localEulerAngles(lVar11,&local_38,0);
            return;
          }
        }
      }
    }
  }
LAB_181da9cd3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunGameManager$$ShowMat @ 181da9df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__ShowMat(RZGunGameManager_o *__this,bool _balloonIsNumber,MethodInfo *method)

{
  RZGunUIPanel_o *pRVar1;
  char cVar2;
  int iVar3;
  UnityEngine_Transform_array *pUVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  
  if (DAT_1826d5aca == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826d5aca = '\x01';
  }
  uVar8 = 0;
  pUVar4 = (__this->fields).balloonTrans;
LAB_181da9e7a:
  if (pUVar4 == (UnityEngine_Transform_array *)0x0) {
LAB_181daa08f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((int)uVar8 < (int)pUVar4->max_length) {
    iVar7 = 0;
LAB_181da9e90:
    do {
      pUVar4 = (__this->fields).balloonTrans;
      if (pUVar4 == (UnityEngine_Transform_array *)0x0) goto LAB_181daa08f;
      if ((uint)pUVar4->max_length <= uVar8) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (pUVar4->m_Items[(int)uVar8] == (UnityEngine_Transform_o *)0x0) goto LAB_181daa08f;
      iVar3 = UnityEngine_Transform__get_childCount();
      pUVar4 = (__this->fields).balloonTrans;
      if (iVar3 <= iVar7) goto LAB_181da9ff9;
      if (pUVar4 == (UnityEngine_Transform_array *)0x0) goto LAB_181daa08f;
      if ((uint)pUVar4->max_length <= uVar8) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (pUVar4->m_Items[(int)uVar8] == (UnityEngine_Transform_o *)0x0) goto LAB_181daa08f;
      lVar5 = UnityEngine_Transform__GetChild(pUVar4->m_Items[(int)uVar8],iVar7);
      if (lVar5 == 0) goto LAB_181daa08f;
      uVar6 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar5,Method_UnityEngine_Component_GetComponent<GunBalloonCom>__);
      pUVar4 = (__this->fields).balloonTrans;
      if (pUVar4 == (UnityEngine_Transform_array *)0x0) goto LAB_181daa08f;
      if ((uint)pUVar4->max_length <= uVar8) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (pUVar4->m_Items[(int)uVar8] == (UnityEngine_Transform_o *)0x0) goto LAB_181daa08f;
      lVar5 = UnityEngine_Transform__GetChild(pUVar4->m_Items[(int)uVar8],iVar7);
      if (lVar5 == 0) goto LAB_181daa08f;
      lVar5 = UnityEngine_Component__GetComponent<Renderer>(lVar5);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Inequality(uVar6);
      if (cVar2 != '\0') {
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(lVar5);
        if (cVar2 != '\0') {
          if (lVar5 == 0) goto LAB_181daa08f;
          if (!_balloonIsNumber) {
            UnityEngine_Renderer__set_sharedMaterial(lVar5);
            iVar7 = iVar7 + 1;
            goto LAB_181da9e90;
          }
          UnityEngine_Renderer__set_sharedMaterial(lVar5);
        }
      }
      iVar7 = iVar7 + 1;
    } while( true );
  }
  pRVar1 = (__this->fields).UIPanel;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pRVar1,0);
  if (cVar2 != '\0') {
    pRVar1 = (__this->fields).UIPanel;
    if (_balloonIsNumber) {
      if (pRVar1 == (RZGunUIPanel_o *)0x0) goto LAB_181daa08f;
      RZGunUIPanel__SetTipSZWord(pRVar1,(__this->fields).color,(MethodInfo *)0x0);
    }
    else {
      if (pRVar1 == (RZGunUIPanel_o *)0x0) goto LAB_181daa08f;
      RZGunUIPanel__SetTipWord(pRVar1,(__this->fields).color,(MethodInfo *)0x0);
    }
  }
  return;
LAB_181da9ff9:
  uVar8 = uVar8 + 1;
  goto LAB_181da9e7a;
}


// ==== RZGunGameManager$$Update @ 181daa0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__Update(RZGunGameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool _balloonIsNumber;
  float fVar4;
  
  if ((__this->fields).IsEnable == false) {
    if (DAT_1826cde10 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cde10 = pcVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x000181daa101. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1826cde10)(1);
    return;
  }
  if ((__this->fields).ESC == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x1b);
    if (cVar1 != '\0') {
      RZGunGameManager__GameStop(__this,(MethodInfo *)0x0);
      return;
    }
  }
  fVar4 = RZGunGameManager__get_NowTime(__this,(MethodInfo *)0x0);
  if (fVar4 <= 0.0) {
    (__this->fields).IsEnable = false;
    RZGunGameManager__ShowSettlementPanel(__this,(MethodInfo *)0x0);
    return;
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(9);
  if (cVar1 != '\0') {
    _balloonIsNumber = (__this->fields).balloonIsNumber == false;
    (__this->fields).balloonIsNumber = _balloonIsNumber;
    RZGunGameManager__ShowMat(__this,_balloonIsNumber,(MethodInfo *)0x0);
  }
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cde10 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181daa1d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cde10)(0);
  return;
}


// ==== RZGunGameManager$$DelayStart @ 181daa250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__DelayStart(RZGunGameManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  EmotionSystem_o *pEVar4;
  EveryFunWorkInfo_array *pEVar5;
  EveryFunWorkInfo_o *pEVar6;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_CameraManager_o *pFVar7;
  UnityEngine_Camera_o *pUVar8;
  FrameWork_SceneManager_o *pFVar9;
  UnityEngine_GameObject_o *pUVar10;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar11;
  System_ValueTuple_bool__bool__o SVar12;
  System_Object_array *pSVar13;
  Il2CppObject *pIVar14;
  longlong lVar15;
  undefined8 uVar16;
  code *pcVar17;
  System_Action_o *act;
  uint uVar18;
  undefined4 local_res18 [2];
  
  if (DAT_1826d5aeb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aeb = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 == (EmotionSystem_o *)0x0))
  goto LAB_181daa680;
  SVar12 = EmotionSystem__JudgeIsDayFunWork(pEVar4,1,(MethodInfo *)0x0);
  if ((SVar12.fields.Item1 != false) && (SVar12.fields.Item2 == false)) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    iVar1 = OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 == (EmotionSystem_o *)0x0))
    goto LAB_181daa680;
    uVar18 = 0;
    do {
      pEVar5 = (pEVar4->fields).EveryFunWork;
      if (pEVar5 == (EveryFunWorkInfo_array *)0x0) goto LAB_181daa680;
      if ((uint)pEVar5->max_length <= uVar18) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pEVar6 = pEVar5->m_Items[(int)uVar18];
      if (pEVar6 == (EveryFunWorkInfo_o *)0x0) goto LAB_181daa680;
      if ((pEVar6->fields).workid == 1) {
        (pEVar6->fields).isfinish = true;
      }
      uVar18 = uVar18 + 1;
    } while ((int)uVar18 < 2);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181daa680;
    __this_00 = (pFVar2->fields).m_MessageManager;
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 2;
    pIVar14 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_181daa680;
    if (pIVar14 != (Il2CppObject *)0x0) {
      lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class);
      if (lVar15 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((int)pSVar13->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar13->m_Items[0] = pIVar14;
    uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar14 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar16);
    if (pIVar14 != (Il2CppObject *)0x0) {
      lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class);
      if (lVar15 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((uint)pSVar13->max_length < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar13->m_Items[1] = pIVar14;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_181daa680;
    FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar13,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
    FrameWork_PlayerManager__SetDisAble(pFVar3,false,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar7 = (pFVar2->fields).m_CameraManager, pFVar7 != (FrameWork_CameraManager_o *)0x0 &&
        (pUVar8 = (pFVar7->fields).MainCamera, pUVar8 != (UnityEngine_Camera_o *)0x0)))) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar17 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cda70 = pcVar17;
      }
      lVar15 = (*DAT_1826cda70)(pUVar8);
      if (lVar15 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar17 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826ccce0 = pcVar17;
        }
        (*DAT_1826ccce0)(lVar15,0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar9 = (pFVar2->fields).m_SceneManager, pFVar9 != (FrameWork_SceneManager_o *)0x0))
           && (pUVar10 = (pFVar9->fields).LightParent, pUVar10 != (UnityEngine_GameObject_o *)0x0))
        {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar17 == (code *)0x0) {
              uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826ccce0 = pcVar17;
          }
          (*DAT_1826ccce0)(pUVar10,0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_01 = (pFVar2->fields).m_UIManager;
            act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar11 = Method_RZGunGameManager_<DelayStart>b__43_0__;
            (act->fields).super.super.method_ptr = *Method_RZGunGameManager_<DelayStart>b__43_0__;
            (act->fields).super.super.method = (intptr_t)piVar11;
            (act->fields).super.super.m_target = (Il2CppObject *)__this;
            pSVar13 = (System_Object_array *)
                      Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                (Method_System_Array_Empty<object>__);
            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_01,0x26,act,pSVar13,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_181daa680:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunGameManager$$Init @ 181daa710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
RZGunGameManager__Init(RZGunGameManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5aae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aae = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(RZGunGameManager_<Init>d__44_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== RZGunGameManager$$GameStop @ 181daa7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__GameStop(RZGunGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  code *pcVar4;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar5;
  System_String_o *pSVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  
  if (DAT_1826d5ada == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ada = '\x01';
  }
  pUVar1 = (__this->fields).AudioBgm;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d42f8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826d42f8 = pcVar4;
    }
    (*DAT_1826d42f8)(pUVar1);
    (__this->fields).IsEnable = false;
    (__this->fields).ESC = true;
    if (DAT_1826cde10 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cde10 = pcVar4;
    }
    (*DAT_1826cde10)(1);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR_________26dc600 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR_________26dc600,(((pars->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pars->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pars->m_Items[0] = STR_________26dc600;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar6 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar6 != (System_String_o *)0x0) &&
             (lVar5 = FUN_18011e180(pSVar6,(((objs->obj).klass)->_1).element_class), lVar5 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)objs->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar6;
          pIVar7 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_RZGunGameManager_ShowSettlementPanel__;
          pIVar7[1].klass = (Il2CppClass *)*Method_RZGunGameManager_ShowSettlementPanel__;
          pIVar7[2].monitor = puVar3;
          pIVar7[2].klass = (Il2CppClass *)__this;
          lVar5 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[1] = pIVar7;
          pIVar7 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_RZGunGameManager_GameContinue__;
          pIVar7[1].klass = (Il2CppClass *)*Method_RZGunGameManager_GameContinue__;
          pIVar7[2].monitor = puVar3;
          pIVar7[2].klass = (Il2CppClass *)__this;
          lVar5 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)objs->max_length < 3) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[2] = pIVar7;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunGameManager$$GameContinue @ 181daab00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__GameContinue(RZGunGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  
  pUVar1 = (__this->fields).AudioBgm;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4260 == (code *)0x0) {
    UNRECOVERED_JUMPTABLE =
         (code *)FUN_180117fa0(
                              "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                              );
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826d4260 = UNRECOVERED_JUMPTABLE;
  }
  (*DAT_1826d4260)(pUVar1,0);
  UNRECOVERED_JUMPTABLE = DAT_1826cde10;
  (__this->fields).IsEnable = true;
  (__this->fields).ESC = false;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)")
    ;
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cde10 = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x000181daab7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0);
  return;
}


// ==== RZGunGameManager$$OnHit @ 181daabc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__OnHit(RZGunGameManager_o *__this,MethodInfo *method)

{
  RZGunMainCamera_o *pRVar1;
  UnityEngine_Animator_o *pUVar2;
  RZGunUIPanel_o *pRVar3;
  UnityEngine_UI_Text_o *pUVar4;
  GunBalloonControl_o *__this_00;
  UnityEngine_Camera_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_Transform_o *start;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pRVar1 = (__this->fields).rzgCamera;
  if (pRVar1 != (RZGunMainCamera_o *)0x0) {
    if (DAT_1826d5a59 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba80 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba84 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5a59 = '\x01';
    }
    (pRVar1->fields).isUpdate = false;
    pUVar2 = (pRVar1->fields).anima;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdea0 = pcVar6;
      }
      (*DAT_1826cdea0)(pUVar2,1);
      pUVar2 = (pRVar1->fields).anima;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__Play(pUVar2,STR__270fd88,0,0,0);
        pRVar3 = (__this->fields).UIPanel;
        if (pRVar3 != (RZGunUIPanel_o *)0x0) {
          if (DAT_1826d5a29 == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bac0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bac4 + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d5a29 = '\x01';
          }
          (pRVar3->fields).isFollow = false;
          pUVar4 = (pRVar3->fields).CtDownText;
          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cda70 = pcVar6;
            }
            lVar7 = (*DAT_1826cda70)(pUVar4);
            if (lVar7 != 0) {
              lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                (lVar7,Method_UnityEngine_GameObject_GetComponent<Animator>__);
              if (lVar7 != 0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdea0 = pcVar6;
                }
                (*DAT_1826cdea0)(lVar7,0);
                __this_00 = (__this->fields).balloonCtrl;
                pUVar5 = (__this->fields).Camera;
                if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar6 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cdc30 = pcVar6;
                  }
                  start = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar5);
                  if (__this_00 != (GunBalloonControl_o *)0x0) {
                    GunBalloonControl__HitBalloon
                              (__this_00,start,(__this->fields).CROSSHAIR,(MethodInfo *)0x0);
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


// ==== RZGunGameManager$$OnContinue @ 181daae60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__OnContinue(RZGunGameManager_o *__this,MethodInfo *method)

{
  GunControl_o *pGVar1;
  RZGunMainCamera_o *pRVar2;
  UnityEngine_Animator_o *pUVar3;
  RZGunUIPanel_o *pRVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  pGVar1 = (__this->fields).GunCtrl;
  if (pGVar1 != (GunControl_o *)0x0) {
    (pGVar1->fields).isUpdate = true;
    pRVar2 = (__this->fields).rzgCamera;
    if (pRVar2 != (RZGunMainCamera_o *)0x0) {
      pUVar3 = (pRVar2->fields).anima;
      (pRVar2->fields).isUpdate = true;
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdea0 = pcVar5;
        }
        (*DAT_1826cdea0)(pUVar3,0);
        pRVar4 = (__this->fields).UIPanel;
        if (pRVar4 != (RZGunUIPanel_o *)0x0) {
          (pRVar4->fields).isFollow = true;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunGameManager$$ShowConfetti @ 181daaf00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__ShowConfetti(RZGunGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  Il2CppClass *pIVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 *puVar10;
  System_Action_o *pCallback;
  undefined8 uVar11;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ae5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ae5 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(RZGunGameManager_<>c__DisplayClass49_0_TypeInfo);
  piVar1 = &(__this->fields).MissCnt;
  *piVar1 = *piVar1 + 1;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_Gun_Miss_2730e38,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).Confetti;
    pUVar4 = (__this->fields).EffeTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar7 = (Il2CppClass *)
             UnityEngine_Object__Instantiate<object>
                       (pUVar3,pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if ((pIVar6 != (Il2CppObject *)0x0) && (pIVar6[1].klass = pIVar7, pIVar7 != (Il2CppClass *)0x0))
    {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      lVar9 = (*DAT_1826cbf40)(pIVar7);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
      if (lVar9 != 0) {
        local_38 = *puVar10;
        local_30 = *(undefined4 *)(puVar10 + 1);
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ca9c0 = pcVar8;
        }
        (*DAT_1826ca9c0)(lVar9,&local_38);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar2->fields).m_CoroutineManager;
          pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
          piVar5 = Method_RZGunGameManager_<>c__DisplayClass49_0_<ShowConfetti>b__0__;
          (pCallback->fields).super.super.method_ptr =
               *Method_RZGunGameManager_<>c__DisplayClass49_0_<ShowConfetti>b__0__;
          (pCallback->fields).super.super.method = (intptr_t)piVar5;
          (pCallback->fields).super.super.m_target = pIVar6;
          if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
            FrameWork_CoroutineManager__CallDelay
                      (__this_01,DAT_1823660fc,pCallback,(MethodInfo *)0x0);
            RZGunGameManager__HideButtle(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunGameManager$$ShowColorEffect @ 181dab160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__ShowColorEffect(RZGunGameManager_o *__this,int32_t _color,MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_array *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Events_UnityEvent_o *pUVar7;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar8;
  undefined8 uVar9;
  uint uVar10;
  Il2CppObject *pIVar11;
  Il2CppClass *pIVar12;
  code *pcVar13;
  longlong lVar14;
  undefined8 *puVar15;
  DetectorsInst_o *pDVar16;
  System_Action_o *pCallback;
  undefined8 uVar17;
  RZGunUIPanel_o *__this_02;
  int32_t number;
  uint uVar18;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  if (DAT_1826d5aa7 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aa7 = '\x01';
  }
  pIVar11 = (Il2CppObject *)FUN_18011e230(RZGunGameManager_<>c__DisplayClass50_0_TypeInfo);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_Gun_Hit_26d8e60,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).Effects;
    if (pUVar4 != (UnityEngine_GameObject_array *)0x0) {
      if ((uint)pUVar4->max_length <= (uint)_color) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pUVar5 = pUVar4->m_Items[_color];
      pUVar6 = (__this->fields).EffeTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar12 = (Il2CppClass *)UnityEngine_Object__Instantiate<object>(pUVar5,pUVar6);
      if ((pIVar11 != (Il2CppObject *)0x0) &&
         (pIVar11[1].klass = pIVar12, pIVar12 != (Il2CppClass *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar13 == (code *)0x0) {
            uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar17,0);
          }
          DAT_1826cbf40 = pcVar13;
        }
        lVar14 = (*DAT_1826cbf40)(pIVar12);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar15 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
        if (lVar14 != 0) {
          local_48 = *puVar15;
          local_40 = *(undefined4 *)(puVar15 + 1);
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar17 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826ca9c0 = pcVar13;
          }
          (*DAT_1826ca9c0)(lVar14,&local_48);
          if (pIVar11[1].klass != (Il2CppClass *)0x0) {
            lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                               (pIVar11[1].klass,
                                Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__);
            if (lVar14 != 0) {
              if (DAT_1826d25c0 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
                if (pcVar13 == (code *)0x0) {
                  uVar17 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826d25c0 = pcVar13;
              }
              (*DAT_1826d25c0)(lVar14,1);
              local_38._0_4_ = (__this->fields).score.fields.currentCryptoKey;
              local_38._4_4_ = (__this->fields).score.fields.hiddenValue;
              bVar2 = (__this->fields).score.fields.inited;
              uStack_30._0_1_ = (__this->fields).score.fields.inited;
              uStack_30._1_3_ = *(undefined3 *)&(__this->fields).score.fields.field_0x9;
              uStack_30._4_4_ = (__this->fields).score.fields.fakeValue;
              local_28 = CONCAT44(local_28._4_4_,
                                  *(undefined4 *)&(__this->fields).score.fields.fakeValueActive);
              if (_color == (__this->fields).color) {
                piVar1 = &(__this->fields).HitCnt;
                *piVar1 = *piVar1 + 1;
                if (bVar2 == false) {
                  MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
                  uVar18 = 0;
                }
                else {
                  uVar18 = local_38._4_4_ ^ (undefined4)local_38;
                  pDVar16 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                  if (pDVar16 == (DetectorsInst_o *)0x0) goto LAB_181dab5ed;
                  if ((((pDVar16->fields).isCheckMemoryModify != false) && ((char)local_28 != '\0'))
                     && (uVar18 != uStack_30._4_4_)) {
                    pDVar16 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                    if (pDVar16 == (DetectorsInst_o *)0x0) goto LAB_181dab5ed;
                    pUVar7 = (pDVar16->fields).detectionEvent;
                    if (pUVar7 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__Invoke(pUVar7,0);
                    }
                  }
                }
                uVar18 = uVar18 + (__this->fields).add;
                local_38 = 0;
                uStack_30 = 0;
                local_28 = local_28 & 0xffffffff00000000;
                uVar10 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
                local_38 = CONCAT44(uVar18 ^ uVar10,uVar10);
                pDVar16 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                uVar17 = uStack_30;
                if (pDVar16 == (DetectorsInst_o *)0x0) goto LAB_181dab5ed;
                bVar2 = (pDVar16->fields).isCheckMemoryModify;
                if (bVar2 == false) {
                  uVar18 = 0;
                }
                uStack_30 = CONCAT44(uVar18,(undefined4)uStack_30);
                local_28 = CONCAT71(local_28._1_7_,bVar2);
                uStack_30 = CONCAT71(uStack_30._1_7_,1);
                uVar9 = uStack_30;
                (__this->fields).score.fields.currentCryptoKey = (undefined4)local_38;
                (__this->fields).score.fields.hiddenValue = local_38._4_4_;
                uStack_30._1_3_ = SUB83(uVar17,1);
                (__this->fields).score.fields.inited = true;
                *(undefined3 *)&(__this->fields).score.fields.field_0x9 = uStack_30._1_3_;
                (__this->fields).score.fields.fakeValue = uVar18;
                *(undefined4 *)&(__this->fields).score.fields.fakeValueActive = (undefined4)local_28
                ;
                __this_02 = (__this->fields).UIPanel;
                uStack_30 = uVar9;
                if (__this_02 == (RZGunUIPanel_o *)0x0) goto LAB_181dab5ed;
                number = (__this->fields).add;
              }
              else {
                piVar1 = &(__this->fields).MisplayCnt;
                *piVar1 = *piVar1 + 1;
                if (bVar2 == false) {
                  MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
                  uVar18 = 0;
                }
                else {
                  uVar18 = local_38._4_4_ ^ (undefined4)local_38;
                  pDVar16 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                  if (pDVar16 == (DetectorsInst_o *)0x0) goto LAB_181dab5ed;
                  if ((((pDVar16->fields).isCheckMemoryModify != false) && ((char)local_28 != '\0'))
                     && (uVar18 != uStack_30._4_4_)) {
                    pDVar16 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                    if (pDVar16 == (DetectorsInst_o *)0x0) goto LAB_181dab5ed;
                    pUVar7 = (pDVar16->fields).detectionEvent;
                    if (pUVar7 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__Invoke(pUVar7,0);
                    }
                  }
                }
                uVar18 = uVar18 - (__this->fields).sub;
                local_38 = 0;
                uStack_30 = 0;
                local_28 = local_28 & 0xffffffff00000000;
                uVar10 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
                local_38 = CONCAT44(uVar18 ^ uVar10,uVar10);
                pDVar16 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                uVar17 = uStack_30;
                if (pDVar16 == (DetectorsInst_o *)0x0) goto LAB_181dab5ed;
                bVar2 = (pDVar16->fields).isCheckMemoryModify;
                if (bVar2 == false) {
                  uVar18 = 0;
                }
                uStack_30 = CONCAT44(uVar18,(undefined4)uStack_30);
                local_28 = CONCAT71(local_28._1_7_,bVar2);
                uStack_30 = CONCAT71(uStack_30._1_7_,1);
                uVar9 = uStack_30;
                (__this->fields).score.fields.currentCryptoKey = (undefined4)local_38;
                (__this->fields).score.fields.hiddenValue = local_38._4_4_;
                uStack_30._1_3_ = SUB83(uVar17,1);
                (__this->fields).score.fields.inited = true;
                *(undefined3 *)&(__this->fields).score.fields.field_0x9 = uStack_30._1_3_;
                (__this->fields).score.fields.fakeValue = uVar18;
                *(undefined4 *)&(__this->fields).score.fields.fakeValueActive = (undefined4)local_28
                ;
                __this_02 = (__this->fields).UIPanel;
                uStack_30 = uVar9;
                if (__this_02 == (RZGunUIPanel_o *)0x0) goto LAB_181dab5ed;
                number = -(__this->fields).sub;
              }
              RZGunUIPanel__ShowScore(__this_02,number,(MethodInfo *)0x0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                __this_01 = (pFVar3->fields).m_CoroutineManager;
                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar8 = Method_RZGunGameManager_<>c__DisplayClass50_0_<ShowColorEffect>b__0__;
                (pCallback->fields).super.super.method_ptr =
                     *Method_RZGunGameManager_<>c__DisplayClass50_0_<ShowColorEffect>b__0__;
                (pCallback->fields).super.super.method = (intptr_t)piVar8;
                (pCallback->fields).super.super.m_target = pIVar11;
                if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (__this_01,DAT_1823660fc,pCallback,(MethodInfo *)0x0);
                  RZGunGameManager__HideButtle(__this,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181dab5ed:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunGameManager$$HideButtle @ 181dab640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__HideButtle(RZGunGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  RZGunUIPanel_o *pRVar2;
  System_Collections_Generic_List_Image__o *pSVar3;
  UnityEngine_UI_Image_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar6;
  undefined8 *puVar7;
  System_Action_o *pCallback;
  uint uVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5a9c == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a9c = '\x01';
  }
  pRVar2 = (__this->fields).UIPanel;
  if (pRVar2 != (RZGunUIPanel_o *)0x0) {
    uVar8 = (__this->fields).BulletMax - (__this->fields).BulletCnt;
    if (DAT_1826d5a83 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba98 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba9c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5a83 = '\x01';
    }
    pSVar3 = (pRVar2->fields).bullets;
    if (pSVar3 != (System_Collections_Generic_List_Image__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar8) {
LAB_181dab863:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar8];
      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
        puVar7 = (undefined8 *)
                 (*(pUVar4->klass->vtable)._22_get_color.methodPtr)
                           (&local_28,pUVar4,(pUVar4->klass->vtable)._22_get_color.method);
        local_28 = *puVar7;
        uStack_20._0_4_ = (undefined4)puVar7[1];
        uStack_20 = CONCAT44(DAT_182365de0,(undefined4)uStack_20);
        pSVar3 = (pRVar2->fields).bullets;
        if (pSVar3 != (System_Collections_Generic_List_Image__o *)0x0) {
          if ((uint)(pSVar3->fields)._size <= uVar8) goto LAB_181dab863;
          pUVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar8];
          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
            uStack_20 = CONCAT44(DAT_182365de0,(undefined4)uStack_20);
            (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                      (pUVar4,&local_28,(pUVar4->klass->vtable)._23_set_color.method);
            pSVar3 = (pRVar2->fields).bullets;
            if (pSVar3 != (System_Collections_Generic_List_Image__o *)0x0) {
              if ((uint)(pSVar3->fields)._size <= uVar8) goto LAB_181dab863;
              pUVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar8];
              if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_UI_Image__set_sprite(pUVar4,(pRVar2->fields).BulletDark,0);
                piVar1 = &(__this->fields).BulletCnt;
                *piVar1 = *piVar1 + 1;
                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                  __this_00 = (pFVar5->fields).m_CoroutineManager;
                  pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                  piVar6 = Method_RZGunGameManager_<HideButtle>b__52_0__;
                  (pCallback->fields).super.super.method_ptr =
                       *Method_RZGunGameManager_<HideButtle>b__52_0__;
                  (pCallback->fields).super.super.method = (intptr_t)piVar6;
                  (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                  if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                    FrameWork_CoroutineManager__CallDelay
                              (__this_00,DAT_182365fb0,pCallback,(MethodInfo *)0x0);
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


// ==== RZGunGameManager$$ShowSettlementPanel @ 181dab880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__ShowSettlementPanel(RZGunGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  BuffSystem_o *__this_00;
  EmotionSystem_o *__this_01;
  RZGunUIPanel_o *__this_02;
  intptr_t *piVar5;
  int32_t iVar6;
  int iVar7;
  code *pcVar8;
  PlayerDeBuffInfo_o *pPVar9;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 uVar10;
  
  if (DAT_1826d5a33 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a33 = '\x01';
  }
  if ((__this->fields).isShowSet != false) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) goto LAB_181dabb27;
  (pPVar4->fields).balloonIsNumber = (__this->fields).balloonIsNumber;
  (__this->fields).isShowSet = true;
  (__this->fields).IsEnable = false;
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cde10 = pcVar8;
  }
  (*DAT_1826cde10)(1);
  iVar6 = RZGunGameManager__get_Score(__this,(MethodInfo *)0x0);
  if (iVar6 < 1) {
    iVar7 = 0;
  }
  else {
    iVar7 = RZGunGameManager__get_Score(__this,(MethodInfo *)0x0);
  }
  (__this->fields).qinxu = iVar7;
  if ((__this->fields).ESC == false) {
    if (iVar7 < 1) {
      iVar7 = 1;
    }
    (__this->fields).qinxu = iVar7;
LAB_181dab9c8:
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar2->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0))
    goto LAB_181dabb27;
    pPVar9 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
    if (pPVar9 != (PlayerDeBuffInfo_o *)0x0) {
      iVar7 = (__this->fields).qinxu;
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      (__this->fields).qinxu = (uint)OptionValue_TypeInfo->static_fields->AddEmotion + iVar7;
    }
  }
  else if (0 < iVar7) goto LAB_181dab9c8;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_01 = (pFVar2->fields).emotionSystem, __this_01 != (EmotionSystem_o *)0x0)) {
    iVar6 = EmotionSystem__GetFunWorkEmotion
                      (__this_01,1,(float)(__this->fields).qinxu,(MethodInfo *)0x0);
    (__this->fields).qinxu = iVar6;
    __this_02 = (__this->fields).UIPanel;
    action = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar5 = Method_RZGunGameManager_GameOver__;
    (action->fields).super.super.method_ptr = *Method_RZGunGameManager_GameOver__;
    (action->fields).super.super.method = (intptr_t)piVar5;
    (action->fields).super.super.m_target = (Il2CppObject *)__this;
    iVar6 = RZGunGameManager__get_Score(__this,(MethodInfo *)0x0);
    if (__this_02 != (RZGunUIPanel_o *)0x0) {
      RZGunUIPanel__ShowSettlementPanel
                (__this_02,action,iVar6,(__this->fields).qinxu,(MethodInfo *)0x0);
      return;
    }
  }
LAB_181dabb27:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunGameManager$$ReleaseSmallGame @ 181dabb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__ReleaseSmallGame(RZGunGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_UIManager_o *pFVar6;
  FrameWork_MessageManager_o *__this_00;
  ResTools_o *__this_01;
  code *pcVar7;
  longlong lVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  undefined1 local_res18 [8];
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826d5a45 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a45 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
       (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(pUVar5);
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar6 = (pFVar1->fields).m_UIManager;
          pSVar9 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          if (pFVar6 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar6,7,false,pSVar9,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_00 = (pFVar1->fields).m_MessageManager;
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res18[0] = 1;
              pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
              if (pSVar9 != (System_Object_array *)0x0) {
                if (pIVar10 != (Il2CppObject *)0x0) {
                  lVar8 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
                  if (lVar8 == 0) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                }
                if ((int)pSVar9->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar9->m_Items[0] = pIVar10;
                if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_00,0x138a,pSVar9,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar6 = (pFVar1->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)
                     ) {
                    FrameWork_UIManager__UnloadPanel(pFVar6,0x26,(MethodInfo *)0x0);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                       (__this_01 = (pFVar1->fields).m_ResTools, __this_01 != (ResTools_o *)0x0)) {
                      local_28.fields.m_InternalOp =
                           (__this->fields).SmallGamehandler.fields.m_InternalOp;
                      local_28.fields.m_Version = (__this->fields).SmallGamehandler.fields.m_Version
                      ;
                      local_28.fields._12_4_ =
                           *(undefined4 *)&(__this->fields).SmallGamehandler.fields.field_0xc;
                      ResTools__ReleaseHandler(__this_01,&local_28,(MethodInfo *)0x0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunGameManager$$SmallOverAction @ 181dabe70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__SmallOverAction(RZGunGameManager_o *__this,int32_t count,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ac0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ac0 = '\x01';
  }
  RZGunGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckTaskTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res20[0] = 10;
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
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbbd,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunGameManager$$GetCnt @ 181dabfe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZGunGameManager__GetCnt(RZGunGameManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = RZGunGameManager__get_Score(__this,(MethodInfo *)0x0);
  if (iVar1 < 1) {
    return 0;
  }
  iVar1 = RZGunGameManager__get_Score(__this,(MethodInfo *)0x0);
  return iVar1;
}


// ==== RZGunGameManager$$GameOver @ 181dac010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__GameOver(RZGunGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar3;
  EmotionSystem_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  undefined8 *puVar4;
  System_Object_array *objs;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_res18 [4];
  
  if (DAT_1826d5a3e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a3e = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_TaskManager, __this_00 != (FrameWork_TaskManager_o *)0x0)) {
    FrameWork_TaskManager__CheckWorkTaskProgress(__this_00,0xcc,(MethodInfo *)0x0);
    iVar1 = (__this->fields).qinxu;
    if (0 < iVar1) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || (__this_01 = (pFVar3->fields).emotionSystem, __this_01 == (EmotionSystem_o *)0x0))
      goto LAB_181dac212;
      EmotionSystem__ChangeEmotion(__this_01,(float)iVar1,(MethodInfo *)0x0);
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_02 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res18[0] = 1;
      pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (objs != (System_Object_array *)0x0) {
        if (pIVar5 != (Il2CppObject *)0x0) {
          lVar6 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
          if (lVar6 == 0) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
        }
        if ((int)objs->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        objs->m_Items[0] = pIVar5;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar4 = Method_RZGunGameManager_<GameOver>b__58_0__;
        pIVar5[1].klass = (Il2CppClass *)*Method_RZGunGameManager_<GameOver>b__58_0__;
        pIVar5[2].monitor = puVar4;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar6 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        objs->m_Items[1] = pIVar5;
        if (__this_02 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowTopUI(__this_02,0x11,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_181dac212:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunGameManager$$.ctor @ 181dac250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager___ctor(RZGunGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).sub = 1;
  (__this->fields).add = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZGunGameManager$$<DelayStart>b__43_0 @ 181dac270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__<DelayStart>b__43_0(RZGunGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_CameraManager_o *pFVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar4;
  longlong lVar5;
  code *pcVar6;
  TransitionPanel_o *__this_02;
  undefined8 uVar7;
  undefined1 local_res18 [16];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5aa1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba4c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aa1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar4 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar4 != (Il2CppObject *)0x0) {
        lVar5 = FUN_18011e180(pIVar4,(((pParam->obj).klass)->_1).element_class);
        if (lVar5 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pParam->m_Items[0] = pIVar4;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0))
           && (pUVar3 = (pFVar2->fields).Canvas, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
          lVar5 = UnityEngine_Transform__Find(pUVar3,STR_TopUI_26db798,0);
          if (lVar5 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar6 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar6;
            }
            lVar5 = (*DAT_1826cda70)(lVar5);
            if (lVar5 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar6 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826ccce0 = pcVar6;
              }
              (*DAT_1826ccce0)(lVar5,0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_01 = (pFVar1->fields).m_UIManager,
                 __this_01 != (FrameWork_UIManager_o *)0x0)) {
                __this_02 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (__this_01,0x11,
                                       Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
                if (__this_02 != (TransitionPanel_o *)0x0) {
                  TransitionPanel__CloseTopUI(__this_02,(MethodInfo *)0x0);
                  if (DAT_1826d5aae == '\0') {
                    local_38 = 0;
                    local_30 = 0;
                    local_28 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba08 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba0c +
                                   DAT_1826bf490),&local_38);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826d5aae = '\x01';
                  }
                  lVar5 = FUN_18011e230(RZGunGameManager_<Init>d__44_TypeInfo);
                  *(undefined4 *)(lVar5 + 0x10) = 0;
                  *(RZGunGameManager_o **)(lVar5 + 0x20) = __this;
                  UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar5,0);
                  return;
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


// ==== RZGunGameManager$$<HideButtle>b__52_0 @ 181dac560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__<HideButtle>b__52_0(RZGunGameManager_o *__this,MethodInfo *method)

{
  if ((__this->fields).BulletMax < (__this->fields).BulletCnt) {
    RZGunGameManager__ShowSettlementPanel(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== RZGunGameManager$$<GameOver>b__58_0 @ 181dac570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager__<GameOver>b__58_0(RZGunGameManager_o *__this,MethodInfo *method)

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
  RZGunGameManager_o *local_10;
  
  if (DAT_1826d5a78 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba54 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a78 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181dac623;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181dac623:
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
  FUN_181c9dab0(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RZGunGameManager_<<GameOver>b__58_0>d>__
               );
  return;
}


// ==== RZGunGameManager.<>c__DisplayClass49_0$$<ShowConfetti>b__0 @ 181daca60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager_<>c__DisplayClass49_0__<ShowConfetti>b__0
               (RZGunGameManager___c__DisplayClass49_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a90 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52768 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5276c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a90 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


// ==== RZGunGameManager.<>c__DisplayClass50_0$$<ShowColorEffect>b__0 @ 181dacb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager_<>c__DisplayClass50_0__<ShowColorEffect>b__0
               (RZGunGameManager___c__DisplayClass50_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5abd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5280c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5abd = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


// ==== RZGunGameManager.<Init>d__44$$MoveNext @ 181dacba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZGunGameManager_<Init>d__44__MoveNext
               (RZGunGameManager__Init_d__44_o *__this,MethodInfo *method)

{
  int iVar1;
  RZGunGameManager_o *pRVar2;
  UnityEngine_Light_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_SceneManager_o *pFVar5;
  UnityEngine_Light_o *pUVar6;
  FrameWork_UIManager_o *__this_00;
  RZGunMainCamera_o *pRVar7;
  GunControl_o *pGVar8;
  code *pcVar9;
  RZGunUIPanel_o *pRVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  float fVar13;
  
  if (DAT_1826d5a3f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a3f = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pRVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pRVar2 != (RZGunGameManager_o *)0x0) {
      pUVar3 = (pRVar2->fields).m_light;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar5 = (pFVar4->fields).m_SceneManager, pFVar5 != (FrameWork_SceneManager_o *)0x0)) &&
         (pUVar6 = (pFVar5->fields).DirectionalLight, pUVar6 != (UnityEngine_Light_o *)0x0)) {
        if (DAT_1826cc558 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Light::get_intensity()");
          if (pcVar9 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Light::get_intensity()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cc558 = pcVar9;
        }
        uVar12 = (*DAT_1826cc558)(pUVar6);
        if (pUVar3 != (UnityEngine_Light_o *)0x0) {
          UnityEngine_Light__set_intensity(pUVar3,uVar12,0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar4->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0))
          {
            pRVar10 = (RZGunUIPanel_o *)
                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_00,0x26,Method_FrameWork_UIManager_GetPanel<RZGunUIPanel>__)
            ;
            (pRVar2->fields).UIPanel = pRVar10;
            if (pRVar10 != (RZGunUIPanel_o *)0x0) {
              RZGunUIPanel__SetFollowTransform(pRVar10,(pRVar2->fields).CROSSHAIR,(MethodInfo *)0x0)
              ;
              (__this->fields).__2__current = (Il2CppObject *)0x0;
              (__this->fields).__1__state = 1;
              return true;
            }
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (pRVar2 != (RZGunGameManager_o *)0x0) {
      pRVar10 = (pRVar2->fields).UIPanel;
      if ((pRVar2->fields).balloonIsNumber == false) {
        if (pRVar10 == (RZGunUIPanel_o *)0x0) goto LAB_181dace00;
        RZGunUIPanel__SetTipWord(pRVar10,(pRVar2->fields).color,(MethodInfo *)0x0);
      }
      else {
        if (pRVar10 == (RZGunUIPanel_o *)0x0) goto LAB_181dace00;
        RZGunUIPanel__SetTipSZWord(pRVar10,(pRVar2->fields).color,(MethodInfo *)0x0);
      }
      pRVar7 = (pRVar2->fields).rzgCamera;
      if (pRVar7 != (RZGunMainCamera_o *)0x0) {
        (pRVar7->fields).followTrans = (pRVar2->fields).CROSSHAIR;
        (pRVar7->fields).isUpdate = true;
        pGVar8 = (pRVar2->fields).GunCtrl;
        if (pGVar8 != (GunControl_o *)0x0) {
          (pGVar8->fields).isUpdate = true;
          (pRVar2->fields).IsEnable = true;
          if (DAT_1826cb258 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cb258 = pcVar9;
          }
          fVar13 = (float)(*DAT_1826cb258)();
          (pRVar2->fields).curtime = fVar13;
          return false;
        }
      }
    }
  }
LAB_181dace00:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunGameManager.<Init>d__44$$System.Collections.IEnumerator.Reset @ 181dace20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunGameManager_<Init>d__44__System_Collections_IEnumerator_Reset
               (RZGunGameManager__Init_d__44_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826d5ab6 == '\0') {
    FUN_18011c880(0x9f82);
    DAT_1826d5ab6 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_RZGunGameManager_<Init>d__44_System_Collections_IEnumerator_Reset__);
}


