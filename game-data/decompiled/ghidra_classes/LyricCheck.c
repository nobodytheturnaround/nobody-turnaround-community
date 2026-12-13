// ==== LyricCheck$$Awake @ 180907960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricCheck__Awake(LyricCheck_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  FrameWork_MessageCallback_o *pFVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d8f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ecc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d8f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar4 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_LyricCheck_NoticeAudioSource__;
    (pFVar4->fields).super.super.method_ptr = *Method_LyricCheck_NoticeAudioSource__;
    (pFVar4->fields).super.super.method = (intptr_t)piVar3;
    (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(pFVar2,0x13a2,pFVar4,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar4 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_LyricCheck_GetNanSingerMusicType__;
        (pFVar4->fields).super.super.method_ptr = *Method_LyricCheck_GetNanSingerMusicType__;
        (pFVar4->fields).super.super.method = (intptr_t)piVar3;
        (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__AddHandler(pFVar2,0x13a3,pFVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LyricCheck$$Start @ 180907a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricCheck__Start(LyricCheck_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).source;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    pUVar1 = (__this->fields).source;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdea0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180907b0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(pUVar1,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LyricCheck$$OnBecameInvisible @ 180907b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricCheck__OnBecameInvisible(LyricCheck_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_AudioSource_o *pUVar2;
  char cVar3;
  System_Object_array *pParam;
  longlong lVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  uint local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d4e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ee4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d4e = '\x01';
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
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
    pUVar2 = (__this->fields).source;
    if (pParam != (System_Object_array *)0x0) {
      if ((pUVar2 != (UnityEngine_AudioSource_o *)0x0) &&
         (lVar4 = FUN_18011e180(pUVar2,(((pParam->obj).klass)->_1).element_class), lVar4 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pParam->m_Items[0] = (Il2CppObject *)pUVar2;
      local_res18[0] = local_res18[0] & 0xffffff00;
      pIVar5 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
      if ((pIVar5 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class), lVar4 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((uint)pParam->max_length < 2) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pParam->m_Items[1] = pIVar5;
      local_res18[0] = (__this->fields).type;
      pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if ((pIVar5 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class), lVar4 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((uint)pParam->max_length < 3) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pParam->m_Items[2] = pIVar5;
      local_res18[0] = (__this->fields).SingerId;
      pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if ((pIVar5 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class), lVar4 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((uint)pParam->max_length < 4) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pParam->m_Items[3] = pIVar5;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1396,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LyricCheck$$GetNanSingerMusicType @ 180907df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricCheck__GetNanSingerMusicType
               (LyricCheck_o *__this,System_Object_array *pars,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_AudioSource_o *pUVar2;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  int32_t local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d87 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ed0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ed4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d87 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pIVar3 = pars->m_Items[0];
    if (pIVar3 != (Il2CppObject *)0x0) {
      if ((pIVar3->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar3);
      }
      if ((__this->fields).SingerId != *(int *)&pIVar3[1].klass) {
        return;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        local_res10[0] = (__this->fields).type;
        pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
        if (pParam != (System_Object_array *)0x0) {
          if ((pIVar3 != (Il2CppObject *)0x0) &&
             (lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class), lVar4 == 0))
          {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((int)pParam->max_length == 0) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          pParam->m_Items[0] = pIVar3;
          pUVar2 = (__this->fields).source;
          if ((pUVar2 != (UnityEngine_AudioSource_o *)0x0) &&
             (lVar4 = FUN_18011e180(pUVar2,(((pParam->obj).klass)->_1).element_class), lVar4 == 0))
          {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((uint)pParam->max_length < 2) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          pParam->m_Items[1] = (Il2CppObject *)pUVar2;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_00,0x13a4,pParam,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LyricCheck$$NoticeAudioSource @ 180907fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricCheck__NoticeAudioSource
               (LyricCheck_o *__this,System_Object_array *pars,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  Il2CppClass *pIVar3;
  UnityEngine_AudioSource_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_MessageManager_o *__this_00;
  code *pcVar6;
  System_Object_array *pParam;
  longlong lVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  float fVar10;
  int local_res10 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4d80 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ed8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30edc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d80 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    uVar1 = (uint)pars->max_length;
    if (uVar1 == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pIVar8 = pars->m_Items[0];
    if (pIVar8 != (Il2CppObject *)0x0) {
      pIVar3 = (int_TypeInfo->_1).element_class;
      if ((pIVar8->klass->_1).element_class != pIVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
      if (*(int *)&pIVar8[1].klass != (__this->fields).SingerId) {
        return;
      }
      if (uVar1 < 2) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pIVar8 = pars->m_Items[1];
      if (pIVar8 != (Il2CppObject *)0x0) {
        if ((pIVar8->klass->_1).element_class != pIVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
        iVar2 = *(int *)&pIVar8[1].klass;
        if (iVar2 != (__this->fields).type) {
          return;
        }
        pUVar4 = (__this->fields).source;
        if (pUVar4 != (UnityEngine_AudioSource_o *)0x0) {
          if (DAT_1826d4328 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_volume()");
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.AudioSource::get_volume()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826d4328 = pcVar6;
          }
          fVar10 = (float)(*DAT_1826d4328)(pUVar4);
          if (fVar10 <= 0.0) {
            return;
          }
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar5->fields).m_MessageManager;
            pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
            pUVar4 = (__this->fields).source;
            if (pParam != (System_Object_array *)0x0) {
              if ((pUVar4 != (UnityEngine_AudioSource_o *)0x0) &&
                 (lVar7 = FUN_18011e180(pUVar4,(((pParam->obj).klass)->_1).element_class),
                 lVar7 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)pParam->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pParam->m_Items[0] = (Il2CppObject *)pUVar4;
              local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
              pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
              if ((pIVar8 != (Il2CppObject *)0x0) &&
                 (lVar7 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class),
                 lVar7 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((uint)pParam->max_length < 2) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pParam->m_Items[1] = pIVar8;
              local_res10[0] = iVar2;
              pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
              if ((pIVar8 != (Il2CppObject *)0x0) &&
                 (lVar7 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class),
                 lVar7 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((uint)pParam->max_length < 3) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pParam->m_Items[2] = pIVar8;
              local_res10[0] = (__this->fields).SingerId;
              pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
              if ((pIVar8 != (Il2CppObject *)0x0) &&
                 (lVar7 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class),
                 lVar7 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((uint)pParam->max_length < 4) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pParam->m_Items[3] = pIVar8;
              if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (__this_00,0x1396,pParam,(MethodInfo *)0x0);
                return;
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


// ==== LyricCheck$$OnDestroy @ 180908340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricCheck__OnDestroy(LyricCheck_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  UnityEngine_AudioSource_o *pUVar3;
  intptr_t *piVar4;
  char cVar5;
  FrameWork_MessageCallback_o *pFVar6;
  System_Object_array *pParam;
  longlong lVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  uint local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d6e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30eec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d6e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar5 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar6 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar4 = Method_LyricCheck_NoticeAudioSource__;
    (pFVar6->fields).super.super.method_ptr = *Method_LyricCheck_NoticeAudioSource__;
    (pFVar6->fields).super.super.method = (intptr_t)piVar4;
    (pFVar6->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(pFVar2,0x13a2,pFVar6,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
        pUVar3 = (__this->fields).source;
        if (pParam != (System_Object_array *)0x0) {
          if ((pUVar3 != (UnityEngine_AudioSource_o *)0x0) &&
             (lVar7 = FUN_18011e180(pUVar3,(((pParam->obj).klass)->_1).element_class), lVar7 == 0))
          {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pParam->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pParam->m_Items[0] = (Il2CppObject *)pUVar3;
          local_res18[0] = local_res18[0] & 0xffffff00;
          pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
          if ((pIVar8 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class), lVar7 == 0))
          {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((uint)pParam->max_length < 2) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pParam->m_Items[1] = pIVar8;
          local_res18[0] = (__this->fields).type;
          pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if ((pIVar8 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class), lVar7 == 0))
          {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((uint)pParam->max_length < 3) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pParam->m_Items[2] = pIVar8;
          local_res18[0] = (__this->fields).SingerId;
          pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if ((pIVar8 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class), lVar7 == 0))
          {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((uint)pParam->max_length < 4) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pParam->m_Items[3] = pIVar8;
          if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(pFVar2,0x1396,pParam,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              pFVar2 = (pFVar1->fields).m_MessageManager;
              pFVar6 = (FrameWork_MessageCallback_o *)
                       FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
              piVar4 = Method_LyricCheck_GetNanSingerMusicType__;
              (pFVar6->fields).super.super.method_ptr = *Method_LyricCheck_GetNanSingerMusicType__;
              (pFVar6->fields).super.super.method = (intptr_t)piVar4;
              (pFVar6->fields).super.super.m_target = (Il2CppObject *)__this;
              if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__RemoveHandler(pFVar2,0x13a3,pFVar6,(MethodInfo *)0x0);
                return;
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


// ==== LyricCheck$$OnTriggerEnter @ 1809086a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricCheck__OnTriggerEnter
               (LyricCheck_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  int iVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  System_Object_array *pParam;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  float fVar9;
  int32_t local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d73 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ef4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d73 = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(other);
    if (lVar6 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cc968 = pcVar5;
      }
      iVar3 = (*DAT_1826cc968)(lVar6);
      uVar8 = STR_Player_27067b8;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccac0 = pcVar5;
      }
      iVar4 = (*DAT_1826ccac0)(uVar8);
      if (iVar3 != iVar4) {
        return;
      }
      pUVar1 = (__this->fields).source;
      if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826d4328 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_volume()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.AudioSource::get_volume()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d4328 = pcVar5;
        }
        fVar9 = (float)(*DAT_1826d4328)(pUVar1);
        if (fVar9 <= 0.0) {
          return;
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar2->fields).m_MessageManager;
          pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
          pUVar1 = (__this->fields).source;
          if (pParam != (System_Object_array *)0x0) {
            if ((pUVar1 != (UnityEngine_AudioSource_o *)0x0) &&
               (lVar6 = FUN_18011e180(pUVar1,(((pParam->obj).klass)->_1).element_class), lVar6 == 0)
               ) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((int)pParam->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pParam->m_Items[0] = (Il2CppObject *)pUVar1;
            local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
            pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
            if ((pIVar7 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar6 == 0)
               ) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((uint)pParam->max_length < 2) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pParam->m_Items[1] = pIVar7;
            local_res10[0] = (__this->fields).type;
            pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
            if ((pIVar7 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar6 == 0)
               ) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((uint)pParam->max_length < 3) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pParam->m_Items[2] = pIVar7;
            local_res10[0] = (__this->fields).SingerId;
            pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
            if ((pIVar7 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar6 == 0)
               ) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((uint)pParam->max_length < 4) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pParam->m_Items[3] = pIVar7;
            if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_00,0x1396,pParam,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LyricCheck$$OnTriggerExit @ 180908a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricCheck__OnTriggerExit
               (LyricCheck_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_AudioSource_o *pUVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  System_Object_array *pParam;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  uint local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d5f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ef8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30efc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d5f = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(other);
    if (lVar6 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cc968 = pcVar5;
      }
      iVar3 = (*DAT_1826cc968)(lVar6);
      uVar8 = STR_Player_27067b8;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccac0 = pcVar5;
      }
      iVar4 = (*DAT_1826ccac0)(uVar8);
      if (iVar3 != iVar4) {
        return;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
        pUVar2 = (__this->fields).source;
        if (pParam != (System_Object_array *)0x0) {
          if ((pUVar2 != (UnityEngine_AudioSource_o *)0x0) &&
             (lVar6 = FUN_18011e180(pUVar2,(((pParam->obj).klass)->_1).element_class), lVar6 == 0))
          {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pParam->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pParam->m_Items[0] = (Il2CppObject *)pUVar2;
          local_res10[0] = local_res10[0] & 0xffffff00;
          pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar6 == 0))
          {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)pParam->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pParam->m_Items[1] = pIVar7;
          local_res10[0] = (__this->fields).type;
          pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar6 == 0))
          {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)pParam->max_length < 3) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pParam->m_Items[2] = pIVar7;
          local_res10[0] = (__this->fields).SingerId;
          pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar6 == 0))
          {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)pParam->max_length < 4) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pParam->m_Items[3] = pIVar7;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_00,0x1396,pParam,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


