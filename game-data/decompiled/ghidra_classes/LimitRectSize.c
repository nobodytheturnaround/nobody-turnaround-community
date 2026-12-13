// ==== LimitRectSize$$Start @ 1808f55b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LimitRectSize__Start(LimitRectSize_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_RectTransform_o *pUVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4d6d == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ee50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ee54 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d6d = '\x01';
  }
  (__this->fields).matchWidth = (__this->fields).matchWidthHeight == 0;
  pUVar2 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  (__this->fields).rectTransform = pUVar2;
  fVar4 = (__this->fields).minWidth;
  fVar6 = (__this->fields).minHeight;
  if ((__this->fields).landscape == false) {
    fVar1 = (__this->fields).maxWidth;
    fVar3 = fVar1;
    fVar5 = fVar4;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
      fVar5 = (__this->fields).minWidth;
      fVar3 = (__this->fields).maxWidth;
    }
    if (fVar4 <= fVar1) {
      fVar4 = fVar1;
    }
    (__this->fields).minAspect = fVar6 / fVar4;
    if (fVar3 <= fVar5) {
      fVar5 = fVar3;
    }
    fVar4 = (__this->fields).maxHeight;
  }
  else {
    fVar1 = (__this->fields).maxHeight;
    fVar3 = fVar1;
    fVar5 = fVar6;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
      fVar5 = (__this->fields).minHeight;
      fVar3 = (__this->fields).maxHeight;
    }
    if (fVar6 <= fVar1) {
      fVar6 = fVar1;
    }
    (__this->fields).minAspect = fVar4 / fVar6;
    if (fVar3 <= fVar5) {
      fVar5 = fVar3;
    }
    fVar4 = (__this->fields).maxWidth;
  }
  (__this->fields).maxAspect = fVar4 / fVar5;
  return;
}


// ==== LimitRectSize$$Update @ 1808f5710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LimitRectSize__Update(LimitRectSize_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_res8;
  float fStackX_c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4d7a == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ee58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ee5c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d7a = '\x01';
  }
  if ((__this->fields).landscape == false) {
    if (DAT_1826ca920 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Screen::get_height()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Screen::get_height()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ca920 = pcVar4;
    }
    iVar2 = (*DAT_1826ca920)();
    if (DAT_1826cb768 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb768 = pcVar4;
    }
    iVar3 = (*DAT_1826cb768)();
    fVar9 = (float)iVar2 / (float)iVar3;
    (__this->fields).aspect = fVar9;
    fVar8 = (__this->fields).minAspect;
    fVar6 = (__this->fields).maxAspect;
    fVar7 = fVar9;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
      fVar7 = (__this->fields).aspect;
    }
    if ((fVar8 <= fVar9) && (fVar8 = fVar9, fVar6 < fVar9)) {
      fVar8 = fVar6;
    }
    if ((__this->fields).matchWidth == false) {
      fVar9 = (__this->fields).maxAspect;
      fVar6 = (__this->fields).minHeight;
      if (fVar9 < fVar7) {
        fVar6 = (fVar9 * fVar6) / fVar7;
      }
      (__this->fields).height = fVar6;
      fVar9 = fVar6 / fVar8;
      (__this->fields).width = fVar9;
      goto LAB_1808f59b3;
    }
    fVar6 = (__this->fields).minAspect;
    fVar9 = (__this->fields).minWidth;
    if (fVar7 < fVar6) {
      fVar9 = (fVar7 * fVar9) / fVar6;
    }
    (__this->fields).width = fVar9;
    fVar6 = fVar8 * fVar9;
  }
  else {
    if (DAT_1826cb768 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb768 = pcVar4;
    }
    iVar2 = (*DAT_1826cb768)();
    if (DAT_1826ca920 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Screen::get_height()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Screen::get_height()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ca920 = pcVar4;
    }
    iVar3 = (*DAT_1826ca920)();
    fVar9 = (float)iVar2 / (float)iVar3;
    (__this->fields).aspect = fVar9;
    fVar8 = (__this->fields).minAspect;
    fVar6 = (__this->fields).maxAspect;
    fVar7 = fVar9;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
      fVar7 = (__this->fields).aspect;
    }
    if ((fVar8 <= fVar9) && (fVar8 = fVar9, fVar6 < fVar9)) {
      fVar8 = fVar6;
    }
    if ((__this->fields).matchWidth == false) {
      fVar9 = (__this->fields).minAspect;
      fVar6 = (__this->fields).minHeight;
      if (fVar7 < fVar9) {
        fVar6 = (fVar7 * fVar6) / fVar9;
      }
      (__this->fields).height = fVar6;
      fVar9 = fVar8 * fVar6;
      (__this->fields).width = fVar9;
      goto LAB_1808f59b3;
    }
    fVar6 = (__this->fields).maxAspect;
    fVar9 = (__this->fields).minWidth;
    if (fVar6 < fVar7) {
      fVar9 = (fVar6 * fVar9) / fVar7;
    }
    (__this->fields).width = fVar9;
    fVar6 = fVar9 / fVar8;
  }
  (__this->fields).height = fVar6;
LAB_1808f59b3:
  pUVar1 = (__this->fields).rectTransform;
  _local_res8 = CONCAT44(fVar6,fVar9);
  if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cefc0 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cefc0 = pcVar4;
  }
  (*DAT_1826cefc0)(pUVar1,&local_res8);
  return;
}


