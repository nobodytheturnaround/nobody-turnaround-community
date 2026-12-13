// ==== DANCECntroller$$Update @ 180619d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCECntroller__Update(DANCECntroller_o *__this,MethodInfo *method)

{
  float fVar1;
  DANCEGameManager_o *pDVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3e07 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e07 = '\x01';
  }
  if ((__this->fields).IsUpdate != false) {
    pDVar2 = DANCEGameManager_TypeInfo->static_fields->SP;
    if (pDVar2 == (DANCEGameManager_o *)0x0) {
LAB_180619f1d:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pDVar2->fields).enable != false) {
      fVar1 = (__this->fields).curTime;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb4a8 = pcVar3;
      }
      fVar6 = (float)(*DAT_1826cb4a8)();
      fVar6 = fVar6 + fVar1;
      (__this->fields).curTime = fVar6;
      if ((__this->fields).time <= fVar6) {
        (__this->fields).IsUpdate = false;
        if ((__this->fields).__________ == false) {
          pDVar2 = DANCEGameManager_TypeInfo->static_fields->SP;
          if (pDVar2 == (DANCEGameManager_o *)0x0) goto LAB_180619f1d;
          DANCEGameManager__ClearCombo(pDVar2,(MethodInfo *)0x0);
        }
        if (DAT_1826c3dd4 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14790 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14794 + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3dd4 = '\x01';
        }
        lVar4 = FUN_18011e230(DANCECntroller_<NextCtrl>d__15_TypeInfo);
        *(undefined4 *)(lVar4 + 0x10) = 0;
        *(DANCECntroller_o **)(lVar4 + 0x20) = __this;
        UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar4,0);
      }
      DANCECntroller__Loading(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== DANCECntroller$$Loading @ 180619f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCECntroller__Loading(DANCECntroller_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  DANCEGameManager_o *pDVar4;
  SquareDanceUIPanel_o *pSVar5;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_Color_Fields UVar7;
  float fVar8;
  bool bVar9;
  float *pfVar10;
  undefined4 *puVar11;
  longlong lVar12;
  int32_t code;
  float fVar13;
  undefined4 uVar14;
  undefined4 local_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3d8c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660();
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c3d8c = '\x01';
  }
  if ((__this->fields).Allow != false) {
    bVar9 = SmallGameControl__getLeft((MethodInfo *)0x0);
    if (bVar9) {
      code = 2;
    }
    else {
      bVar9 = SmallGameControl__getRight((MethodInfo *)0x0);
      if (bVar9) {
        code = 3;
      }
      else {
        bVar9 = SmallGameControl__getUp((MethodInfo *)0x0);
        if (bVar9) {
          code = 0;
        }
        else {
          bVar9 = SmallGameControl__getDown((MethodInfo *)0x0);
          if (!bVar9) goto LAB_180619ff7;
          code = 1;
        }
      }
    }
    DANCECntroller__GetKey(__this,code,(MethodInfo *)0x0);
  }
LAB_180619ff7:
  if (((__this->fields).getSpace != false) &&
     (bVar9 = SmallGameControl__danceSpace((MethodInfo *)0x0), bVar9)) {
    (__this->fields).getSpace = false;
    (__this->fields).__________ = true;
    pDVar4 = DANCEGameManager_TypeInfo->static_fields->SP;
    if (pDVar4 != (DANCEGameManager_o *)0x0) {
      pSVar5 = (pDVar4->fields).UIPanel;
      fVar1 = (__this->fields).time;
      fVar2 = (__this->fields).curTime;
      if (pSVar5 != (SquareDanceUIPanel_o *)0x0) {
        (pSVar5->fields).isColor = false;
        (pSVar5->fields).isMove = false;
        pUVar6 = (pSVar5->fields).tempo;
        if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
          pfVar10 = (float *)(*(pUVar6->klass->vtable)._22_get_color.methodPtr)
                                       (&local_48,pUVar6,
                                        (pUVar6->klass->vtable)._22_get_color.method);
          fVar13 = *pfVar10;
          pUVar6 = (pSVar5->fields).tempo;
          if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
            puVar11 = (undefined4 *)
                      (*(pUVar6->klass->vtable)._22_get_color.methodPtr)
                                (&local_48,pUVar6,(pUVar6->klass->vtable)._22_get_color.method);
            local_48 = *puVar11;
            uStack_44 = puVar11[1];
            fStack_40 = (float)puVar11[2];
            uStack_3c = puVar11[3];
            pUVar6 = (pSVar5->fields).tempo;
            if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
              lVar12 = (*(pUVar6->klass->vtable)._22_get_color.methodPtr)
                                 (&local_38,pUVar6,(pUVar6->klass->vtable)._22_get_color.method);
              fVar8 = DAT_182365f50;
              fVar3 = *(float *)(lVar12 + 4);
              (pSVar5->fields).curColor.fields.r = fVar13;
              (pSVar5->fields).curColor.fields.g = fStack_40;
              (pSVar5->fields).curColor.fields.b = fVar3;
              (pSVar5->fields).curColor.fields.a = fVar8;
              pUVar6 = (pSVar5->fields).tempo;
              if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                puVar11 = (undefined4 *)
                          (*(pUVar6->klass->vtable)._22_get_color.methodPtr)
                                    (&local_38,pUVar6,(pUVar6->klass->vtable)._22_get_color.method,
                                     fVar13,fVar13,fVar3);
                local_48 = *puVar11;
                uStack_44 = puVar11[1];
                fStack_40 = (float)puVar11[2];
                uStack_3c = puVar11[3];
                pUVar6 = (pSVar5->fields).tempo;
                if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                  lVar12 = (*(pUVar6->klass->vtable)._22_get_color.methodPtr)
                                     (&local_38,pUVar6,(pUVar6->klass->vtable)._22_get_color.method)
                  ;
                  uVar14 = *(undefined4 *)(lVar12 + 8);
                  pUVar6 = (pSVar5->fields).tempo;
                  if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                    lVar12 = (*(pUVar6->klass->vtable)._22_get_color.methodPtr)
                                       (&local_38,pUVar6,
                                        (pUVar6->klass->vtable)._22_get_color.method);
                    UVar7.g = (float)uVar14;
                    UVar7.r = (float)local_48;
                    UVar7.b = (float)*(undefined4 *)(lVar12 + 4);
                    UVar7.a = 0.0;
                    (pSVar5->fields).targetColor.fields = UVar7;
                    (pSVar5->fields).colorCurTime = 0.0;
                    (pSVar5->fields).colorTime = fVar1 - fVar2;
                    (pSVar5->fields).isColor = true;
                    pDVar4 = DANCEGameManager_TypeInfo->static_fields->SP;
                    if (pDVar4 != (DANCEGameManager_o *)0x0) {
                      DANCEGameManager__JudgeCombo(pDVar4,(MethodInfo *)0x0);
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
  return;
}


// ==== DANCECntroller$$OnCtrl @ 18061a210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCECntroller__OnCtrl(DANCECntroller_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = SmallGameControl__getLeft((MethodInfo *)0x0);
  if (bVar1) {
    DANCECntroller__GetKey(__this,2,(MethodInfo *)0x0);
    return;
  }
  bVar1 = SmallGameControl__getRight((MethodInfo *)0x0);
  if (bVar1) {
    DANCECntroller__GetKey(__this,3,(MethodInfo *)0x0);
    return;
  }
  bVar1 = SmallGameControl__getUp((MethodInfo *)0x0);
  if (bVar1) {
    DANCECntroller__GetKey(__this,0,(MethodInfo *)0x0);
    return;
  }
  bVar1 = SmallGameControl__getDown((MethodInfo *)0x0);
  if (bVar1) {
    DANCECntroller__GetKey(__this,1,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== DANCECntroller$$GetKey @ 18061a2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCECntroller__GetKey(DANCECntroller_o *__this,int32_t code,MethodInfo *method)

{
  System_Collections_Generic_List_DANCEKeyCode__o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  DANCEGameManager_o *pDVar3;
  System_Collections_Generic_List_DANCEKeyCode__o *pSVar4;
  SquareDanceUIPanel_o *pSVar5;
  
  if (DAT_1826c3dee == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14778 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dee = '\x01';
  }
  pSVar1 = (__this->fields).arrCodes;
  if (pSVar1 != (System_Collections_Generic_List_DANCEKeyCode__o *)0x0) {
    if (((pSVar1->fields)._size < 1) || (((pSVar1->fields)._items)->m_Items[0] != code)) {
      if (pSVar1 != (System_Collections_Generic_List_DANCEKeyCode__o *)0x0) {
        if (((pSVar1->fields)._size < 1) || (((pSVar1->fields)._items)->m_Items[0] == code)) {
          return;
        }
        DANCECntroller__ResetCtrl(__this,(MethodInfo *)0x0);
        pDVar3 = DANCEGameManager_TypeInfo->static_fields->SP;
        if ((pDVar3 != (DANCEGameManager_o *)0x0) &&
           (pSVar5 = (pDVar3->fields).UIPanel, pSVar5 != (SquareDanceUIPanel_o *)0x0)) {
          SquareDanceUIPanel__ShowDarkKeyCode(pSVar5,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_AudioManager;
        pDVar3 = DANCEGameManager_TypeInfo->static_fields->SP;
        if ((pDVar3 != (DANCEGameManager_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0))
        {
          FrameWork_AudioManager__PlaySoundContent
                    (__this_00,(pDVar3->fields).ClickClip,false,(MethodInfo *)0x0);
          pSVar1 = (__this->fields).arrCodes;
          if (pSVar1 != (System_Collections_Generic_List_DANCEKeyCode__o *)0x0) {
            if ((pSVar1->fields)._size == 1) {
              (__this->fields).getSpace = true;
              (__this->fields).Allow = false;
            }
            pDVar3 = DANCEGameManager_TypeInfo->static_fields->SP;
            pSVar4 = (__this->fields).keyCodes;
            if (((pSVar4 != (System_Collections_Generic_List_DANCEKeyCode__o *)0x0) &&
                (pDVar3 != (DANCEGameManager_o *)0x0)) &&
               (pSVar5 = (pDVar3->fields).UIPanel, pSVar5 != (SquareDanceUIPanel_o *)0x0)) {
              SquareDanceUIPanel__ShowLightKeyCode
                        (pSVar5,(pSVar4->fields)._size - (pSVar1->fields)._size,(MethodInfo *)0x0);
              pSVar1 = (__this->fields).arrCodes;
              if (pSVar1 != (System_Collections_Generic_List_DANCEKeyCode__o *)0x0) {
                System_Collections_Generic_List<Color32>__RemoveAt
                          (pSVar1,0,Method_System_Collections_Generic_List<DANCEKeyCode>_RemoveAt__)
                ;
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


// ==== DANCECntroller$$NextCtrl @ 18061a460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
DANCECntroller__NextCtrl(DANCECntroller_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dd4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14794 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dd4 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(DANCECntroller_<NextCtrl>d__15_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== DANCECntroller$$Init @ 18061a4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCECntroller__Init(DANCECntroller_o *__this,float _time,int32_t number,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  SDPlayerController_o *pSVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3da6 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14780 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14784 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3da6 = '\x01';
  }
  (__this->fields).minKeyNum = number;
  (__this->fields).level = 0;
  (__this->fields).threshold = 0;
  pSVar2 = (SDPlayerController_o *)FUN_18011e230(SDPlayerController_TypeInfo);
  (__this->fields).playerCtrl = pSVar2;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  pUVar4 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  pUVar1 = (__this->fields).DaMaAnimator;
  if (pSVar2 != (SDPlayerController_o *)0x0) {
    if (DAT_1826c4f34 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402e8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402ec + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4f34 = '\x01';
    }
    (pSVar2->fields).PlayerPrefab = pUVar4;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      pUVar5 = (UnityEngine_Animator_o *)UnityEngine_GameObject__GetComponent<Renderer>(pUVar4);
      (pSVar2->fields).animator = pUVar5;
      (pSVar2->fields).targetAnima = pUVar1;
      (__this->fields).time = _time;
      DANCECntroller__StartCtrl(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCECntroller$$get_GetThreshold @ 18061a690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t DANCECntroller__get_GetThreshold(DANCECntroller_o *__this,MethodInfo *method)

{
  int iVar1;
  DANCEGameManager_o *pDVar2;
  int iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d9d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d9d = '\x01';
  }
  pDVar2 = DANCEGameManager_TypeInfo->static_fields->SP;
  if (pDVar2 == (DANCEGameManager_o *)0x0) {
LAB_18061a74f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (__this->fields).maxSuccess;
  if (iVar1 <= (pDVar2->fields).successCount) {
    (__this->fields).maxSuccess = iVar1 + 3;
    iVar3 = (__this->fields).threshold;
    iVar1 = iVar3 + 1;
    if (iVar1 < 10) {
      iVar3 = iVar1;
    }
    (__this->fields).threshold = iVar3;
    pDVar2 = DANCEGameManager_TypeInfo->static_fields->SP;
    if (pDVar2 == (DANCEGameManager_o *)0x0) goto LAB_18061a74f;
    (pDVar2->fields).successCount = 0;
  }
  return (__this->fields).threshold;
}


// ==== DANCECntroller$$StartCtrl @ 18061a760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCECntroller__StartCtrl(DANCECntroller_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  DANCEGameManager_o *pDVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d99 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d99 = '\x01';
  }
  pDVar4 = DANCEGameManager_TypeInfo->static_fields->SP;
  if (pDVar4 != (DANCEGameManager_o *)0x0) {
    if ((pDVar4->fields).Sum <= (__this->fields).level) {
      DANCEGameManager__GameStop(pDVar4,(MethodInfo *)0x0);
      return;
    }
    iVar2 = (__this->fields).minKeyNum;
    if (DAT_1826c3d9d == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147b0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147b4 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3d9d = '\x01';
    }
    pDVar4 = DANCEGameManager_TypeInfo->static_fields->SP;
    if (pDVar4 != (DANCEGameManager_o *)0x0) {
      iVar3 = (__this->fields).maxSuccess;
      if (iVar3 <= (pDVar4->fields).successCount) {
        (__this->fields).maxSuccess = iVar3 + 3;
        iVar5 = (__this->fields).threshold;
        iVar3 = iVar5 + 1;
        if (iVar3 < 10) {
          iVar5 = iVar3;
        }
        (__this->fields).threshold = iVar5;
        pDVar4 = DANCEGameManager_TypeInfo->static_fields->SP;
        if (pDVar4 == (DANCEGameManager_o *)0x0) goto LAB_18061a903;
        (pDVar4->fields).successCount = 0;
      }
      DANCECntroller__CreateButton(__this,(__this->fields).threshold + iVar2,(MethodInfo *)0x0);
      (__this->fields).Allow = true;
      (__this->fields).__________ = false;
      (__this->fields).IsUpdate = true;
      (__this->fields).getSpace = false;
      (__this->fields).curTime = 0.0;
      pDVar4 = DANCEGameManager_TypeInfo->static_fields->SP;
      if (pDVar4 != (DANCEGameManager_o *)0x0) {
        DANCEGameManager__StartTempo(pDVar4,(MethodInfo *)0x0);
        piVar1 = &(__this->fields).level;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
LAB_18061a903:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCECntroller$$ResetCtrl @ 18061a910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCECntroller__ResetCtrl(DANCECntroller_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_List_DANCEKeyCode__o *pSVar5;
  DANCEKeyCode_array *pDVar6;
  undefined8 *puVar7;
  System_Collections_Generic_List_DANCEKeyCode__o *pSVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar11 = 0;
  if (DAT_1826c3dfc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14798 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1479c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dfc = '\x01';
  }
  pSVar8 = (System_Collections_Generic_List_DANCEKeyCode__o *)
           FUN_18011e230(System_Collections_Generic_List<DANCEKeyCode>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar8,Method_System_Collections_Generic_List<DANCEKeyCode>__ctor__);
  (__this->fields).arrCodes = pSVar8;
  pSVar8 = (__this->fields).keyCodes;
  if (pSVar8 != (System_Collections_Generic_List_DANCEKeyCode__o *)0x0) {
    lVar10 = 0x20;
    while( true ) {
      if ((pSVar8->fields)._size <= (int)uVar11) {
        return;
      }
      pSVar5 = (__this->fields).arrCodes;
      if (pSVar8 == (System_Collections_Generic_List_DANCEKeyCode__o *)0x0) break;
      if ((uint)(pSVar8->fields)._size <= uVar11) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      iVar2 = *(int32_t *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
      if ((pSVar5 == (System_Collections_Generic_List_DANCEKeyCode__o *)0x0) ||
         (pDVar6 = (pSVar5->fields)._items, pDVar6 == (DANCEKeyCode_array *)0x0)) break;
      iVar3 = (pSVar5->fields)._size;
      if (iVar3 == (int)pDVar6->max_length) {
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<DANCEKeyCode>_Add__ + 0x18) + 0xc0) +
                  0x60);
        (*(code *)*puVar7)(pSVar5,iVar3 + 1,puVar7);
      }
      pDVar6 = (pSVar5->fields)._items;
      uVar4 = (pSVar5->fields)._size;
      (pSVar5->fields)._size = uVar4 + 1;
      if (pDVar6 == (DANCEKeyCode_array *)0x0) break;
      if ((uint)pDVar6->max_length <= uVar4) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pDVar6->m_Items[(int)uVar4] = iVar2;
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 4;
      pSVar8 = (__this->fields).keyCodes;
      if (pSVar8 == (System_Collections_Generic_List_DANCEKeyCode__o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCECntroller$$CreateButton @ 18061aaa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCECntroller__CreateButton(DANCECntroller_o *__this,int32_t len,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  DANCEGameManager_o *pDVar5;
  longlong lVar6;
  SquareDanceUIPanel_o *pSVar7;
  int32_t iVar8;
  System_Collections_Generic_List_DANCEKeyCode__o *pSVar9;
  code *pcVar10;
  DANCEKeyCode_array *pDVar11;
  undefined8 uVar12;
  int iVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3e0c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14774 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e0c = '\x01';
  }
  pSVar9 = (System_Collections_Generic_List_DANCEKeyCode__o *)
           FUN_18011e230(System_Collections_Generic_List<DANCEKeyCode>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar9,Method_System_Collections_Generic_List<DANCEKeyCode>__ctor__);
  (__this->fields).keyCodes = pSVar9;
  pSVar9 = (System_Collections_Generic_List_DANCEKeyCode__o *)
           FUN_18011e230(System_Collections_Generic_List<DANCEKeyCode>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar9,Method_System_Collections_Generic_List<DANCEKeyCode>__ctor__);
  (__this->fields).arrCodes = pSVar9;
  iVar13 = 0;
  if (0 < len) {
    do {
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cef00 = pcVar10;
      }
      iVar8 = (*DAT_1826cef00)(0,4);
      pSVar9 = (__this->fields).keyCodes;
      if ((pSVar9 == (System_Collections_Generic_List_DANCEKeyCode__o *)0x0) ||
         (pDVar11 = (pSVar9->fields)._items, pDVar11 == (DANCEKeyCode_array *)0x0))
      goto LAB_18061ad4f;
      iVar2 = (pSVar9->fields)._size;
      if (iVar2 == (int)pDVar11->max_length) {
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<DANCEKeyCode>_Add__ + 0x18) + 0xc0) +
                  0x60);
        (*(code *)*puVar4)(pSVar9,iVar2 + 1,puVar4);
      }
      pDVar11 = (pSVar9->fields)._items;
      uVar3 = (pSVar9->fields)._size;
      (pSVar9->fields)._size = uVar3 + 1;
      if (pDVar11 == (DANCEKeyCode_array *)0x0) goto LAB_18061ad4f;
      if ((uint)pDVar11->max_length <= uVar3) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pDVar11->m_Items[(int)uVar3] = iVar8;
      piVar1 = &(pSVar9->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar9 = (__this->fields).arrCodes;
      if ((pSVar9 == (System_Collections_Generic_List_DANCEKeyCode__o *)0x0) ||
         (pDVar11 = (pSVar9->fields)._items, pDVar11 == (DANCEKeyCode_array *)0x0))
      goto LAB_18061ad4f;
      iVar2 = (pSVar9->fields)._size;
      if (iVar2 == (int)pDVar11->max_length) {
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<DANCEKeyCode>_Add__ + 0x18) + 0xc0) +
                  0x60);
        (*(code *)*puVar4)(pSVar9,iVar2 + 1,puVar4);
      }
      pDVar11 = (pSVar9->fields)._items;
      uVar3 = (pSVar9->fields)._size;
      (pSVar9->fields)._size = uVar3 + 1;
      if (pDVar11 == (DANCEKeyCode_array *)0x0) goto LAB_18061ad4f;
      if ((uint)pDVar11->max_length <= uVar3) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pDVar11->m_Items[(int)uVar3] = iVar8;
      piVar1 = &(pSVar9->fields)._version;
      *piVar1 = *piVar1 + 1;
      iVar13 = iVar13 + 1;
    } while (iVar13 < len);
  }
  pDVar5 = DANCEGameManager_TypeInfo->static_fields->SP;
  pSVar9 = (__this->fields).keyCodes;
  if (pSVar9 != (System_Collections_Generic_List_DANCEKeyCode__o *)0x0) {
    iVar8 = (pSVar9->fields)._size;
    lVar6 = *(longlong *)
             (*(longlong *)
               (*(longlong *)(Method_System_Collections_Generic_List<DANCEKeyCode>_ToArray__ + 0x18)
               + 0xc0) + 8);
    if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar6);
    }
    pDVar11 = (DANCEKeyCode_array *)FUN_18010dcc0(lVar6,iVar8);
    System_Array__Copy((pSVar9->fields)._items,0,pDVar11,0,(pSVar9->fields)._size,0);
    if ((pDVar5 != (DANCEGameManager_o *)0x0) &&
       (pSVar7 = (pDVar5->fields).UIPanel, pSVar7 != (SquareDanceUIPanel_o *)0x0)) {
      SquareDanceUIPanel__HideKetCode(pSVar7,(MethodInfo *)0x0);
      pSVar7 = (pDVar5->fields).UIPanel;
      if (pSVar7 != (SquareDanceUIPanel_o *)0x0) {
        SquareDanceUIPanel__ShowKeyCodePanel(pSVar7,pDVar11,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18061ad4f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCECntroller$$.ctor @ 18061ad80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCECntroller___ctor(DANCECntroller_o *__this,MethodInfo *method)

{
  (__this->fields).maxSuccess = 2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== DANCECntroller.<NextCtrl>d__15$$MoveNext @ 18061ad90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DANCECntroller_<NextCtrl>d__15__MoveNext
               (DANCECntroller__NextCtrl_d__15_o *__this,MethodInfo *method)

{
  int iVar1;
  DANCECntroller_o *__this_00;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    __this_00 = (__this->fields).__4__this;
    if (__this_00 == (DANCECntroller_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    DANCECntroller__StartCtrl(__this_00,(MethodInfo *)0x0);
  }
  return false;
}


// ==== DANCECntroller.<NextCtrl>d__15$$System.Collections.IEnumerator.Reset @ 18061ade0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCECntroller_<NextCtrl>d__15__System_Collections_IEnumerator_Reset
               (DANCECntroller__NextCtrl_d__15_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c3d8e == '\0') {
    FUN_18011c880(0x9fe0);
    DAT_1826c3d8e = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_DANCECntroller_<NextCtrl>d__15_System_Collections_IEnumerator_Reset__);
}


