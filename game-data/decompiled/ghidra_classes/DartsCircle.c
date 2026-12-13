// ==== DartsCircle$$get_m_rect @ 1803c12f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_RectTransform_o * DartsCircle__get_m_rect(DartsCircle_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f46 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15494 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f46 = '\x01';
  }
  pUVar1 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  return pUVar1;
}


// ==== DartsCircle$$get_m_aim @ 1803c1370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Animator_o * DartsCircle__get_m_aim(DartsCircle_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f4e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1548c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f4e = '\x01';
  }
  pUVar1 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  return pUVar1;
}


// ==== DartsCircle$$get_posRect @ 1803c13f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_RectTransform_o * DartsCircle__get_posRect(DartsCircle_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_RectTransform_o *pUVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f67 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1549c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f67 = '\x01';
  }
  pUVar1 = (__this->fields).PosTrans;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar2 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  return pUVar2;
}


// ==== DartsCircle$$Start @ 1803c1480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle__Start(DartsCircle_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Material_o *pUVar2;
  UnityEngine_Vector2_o UVar3;
  float local_res8;
  float fStackX_c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f16 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1547c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f16 = '\x01';
  }
  pUVar1 = (__this->fields).circleImg;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar2 = (UnityEngine_Material_o *)
           (*(pUVar1->klass->vtable)._32_get_material.methodPtr)
                     (pUVar1,(pUVar1->klass->vtable)._32_get_material.method);
  (__this->fields).circleMat = pUVar2;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UVar3 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  local_res8 = UVar3.fields.x;
  (__this->fields).target.fields.x = local_res8;
  fStackX_c = UVar3.fields.y;
  (__this->fields).target.fields.y = fStackX_c;
  UVar3 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  local_res8 = UVar3.fields.x;
  (__this->fields).factorV2.fields.x = local_res8;
  fStackX_c = UVar3.fields.y;
  (__this->fields).factorV2.fields.y = fStackX_c;
  (__this->fields).factor = 0.0;
  (__this->fields).________ = 0.3;
  (__this->fields).nowType = 0;
  return;
}


// ==== DartsCircle$$RandomTarget @ 1803c15a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle__RandomTarget(DartsCircle_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_RectTransform_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined8 local_res18;
  float local_res20;
  float local_res24;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c2f29 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1544c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f29 = '\x01';
  }
  pUVar2 = DartsCircle__get_posRect(__this,(MethodInfo *)0x0);
  if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res18 = 0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cec70 = pcVar3;
  }
  (*DAT_1826cec70)(pUVar2,&local_res18);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cef00 = pcVar3;
  }
  iVar1 = (*DAT_1826cef00)(0,0x168);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar5 = (float)FUN_1802667b0((float)iVar1);
  fVar5 = fVar5 + (float)local_res18;
  local_res24 = (float)FUN_180268d30((float)iVar1);
  local_res24 = local_res24 + local_res18._4_4_;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_res20 = fVar5 - (float)local_res18;
  local_res24 = local_res24 - local_res18._4_4_;
  FUN_1814ef350(&local_res20);
  fVar6 = local_res20 * DAT_182366690 + (float)local_res18;
  local_res18._4_4_ = local_res24 * DAT_182366690 + local_res18._4_4_;
  fVar5 = DAT_182366b30;
  if (DAT_182366b30 <= fVar6) {
    fVar5 = fVar6;
  }
  fVar6 = DAT_18236684c;
  if (fVar5 <= DAT_18236684c) {
    fVar6 = fVar5;
  }
  (__this->fields).target.fields.x = fVar6;
  fVar5 = DAT_182366b0c;
  if (DAT_182366b0c <= local_res18._4_4_) {
    fVar5 = local_res18._4_4_;
  }
  fVar6 = DAT_1823667e0;
  if (fVar5 <= DAT_1823667e0) {
    fVar6 = fVar5;
  }
  (__this->fields).target.fields.y = fVar6;
  return;
}


// ==== DartsCircle$$SetMove @ 1803c1800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle__SetMove(DartsCircle_o *__this,bool isupdate,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  (__this->fields).isUpdate = isupdate;
  pUVar1 = DartsCircle__get_m_aim(__this,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001803c1856. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,isupdate);
  return;
}


// ==== DartsCircle$$GetScaleToJudge @ 1803c1880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t DartsCircle__GetScaleToJudge(DartsCircle_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_UI_Image_o *pUVar2;
  System_Single_array *pSVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  int32_t iVar7;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  iVar7 = 0;
  if (DAT_1826c2f5b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1543c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f5b = '\x01';
  }
  pUVar2 = (__this->fields).circleImg;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    lVar4 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (lVar4 != 0) {
      local_28 = 0;
      local_20 = local_20 & 0xffffffff00000000;
      if (DAT_1826cb208 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cb208 = pcVar5;
      }
      (*DAT_1826cb208)(lVar4,&local_28);
      pSVar3 = (__this->fields).judgeScale;
      if (pSVar3 != (System_Single_array *)0x0) {
        uVar1 = (uint)pSVar3->max_length;
        if (uVar1 == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (pSVar3->m_Items[0] <= (float)local_28) {
          if (uVar1 < 2) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          iVar7 = (pSVar3->m_Items[1] <= (float)local_28) + 1;
        }
        return iVar7;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsCircle$$Update @ 1803c19d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle__Update(DartsCircle_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  float _factor;
  code *pcVar3;
  UnityEngine_Animator_o *pUVar4;
  undefined8 uVar5;
  float fVar6;
  
  if ((__this->fields).isUpdate != false) {
    iVar2 = (__this->fields).nowType;
    if (iVar2 == 1) {
      fVar1 = (__this->fields).scaleTime;
      if ((__this->fields).maxStopTime <= fVar1) {
        (__this->fields).nowType = 2;
      }
      else {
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
        _factor = DAT_182365f50;
        (__this->fields).scaleTime = fVar6 + fVar1;
        DartsCircle__Scale(__this,_factor,(MethodInfo *)0x0);
      }
    }
    else if (iVar2 == 0) {
      (__this->fields).scaleTime = 0.0;
      DartsCircle__ScaleToMax(__this,(MethodInfo *)0x0);
    }
    else if (iVar2 == 2) {
      (__this->fields).scaleTime = 0.0;
      DartsCircle____________(__this,(MethodInfo *)0x0);
    }
    DartsCircle__OnMove(__this,(MethodInfo *)0x0);
    pUVar4 = DartsCircle__get_m_aim(__this,(MethodInfo *)0x0);
    if (pUVar4 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__set_speed
              (pUVar4,(__this->fields).factor * DAT_182365eb0 + (__this->fields).________,0);
  }
  return;
}


// ==== DartsCircle$$Loading @ 1803c1af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle__Loading(DartsCircle_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  float _factor;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  iVar2 = (__this->fields).nowType;
  if (iVar2 == 1) {
    fVar1 = (__this->fields).scaleTime;
    if ((__this->fields).maxStopTime <= fVar1) {
      (__this->fields).nowType = 2;
    }
    else {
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
      _factor = DAT_182365f50;
      (__this->fields).scaleTime = fVar5 + fVar1;
      DartsCircle__Scale(__this,_factor,(MethodInfo *)0x0);
    }
  }
  else if (iVar2 == 0) {
    (__this->fields).scaleTime = 0.0;
    DartsCircle__ScaleToMax(__this,(MethodInfo *)0x0);
  }
  else if (iVar2 == 2) {
    (__this->fields).scaleTime = 0.0;
    DartsCircle____________(__this,(MethodInfo *)0x0);
  }
  DartsCircle__OnMove(__this,(MethodInfo *)0x0);
  return;
}


// ==== DartsCircle$$������� @ 1803c1bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle_________(DartsCircle_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  float _factor;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  iVar2 = (__this->fields).nowType;
  if (iVar2 == 1) {
    fVar1 = (__this->fields).scaleTime;
    if ((__this->fields).maxStopTime <= fVar1) {
      (__this->fields).nowType = 2;
      return;
    }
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
    _factor = DAT_182365f50;
    (__this->fields).scaleTime = fVar5 + fVar1;
    DartsCircle__Scale(__this,_factor,(MethodInfo *)0x0);
  }
  else {
    if (iVar2 == 0) {
      (__this->fields).scaleTime = 0.0;
      DartsCircle__ScaleToMax(__this,(MethodInfo *)0x0);
      return;
    }
    if (iVar2 == 2) {
      (__this->fields).scaleTime = 0.0;
      DartsCircle____________(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== DartsCircle$$Scale @ 1803c1ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle__Scale(DartsCircle_o *__this,float _factor,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_UI_Image_array *pUVar5;
  uint uVar6;
  float local_38 [12];
  
  uVar6 = 0;
  if (DAT_1826c2f31 == '\0') {
    local_38[0] = 0.0;
    local_38[1] = 0.0;
    local_38[2] = 0.0;
    local_38[3] = 0.0;
    local_38[4] = 0.0;
    local_38[5] = 0.0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1546c + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f31 = '\x01';
  }
  pUVar1 = (__this->fields).circleImg;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (lVar2 != 0) {
      local_38[1] = _factor + _factor;
      local_38[0] = _factor + _factor;
      local_38[2] = 1.0;
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cae70 = pcVar3;
      }
      (*DAT_1826cae70)(lVar2,local_38);
      pUVar5 = (__this->fields).deltaImg;
      if (pUVar5 != (UnityEngine_UI_Image_array *)0x0) {
        while( true ) {
          if ((int)pUVar5->max_length <= (int)uVar6) {
            return;
          }
          if (pUVar5 == (UnityEngine_UI_Image_array *)0x0) break;
          if ((uint)pUVar5->max_length <= uVar6) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          if ((pUVar5->m_Items[(int)uVar6] == (UnityEngine_UI_Image_o *)0x0) ||
             (lVar2 = UnityEngine_Component__GetComponent<Renderer>
                                (pUVar5->m_Items[(int)uVar6],
                                 Method_UnityEngine_Component_GetComponent<RectTransform>__),
             lVar2 == 0)) break;
          local_38[1] = _factor;
          local_38[0] = _factor;
          local_38[2] = 1.0;
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cae70 = pcVar3;
          }
          (*DAT_1826cae70)(lVar2,local_38);
          uVar6 = uVar6 + 1;
          pUVar5 = (__this->fields).deltaImg;
          if (pUVar5 == (UnityEngine_UI_Image_array *)0x0) break;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsCircle$$ScaleToMax @ 1803c1e90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle__ScaleToMax(DartsCircle_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Vector2_Fields a;
  longlong lVar4;
  code *pcVar5;
  UnityEngine_Vector2_o UVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float local_res8;
  undefined8 local_res20;
  UnityEngine_Vector2_Fields local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c2f51 == '\0') {
    local_58.x = 0.0;
    local_58.y = 0.0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1545c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f51 = '\x01';
  }
  pUVar3 = (__this->fields).circleImg;
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    lVar4 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (lVar4 != 0) {
      local_58.x = 0.0;
      local_58.y = 0.0;
      local_50 = local_50 & 0xffffffff00000000;
      if (DAT_1826cb208 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb208 = pcVar5;
      }
      (*DAT_1826cb208)(lVar4,&local_58);
      a = local_58;
      fVar1 = DAT_18236609c;
      fVar2 = local_58.x;
      fVar8 = local_58.y;
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res20 = CONCAT44(fVar8 - fVar1,fVar2 - fVar1);
      fVar8 = (float)FUN_1814ef560(&local_res20);
      fVar1 = (__this->fields).toMaxTime;
      fVar2 = (__this->fields).factor;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb4a8 = pcVar5;
      }
      fVar9 = (float)(*DAT_1826cb4a8)();
      UVar6 = UnityEngine_Vector2__Lerp
                        ((UnityEngine_Vector2_o)a,(UnityEngine_Vector2_o)0x4000000040000000,
                         (DAT_182365f50 / fVar8) * (fVar2 + fVar1) * fVar9,(MethodInfo *)0x0);
      local_res8 = UVar6.fields.x;
      DartsCircle__ScaleToDelta(__this,local_res8,(MethodInfo *)0x0);
      if ((local_res8 <= DAT_1823660a8) && (_DAT_182366098 <= local_res8)) {
        (__this->fields).nowType = 1;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsCircle$$���������� @ 1803c20f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle____________(DartsCircle_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Vector2_Fields a;
  longlong lVar4;
  code *pcVar5;
  UnityEngine_Vector2_o UVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float local_res8;
  undefined8 local_res20;
  UnityEngine_Vector2_Fields local_68;
  ulonglong local_60;
  undefined8 local_58;
  
  if (DAT_1826c2f4b == '\0') {
    local_68.x = 0.0;
    local_68.y = 0.0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15464 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f4b = '\x01';
  }
  pUVar3 = (__this->fields).circleImg;
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    lVar4 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (lVar4 != 0) {
      local_68.x = 0.0;
      local_68.y = 0.0;
      local_60 = local_60 & 0xffffffff00000000;
      if (DAT_1826cb208 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb208 = pcVar5;
      }
      (*DAT_1826cb208)(lVar4,&local_68);
      a = local_68;
      fVar1 = DAT_182365d18;
      fVar2 = local_68.x;
      fVar8 = local_68.y;
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res20 = CONCAT44(fVar8 - fVar1,fVar2 - fVar1);
      fVar8 = (float)FUN_1814ef560(&local_res20);
      fVar1 = (__this->fields).toMinTime;
      fVar2 = (__this->fields).factor;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb4a8 = pcVar5;
      }
      fVar9 = (float)(*DAT_1826cb4a8)();
      UVar6 = UnityEngine_Vector2__Lerp
                        ((UnityEngine_Vector2_o)a,(UnityEngine_Vector2_o)0x3dcccccd3dcccccd,
                         (DAT_182365f50 / fVar8) * (fVar2 + fVar1) * fVar9,(MethodInfo *)0x0);
      local_res8 = UVar6.fields.x;
      DartsCircle__ScaleToDelta(__this,local_res8,(MethodInfo *)0x0);
      if ((local_res8 <= DAT_182365d28) && (_DAT_182365d08 <= local_res8)) {
        (__this->fields).nowType = 0;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsCircle$$ScaleToDelta @ 1803c2340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle__ScaleToDelta(DartsCircle_o *__this,float _factor,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_UI_Image_array *pUVar4;
  UnityEngine_Vector2_array *pUVar5;
  float fVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  float *pfVar10;
  uint uVar11;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar11 = 0;
  if (DAT_1826c2f0d == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15454 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f0d = '\x01';
  }
  pUVar3 = (__this->fields).circleImg;
  if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
     (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__),
     lVar7 != 0)) {
    local_70 = 0x3f800000;
    local_78 = _factor;
    local_74 = _factor;
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cae70 = pcVar8;
    }
    (*DAT_1826cae70)(lVar7,&local_78);
    fVar6 = DAT_182365e44;
    pUVar4 = (__this->fields).deltaImg;
    while (pUVar4 != (UnityEngine_UI_Image_array *)0x0) {
      if ((int)pUVar4->max_length <= (int)uVar11) {
        return;
      }
      if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
      if (_factor < fVar6) {
        if ((uint)pUVar4->max_length <= uVar11) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (pUVar4->m_Items[(int)uVar11] == (UnityEngine_UI_Image_o *)0x0) break;
        lVar7 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar4->m_Items[(int)uVar11],
                           Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if (lVar7 == 0) break;
        local_68 = CONCAT44(_factor + _factor,_factor + _factor);
        local_60 = CONCAT44(local_60._4_4_,0x3f800000);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cae70 = pcVar8;
        }
        pfVar10 = (float *)&local_68;
      }
      else {
        if ((uint)pUVar4->max_length <= uVar11) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((pUVar4->m_Items[(int)uVar11] == (UnityEngine_UI_Image_o *)0x0) ||
           (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar4->m_Items[(int)uVar11],
                               Method_UnityEngine_Component_GetComponent<RectTransform>__),
           lVar7 == 0)) break;
        local_78 = 1.0;
        local_74 = 1.0;
        local_70 = 0x3f800000;
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cae70 = pcVar8;
        }
        pfVar10 = &local_78;
      }
      (*DAT_1826cae70)(lVar7,pfVar10);
      pUVar4 = (__this->fields).deltaImg;
      if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
      if ((uint)pUVar4->max_length <= uVar11) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if (pUVar4->m_Items[(int)uVar11] == (UnityEngine_UI_Image_o *)0x0) break;
      lVar7 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar4->m_Items[(int)uVar11],
                         Method_UnityEngine_Component_GetComponent<RectTransform>__);
      pUVar5 = (__this->fields).deltaScaleV2;
      if (pUVar5 == (UnityEngine_Vector2_array *)0x0) break;
      if ((uint)pUVar5->max_length <= uVar11) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      fVar1 = pUVar5->m_Items[(int)uVar11].fields.x;
      fVar2 = pUVar5->m_Items[(int)uVar11].fields.y;
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (lVar7 == 0) break;
      UnityEngine_RectTransform__set_anchoredPosition
                (lVar7,CONCAT44(fVar2 * _factor,fVar1 * _factor),0);
      uVar11 = uVar11 + 1;
      pUVar4 = (__this->fields).deltaImg;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsCircle$$OnMove @ 1803c26f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle__OnMove(DartsCircle_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_Vector2_o UVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2_Fields local_res8 [2];
  float local_res18;
  float fStackX_1c;
  undefined8 local_res20;
  
  if (DAT_1826c2f75 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15440 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f75 = '\x01';
  }
  fVar1 = (__this->fields).randomTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb4a8 = pcVar2;
  }
  fVar6 = (float)(*DAT_1826cb4a8)();
  (__this->fields).randomTime = fVar6 + fVar1;
  pUVar3 = DartsCircle__get_posRect(__this,(MethodInfo *)0x0);
  if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res8[0].x = 0.0;
  local_res8[0].y = 0.0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cec70 = pcVar2;
  }
  (*DAT_1826cec70)(pUVar3,local_res8);
  fVar1 = (__this->fields).target.fields.x;
  fVar6 = (__this->fields).target.fields.y;
  local_res18 = fVar1;
  fStackX_1c = fVar6;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_res20 = CONCAT44(local_res8[0].y - fVar6,local_res8[0].x - fVar1);
  fVar6 = (float)FUN_1814ef560(&local_res20);
  fVar1 = (__this->fields).moveSpeed;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb4a8 = pcVar2;
  }
  fVar7 = (float)(*DAT_1826cb4a8)();
  UVar4.fields.y = fStackX_1c;
  UVar4.fields.x = local_res18;
  UVar4 = UnityEngine_Vector2__Lerp
                    ((UnityEngine_Vector2_o)local_res8[0],UVar4,
                     (DAT_182365f50 / fVar6) * fVar1 * fVar7,(MethodInfo *)0x0);
  DartsCircle__SetPosTransPos(__this,UVar4,(MethodInfo *)0x0);
  if (DAT_182365db4 <= (__this->fields).randomTime) {
    DartsCircle__RandomTarget(__this,(MethodInfo *)0x0);
    (__this->fields).randomTime = 0.0;
  }
  return;
}


// ==== DartsCircle$$SetPosTransPos @ 1803c2950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle__SetPosTransPos(DartsCircle_o *__this,UnityEngine_Vector2_o v2,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_o local_res20;
  
  pUVar1 = DartsCircle__get_posRect(__this,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res20.fields = v2.fields;
  if (DAT_1826ced28 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ced28 = pcVar2;
  }
  (*DAT_1826ced28)(pUVar1,&local_res20);
  return;
}


// ==== DartsCircle$$SetTarget @ 1803c29d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle__SetTarget(DartsCircle_o *__this,float ff,MethodInfo *method)

{
  (__this->fields).factor = ff;
  return;
}


// ==== DartsCircle$$SetTarget @ 1803c29e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsCircle__SetTarget(DartsCircle_o *__this,UnityEngine_Vector2_o fv2,MethodInfo *method)

{
  UnityEngine_Vector2_o v2;
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_res8;
  UnityEngine_Vector2_o local_res20;
  
  local_res20.fields = fv2.fields;
  if (DAT_1826c2f98 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15470 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f98 = '\x01';
  }
  (__this->fields).factorV2.fields = fv2.fields;
  pUVar1 = DartsCircle__get_posRect(__this,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res8 = 0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cec70 = pcVar2;
  }
  (*DAT_1826cec70)(pUVar1,&local_res8);
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  v2.fields.y = local_res20.fields.y + local_res8._4_4_;
  v2.fields.x = local_res20.fields.x + (float)local_res8;
  DartsCircle__SetPosTransPos(__this,v2,(MethodInfo *)0x0);
  DartsCircle__RandomTarget(__this,(MethodInfo *)0x0);
  (__this->fields).randomTime = 0.0;
  return;
}


// ==== DartsCircle$$get_GetRectPos @ 1803c2b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
DartsCircle__get_GetRectPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,DartsCircle_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_18;
  float local_10;
  
  pUVar1 = DartsCircle__get_m_rect(__this,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = 0;
  local_10 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cade8 = pcVar2;
  }
  (*DAT_1826cade8)(pUVar1,&local_18);
  (__return_storage_ptr__->fields).x = (float)(undefined4)local_18;
  (__return_storage_ptr__->fields).y = (float)local_18._4_4_;
  (__return_storage_ptr__->fields).z = local_10;
  return __return_storage_ptr__;
}


// ==== DartsCircle$$get_GetRectAnPos @ 1803c2be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o DartsCircle__get_GetRectAnPos(DartsCircle_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields local_res18 [2];
  
  pUVar1 = DartsCircle__get_m_rect(__this,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res18[0].x = 0.0;
  local_res18[0].y = 0.0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cec70 = pcVar2;
  }
  (*DAT_1826cec70)(pUVar1,local_res18);
  return (UnityEngine_Vector2_o)local_res18[0];
}


// ==== DartsCircle$$get_GetRadiu @ 1803c2c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float DartsCircle__get_GetRadiu(DartsCircle_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_RectTransform_o *pUVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f74 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15484 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f74 = '\x01';
  }
  pUVar1 = (__this->fields).radiuPos;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (lVar2 != 0) {
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(lVar2);
      pUVar4 = DartsCircle__get_m_rect(__this,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
        local_38 = 0;
        local_30 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar3;
        }
        (*DAT_1826cade8)(pUVar4,&local_38);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_28 = CONCAT44(0.0 - local_38._4_4_,0.0 - (float)local_38);
        local_20 = CONCAT44(local_20._4_4_,0.0 - local_30);
        fVar6 = (float)FUN_181c174b0(&local_28);
        return fVar6;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


