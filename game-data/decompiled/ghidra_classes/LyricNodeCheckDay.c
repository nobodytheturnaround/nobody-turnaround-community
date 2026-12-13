// ==== LyricNodeCheckDay$$Awake @ 180909ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricNodeCheckDay__Awake(LyricNodeCheckDay_o *__this,MethodInfo *method)

{
  LyricCheck_o *pLVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  intptr_t *piVar4;
  char cVar5;
  uint uVar6;
  code *pcVar7;
  UnityEngine_AudioClip_array *pUVar8;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 uVar9;
  UnityEngine_AudioSource_o *pUVar10;
  float fVar11;
  
  if (DAT_1826c4d2c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f38 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d2c = '\x01';
  }
  pLVar1 = (__this->fields).lyricCheck;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pLVar1);
  if (cVar5 != '\0') {
    return;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar3->fields).PlayerConf, __this_00 == (PlayerConf_o *)0x0))
  goto LAB_18090a179;
  uVar6 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0);
  if ((__this->fields).SingerId == 1) {
    uVar6 = uVar6 & 0x80000003;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    pLVar1 = (__this->fields).lyricCheck;
    if (pLVar1 == (LyricCheck_o *)0x0) goto LAB_18090a179;
    pUVar10 = (pLVar1->fields).source;
    pUVar8 = (__this->fields).clipArra;
    if (pUVar8 == (UnityEngine_AudioClip_array *)0x0) goto LAB_18090a179;
    if ((uint)pUVar8->max_length <= uVar6) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
LAB_18090a0bb:
    if (pUVar10 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18090a179;
    UnityEngine_AudioSource__set_clip(pUVar10,pUVar8->m_Items[(int)uVar6],0);
    pLVar1 = (__this->fields).lyricCheck;
    if (pLVar1 == (LyricCheck_o *)0x0) goto LAB_18090a179;
    (pLVar1->fields).type = uVar6 + 1;
    pLVar1 = (__this->fields).lyricCheck;
    if (pLVar1 == (LyricCheck_o *)0x0) goto LAB_18090a179;
    (pLVar1->fields).SingerId = (__this->fields).SingerId;
  }
  else {
    if (DAT_1826cf1f0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Random::get_value()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Random::get_value()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cf1f0 = pcVar7;
    }
    fVar11 = (float)(*DAT_1826cf1f0)();
    pLVar1 = (__this->fields).lyricCheck;
    if (DAT_182365e44 < fVar11) {
      uVar6 = (int)uVar6 % 3;
      if (pLVar1 == (LyricCheck_o *)0x0) goto LAB_18090a179;
      pUVar10 = (pLVar1->fields).source;
      pUVar8 = (__this->fields).clipArra;
      if (pUVar8 == (UnityEngine_AudioClip_array *)0x0) goto LAB_18090a179;
      if ((uint)pUVar8->max_length <= uVar6) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      goto LAB_18090a0bb;
    }
    if ((pLVar1 == (LyricCheck_o *)0x0) ||
       ((pLVar1->fields).source == (UnityEngine_AudioSource_o *)0x0)) goto LAB_18090a179;
    UnityEngine_AudioSource__set_clip();
    pLVar1 = (__this->fields).lyricCheck;
    if (pLVar1 == (LyricCheck_o *)0x0) goto LAB_18090a179;
    (pLVar1->fields).type = 4;
    pLVar1 = (__this->fields).lyricCheck;
    if (pLVar1 == (LyricCheck_o *)0x0) goto LAB_18090a179;
    (pLVar1->fields).SingerId = 2;
    Extension__SetVisable((__this->fields).girl,false,(MethodInfo *)0x0);
    Extension__SetVisable((__this->fields).boy,true,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_01 = (pFVar2->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar4 = Method_LyricNodeCheckDay_OnNoticeSingerChooseASong__;
    (pCallback->fields).super.super.method_ptr =
         *Method_LyricNodeCheckDay_OnNoticeSingerChooseASong__;
    (pCallback->fields).super.super.method = (intptr_t)piVar4;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(__this_01,0x13a5,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18090a179:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LyricNodeCheckDay$$OnDestroy @ 18090a1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricNodeCheckDay__OnDestroy(LyricNodeCheckDay_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  char cVar3;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d75 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d75 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_LyricNodeCheckDay_OnNoticeSingerChooseASong__;
    (pCallback->fields).super.super.method_ptr =
         *Method_LyricNodeCheckDay_OnNoticeSingerChooseASong__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x13a5,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LyricNodeCheckDay$$OnNoticeSingerChooseASong @ 18090a2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricNodeCheckDay__OnNoticeSingerChooseASong
               (LyricNodeCheckDay_o *__this,System_Object_array *pars,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  Il2CppClass *pIVar3;
  Il2CppObject *pIVar4;
  LyricCheck_o *pLVar5;
  UnityEngine_AudioSource_o *pUVar6;
  FrameWork_GameManager_o *pFVar7;
  UnityEngine_AudioClip_array *pUVar8;
  System_Object_array *pParam;
  longlong lVar9;
  Il2CppObject *pIVar10;
  code *pcVar11;
  undefined8 uVar12;
  FrameWork_MessageManager_o *__this_00;
  int32_t local_res10 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4d76 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f4c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d76 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    uVar1 = (uint)pars->max_length;
    if (uVar1 == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pIVar10 = pars->m_Items[0];
    if (pIVar10 != (Il2CppObject *)0x0) {
      pIVar3 = (int_TypeInfo->_1).element_class;
      if ((pIVar10->klass->_1).element_class != pIVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
      if (*(int *)&pIVar10[1].klass == (__this->fields).SingerId) {
        if (uVar1 < 2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pIVar4 = pars->m_Items[1];
        if (pIVar4 == (Il2CppObject *)0x0) goto LAB_18090a7da;
        if ((pIVar4->klass->_1).element_class != pIVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
        iVar2 = *(int *)&pIVar4[1].klass;
        if ((*(int *)&pIVar10[1].klass == 2) && (iVar2 == 4)) {
          pLVar5 = (__this->fields).lyricCheck;
          if ((pLVar5 == (LyricCheck_o *)0x0) ||
             (pUVar6 = (pLVar5->fields).source, pUVar6 == (UnityEngine_AudioSource_o *)0x0))
          goto LAB_18090a7da;
          UnityEngine_AudioSource__Stop(pUVar6,0);
          pLVar5 = (__this->fields).lyricCheck;
          if ((pLVar5 == (LyricCheck_o *)0x0) ||
             (pUVar6 = (pLVar5->fields).source, pUVar6 == (UnityEngine_AudioSource_o *)0x0))
          goto LAB_18090a7da;
          UnityEngine_AudioSource__set_clip(pUVar6,(__this->fields).sing3Clip,0);
          pLVar5 = (__this->fields).lyricCheck;
          if (pLVar5 == (LyricCheck_o *)0x0) goto LAB_18090a7da;
          (pLVar5->fields).type = 4;
          pLVar5 = (__this->fields).lyricCheck;
          if ((pLVar5 == (LyricCheck_o *)0x0) ||
             (pUVar6 = (pLVar5->fields).source, pUVar6 == (UnityEngine_AudioSource_o *)0x0))
          goto LAB_18090a7da;
          UnityEngine_AudioSource__Play(pUVar6,0);
          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar7 == (FrameWork_GameManager_o *)0x0) goto LAB_18090a7da;
          __this_00 = (pFVar7->fields).m_MessageManager;
          pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
          pLVar5 = (__this->fields).lyricCheck;
          if ((pLVar5 == (LyricCheck_o *)0x0) ||
             (pUVar6 = (pLVar5->fields).source, pParam == (System_Object_array *)0x0))
          goto LAB_18090a7da;
          if ((pUVar6 != (UnityEngine_AudioSource_o *)0x0) &&
             (lVar9 = FUN_18011e180(pUVar6,(((pParam->obj).klass)->_1).element_class), lVar9 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pParam->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pParam->m_Items[0] = (Il2CppObject *)pUVar6;
          local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
          pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(pIVar10,(((pParam->obj).klass)->_1).element_class), lVar9 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((uint)pParam->max_length < 2) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pParam->m_Items[1] = pIVar10;
          local_res10[0] = 4;
          pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(pIVar10,(((pParam->obj).klass)->_1).element_class), lVar9 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((uint)pParam->max_length < 3) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pParam->m_Items[2] = pIVar10;
          local_res10[0] = (__this->fields).SingerId;
          pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(pIVar10,(((pParam->obj).klass)->_1).element_class), lVar9 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((uint)pParam->max_length < 4) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pParam->m_Items[3] = pIVar10;
          if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_18090a7da;
        }
        else {
          pLVar5 = (__this->fields).lyricCheck;
          if ((pLVar5 == (LyricCheck_o *)0x0) ||
             (pUVar6 = (pLVar5->fields).source, pUVar6 == (UnityEngine_AudioSource_o *)0x0))
          goto LAB_18090a7da;
          if (DAT_1826d4280 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
            if (pcVar11 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826d4280 = pcVar11;
          }
          (*DAT_1826d4280)(pUVar6,1);
          pLVar5 = (__this->fields).lyricCheck;
          if (pLVar5 == (LyricCheck_o *)0x0) goto LAB_18090a7da;
          pUVar6 = (pLVar5->fields).source;
          pUVar8 = (__this->fields).clipArra;
          if (pUVar8 == (UnityEngine_AudioClip_array *)0x0) goto LAB_18090a7da;
          if ((uint)pUVar8->max_length <= iVar2 - 1U) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (pUVar6 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18090a7da;
          UnityEngine_AudioSource__set_clip(pUVar6,pUVar8->m_Items[(longlong)iVar2 + -1],0);
          pLVar5 = (__this->fields).lyricCheck;
          if (pLVar5 == (LyricCheck_o *)0x0) goto LAB_18090a7da;
          (pLVar5->fields).type = iVar2;
          pLVar5 = (__this->fields).lyricCheck;
          if ((pLVar5 == (LyricCheck_o *)0x0) ||
             (pUVar6 = (pLVar5->fields).source, pUVar6 == (UnityEngine_AudioSource_o *)0x0))
          goto LAB_18090a7da;
          if (DAT_1826d4260 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0(
                                           "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                           );
            if (pcVar11 == (code *)0x0) {
              uVar12 = FUN_180116240(
                                    "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826d4260 = pcVar11;
          }
          (*DAT_1826d4260)(pUVar6,0);
          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar7 == (FrameWork_GameManager_o *)0x0) goto LAB_18090a7da;
          __this_00 = (pFVar7->fields).m_MessageManager;
          pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
          pLVar5 = (__this->fields).lyricCheck;
          if ((pLVar5 == (LyricCheck_o *)0x0) ||
             (pUVar6 = (pLVar5->fields).source, pParam == (System_Object_array *)0x0))
          goto LAB_18090a7da;
          if ((pUVar6 != (UnityEngine_AudioSource_o *)0x0) &&
             (lVar9 = FUN_18011e180(pUVar6,(((pParam->obj).klass)->_1).element_class), lVar9 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pParam->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pParam->m_Items[0] = (Il2CppObject *)pUVar6;
          local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
          pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(pIVar10,(((pParam->obj).klass)->_1).element_class), lVar9 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((uint)pParam->max_length < 2) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pParam->m_Items[1] = pIVar10;
          local_res10[0] = iVar2;
          pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(pIVar10,(((pParam->obj).klass)->_1).element_class), lVar9 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((uint)pParam->max_length < 3) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pParam->m_Items[2] = pIVar10;
          local_res10[0] = (__this->fields).SingerId;
          pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(pIVar10,(((pParam->obj).klass)->_1).element_class), lVar9 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((uint)pParam->max_length < 4) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pParam->m_Items[3] = pIVar10;
          if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_18090a7da;
        }
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1396,pParam,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_18090a7da:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


