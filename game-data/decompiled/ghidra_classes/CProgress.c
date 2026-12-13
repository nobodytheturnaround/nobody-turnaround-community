// ==== CProgress$$set_Current @ 180aea4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CProgress__set_Current(CProgress_o *__this,float value,MethodInfo *method)

{
  (__this->fields).current = value;
  CProgress__UpdateUI(__this,(MethodInfo *)0x0);
  return;
}


// ==== CProgress$$Start @ 180aea500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CProgress__Start(CProgress_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  System_Boolean_array *pSVar3;
  undefined8 uVar4;
  undefined8 local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59f2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe028 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe02c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59f2 = '\x01';
  }
  pUVar1 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  (__this->fields).rectransform = pUVar1;
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    local_res8 = 0;
    if (DAT_1826ceea8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240(
                             "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ceea8 = pcVar2;
    }
    (*DAT_1826ceea8)(pUVar1,&local_res8);
    (__this->fields).maxWidth = (float)local_res8;
    if ((__this->fields).targetsPercent != (System_Single_array *)0x0) {
      pSVar3 = (System_Boolean_array *)FUN_18010dcc0(bool___TypeInfo);
      (__this->fields).reachTargets = pSVar3;
      (__this->fields).current = 0.0;
      CProgress__UpdateUI(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CProgress$$UpdateUI @ 180aea620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CProgress__UpdateUI(CProgress_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_RectTransform_o *pUVar2;
  System_Boolean_array *pSVar3;
  undefined4 extraout_var;
  code *pcVar4;
  undefined8 uVar5;
  System_Single_array *pSVar6;
  uint target;
  float fVar7;
  undefined8 local_res8;
  
  target = 0;
  if (DAT_1826c59b3 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe030 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe034 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59b3 = '\x01';
  }
  fVar1 = (__this->fields).maxProgress;
  if (fVar1 == 0.0) {
    return;
  }
  fVar7 = (__this->fields).current;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar7 = fVar7 / fVar1;
  if (fVar7 < 0.0) {
    fVar7 = 0.0;
  }
  else if (DAT_182365f50 < fVar7) {
    fVar7 = DAT_182365f50;
  }
  pUVar2 = (__this->fields).rectransform;
  fVar1 = (__this->fields).maxWidth;
  if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
    UnityEngine_RectTransform__get_sizeDelta(pUVar2,0);
    local_res8 = CONCAT44(extraout_var,fVar7 * fVar1);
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
    (*DAT_1826cefc0)(pUVar2,&local_res8);
    pSVar6 = (__this->fields).targetsPercent;
    if (pSVar6 != (System_Single_array *)0x0) {
      do {
        if ((int)pSVar6->max_length <= (int)target) {
          return;
        }
        pSVar3 = (__this->fields).reachTargets;
        if (pSVar3 == (System_Boolean_array *)0x0) break;
        if ((uint)pSVar3->max_length <= target) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if (pSVar3->m_Items[(int)target] == false) {
          if (pSVar6 == (System_Single_array *)0x0) break;
          if ((uint)pSVar6->max_length <= target) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if (pSVar6->m_Items[(int)target] <= fVar7) {
            CProgress__OnReachTarget(__this,target,(MethodInfo *)0x0);
            pSVar3 = (__this->fields).reachTargets;
            if (pSVar3 == (System_Boolean_array *)0x0) break;
            if ((uint)pSVar3->max_length <= target) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            pSVar3->m_Items[(int)target] = true;
          }
        }
        target = target + 1;
        pSVar6 = (__this->fields).targetsPercent;
      } while (pSVar6 != (System_Single_array *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CProgress$$OnReachTarget @ 180aea850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CProgress__OnReachTarget(CProgress_o *__this,int32_t target,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_GameObject_array *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  pUVar2 = (__this->fields).stars;
  if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
    uVar1 = (uint)pUVar2->max_length;
    if ((int)uVar1 <= target) {
      return;
    }
    if (uVar1 <= (uint)target) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar3 = pUVar2->m_Items[target];
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x000180aea8a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CProgress$$GetReachedTarget @ 180aea8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CProgress__GetReachedTarget(CProgress_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Boolean_array *pSVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  
  pSVar2 = (__this->fields).reachTargets;
  uVar6 = 0;
  if (pSVar2 == (System_Boolean_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)pSVar2->max_length;
  iVar3 = 0;
  while( true ) {
    iVar7 = iVar3;
    if ((int)uVar1 <= (int)uVar6) {
      return iVar7;
    }
    if (uVar1 <= uVar6) break;
    lVar4 = (longlong)(int)uVar6;
    uVar6 = uVar6 + 1;
    iVar3 = iVar7 + 1;
    if (pSVar2->m_Items[lVar4] == false) {
      iVar3 = iVar7;
    }
  }
  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar5,0);
}


// ==== CProgress$$.ctor @ 180aea950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CProgress___ctor(CProgress_o *__this,MethodInfo *method)

{
  (__this->fields).maxProgress = 1000.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


