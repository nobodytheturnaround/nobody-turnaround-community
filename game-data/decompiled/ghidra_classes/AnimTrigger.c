// ==== AnimTrigger$$Start @ 18055b810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimTrigger__Start(AnimTrigger_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  float fVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37ef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1730 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1734 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37ef = '\x01';
  }
  pUVar1 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  (__this->fields).animator = pUVar1;
  fVar2 = (float)UnityEngine_Random__Range
                           ((__this->fields).maxminCheckTime.fields.x,
                            (__this->fields).maxminCheckTime.fields.y,0);
  (__this->fields)._________ = fVar2;
  return;
}


// ==== AnimTrigger$$Update @ 18055b8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimTrigger__Update(AnimTrigger_o *__this,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  code *pcVar6;
  undefined8 *puVar7;
  longlong lVar8;
  int *piVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  UnityEngine_Animator_o *pUVar14;
  AnimInfo_array *pAVar15;
  float fVar16;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 local_50 [56];
  
  if (DAT_1826c3848 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1738 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x173c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3848 = '\x01';
  }
  bVar2 = (__this->fields).isCheckIdle01;
  if ((__this->fields).isUpdateAnim == false) {
    if (bVar2 == false) {
      pUVar14 = (__this->fields).animator;
      if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_18055be25;
      piVar9 = (int *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_50,pUVar14,0,0);
      uVar10 = STR_idle01_2711618;
      local_78._0_4_ = *piVar9;
      local_78._4_4_ = piVar9[1];
      uStack_70 = *(undefined8 *)(piVar9 + 2);
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d1b88 = pcVar6;
      }
      iVar5 = (*DAT_1826d1b88)(uVar10);
      if (iVar5 == (int)uStack_70) {
        return;
      }
      if (iVar5 == (int)local_78) {
        return;
      }
      if (iVar5 == local_78._4_4_) {
        return;
      }
      (__this->fields).isUpdateAnim = true;
      (__this->fields).isCheckIdle01 = true;
      goto LAB_18055bc89;
    }
  }
  else if (bVar2 == false) {
    fVar1 = (__this->fields).timetemp;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cb4a8 = pcVar6;
    }
    fVar16 = (float)(*DAT_1826cb4a8)();
    fVar16 = fVar16 + fVar1;
    (__this->fields).timetemp = fVar16;
    if (fVar16 < (__this->fields)._________) {
      return;
    }
    pUVar14 = (__this->fields).animator;
    if (pUVar14 != (UnityEngine_Animator_o *)0x0) {
      puVar7 = (undefined8 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_50,pUVar14,0,0)
      ;
      uVar10 = STR_idle01_2711618;
      local_78 = *puVar7;
      uStack_70 = puVar7[1];
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d1b88 = pcVar6;
      }
      iVar5 = (*DAT_1826d1b88)(uVar10);
      if ((((iVar5 == (int)uStack_70) || (iVar5 == (int)local_78)) || (iVar5 == local_78._4_4_)) &&
         (uStack_70._4_4_ < DAT_182365f0c)) {
        return;
      }
      (__this->fields).timetemp = 0.0;
      pAVar15 = (__this->fields).animInfos;
      if (pAVar15 != (AnimInfo_array *)0x0) {
        lVar8 = FUN_18010dcc0(int___TypeInfo,(int)pAVar15->max_length);
        iVar5 = 0;
        uVar11 = 0;
        pAVar15 = (__this->fields).animInfos;
        if (pAVar15 != (AnimInfo_array *)0x0) {
          while ((int)uVar11 < (int)pAVar15->max_length) {
            if (pAVar15 == (AnimInfo_array *)0x0) goto LAB_18055be25;
            if ((uint)pAVar15->max_length <= uVar11) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((pAVar15->m_Items[(int)uVar11] == (AnimInfo_o *)0x0) || (lVar8 == 0))
            goto LAB_18055be25;
            if (*(uint *)(lVar8 + 0x18) <= uVar11) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            iVar12 = (pAVar15->m_Items[(int)uVar11]->fields).probabily;
            *(int *)(lVar8 + 0x20 + (longlong)(int)uVar11 * 4) = iVar12;
            if (*(uint *)(lVar8 + 0x18) <= uVar11) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            iVar5 = iVar5 + iVar12;
            uVar11 = uVar11 + 1;
            pAVar15 = (__this->fields).animInfos;
            if (pAVar15 == (AnimInfo_array *)0x0) goto LAB_18055be25;
          }
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cef00 = pcVar6;
          }
          iVar5 = (*DAT_1826cef00)(1,iVar5 + 1);
          uVar4 = STR_anim2_27092f8;
          uVar3 = STR_anim3_2708d70;
          uVar13 = STR_anim4_2708cb8;
          uVar10 = STR_anim1_2708b90;
          iVar12 = 0;
          uVar11 = 0;
          if (lVar8 != 0) {
            goto LAB_18055bb24;
          }
        }
      }
    }
    goto LAB_18055be25;
  }
  fVar1 = (__this->fields).timetemp1;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar6 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cb4a8 = pcVar6;
  }
  fVar16 = (float)(*DAT_1826cb4a8)();
  fVar16 = fVar16 + fVar1;
  (__this->fields).timetemp1 = fVar16;
  if (fVar16 < DAT_182365db4) {
    return;
  }
  (__this->fields).timetemp1 = 0.0;
  pUVar14 = (__this->fields).animator;
  if (pUVar14 != (UnityEngine_Animator_o *)0x0) {
    piVar9 = (int *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_50,pUVar14,0,0);
    uVar10 = STR_idle01_2711618;
    local_78._0_4_ = *piVar9;
    local_78._4_4_ = piVar9[1];
    uStack_70 = *(undefined8 *)(piVar9 + 2);
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d1b88 = pcVar6;
    }
    iVar5 = (*DAT_1826d1b88)(uVar10);
    if (((iVar5 == (int)uStack_70) || (iVar5 == (int)local_78)) || (iVar5 == local_78._4_4_)) {
      (__this->fields).isUpdateAnim = true;
      (__this->fields).isCheckIdle01 = false;
      (__this->fields).timetemp = 0.0;
      return;
    }
    return;
  }
LAB_18055be25:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_18055bb24:
  if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar11) goto LAB_18055bb45;
  if (*(uint *)(lVar8 + 0x18) <= uVar11) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  iVar12 = iVar12 + *(int *)(lVar8 + 0x20 + (longlong)(int)uVar11 * 4);
  if (iVar5 < iVar12) goto LAB_18055bb48;
  uVar11 = uVar11 + 1;
  goto LAB_18055bb24;
LAB_18055bb45:
  uVar11 = 0;
LAB_18055bb48:
  pAVar15 = (__this->fields).animInfos;
  if (pAVar15 == (AnimInfo_array *)0x0) goto LAB_18055be25;
  if ((uint)pAVar15->max_length <= uVar11) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  if (pAVar15->m_Items[(int)uVar11] == (AnimInfo_o *)0x0) goto LAB_18055be25;
  iVar5 = (pAVar15->m_Items[(int)uVar11]->fields).anenum;
  if (iVar5 == 0) {
    pUVar14 = (__this->fields).animator;
    if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_18055be25;
    uVar13 = STR_anim1_2708b90;
    if (DAT_1826d1dc0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::SetTriggerString(System.String)");
      uVar13 = uVar10;
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Animator::SetTriggerString(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
LAB_18055bc76:
      DAT_1826d1dc0 = pcVar6;
    }
LAB_18055bc7d:
    (*DAT_1826d1dc0)(pUVar14,uVar13);
  }
  else {
    if (iVar5 == 1) {
      pUVar14 = (__this->fields).animator;
      if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_18055be25;
      uVar13 = STR_anim2_27092f8;
      if (DAT_1826d1dc0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::SetTriggerString(System.String)");
        uVar13 = uVar4;
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Animator::SetTriggerString(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        goto LAB_18055bc76;
      }
      goto LAB_18055bc7d;
    }
    if (iVar5 == 2) {
      pUVar14 = (__this->fields).animator;
      if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_18055be25;
      uVar13 = STR_anim3_2708d70;
      if (DAT_1826d1dc0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::SetTriggerString(System.String)");
        uVar13 = uVar3;
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Animator::SetTriggerString(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        goto LAB_18055bc76;
      }
      goto LAB_18055bc7d;
    }
    if (iVar5 == 3) {
      pUVar14 = (__this->fields).animator;
      if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_18055be25;
      if (DAT_1826d1dc0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::SetTriggerString(System.String)");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Animator::SetTriggerString(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        goto LAB_18055bc76;
      }
      goto LAB_18055bc7d;
    }
  }
  (__this->fields).isUpdateAnim = false;
LAB_18055bc89:
  (__this->fields).timetemp1 = 0.0;
  return;
}


// ==== AnimTrigger$$.ctor @ 18055bf50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimTrigger___ctor(AnimTrigger_o *__this,MethodInfo *method)

{
  (__this->fields).maxminCheckTime.fields.x = 11.0;
  (__this->fields).maxminCheckTime.fields.y = 11.0;
  (__this->fields).isUpdateAnim = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


