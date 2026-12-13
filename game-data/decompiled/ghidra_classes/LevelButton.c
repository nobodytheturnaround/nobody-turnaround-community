// ==== LevelButton$$UpdateLevelState @ 1808f3ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelButton__UpdateLevelState(LevelButton_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_GameObject_array *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  int iVar5;
  int32_t iVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  UnityEngine_Sprite_o *pUVar10;
  bool bVar11;
  uint uVar12;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdc30 = pcVar7;
  }
  lVar8 = (*DAT_1826cdc30)(__this);
  if (lVar8 != 0) {
    if (DAT_1826caee8 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetSiblingIndex()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::GetSiblingIndex()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826caee8 = pcVar7;
    }
    iVar5 = (*DAT_1826caee8)();
    (__this->fields).level = iVar5 + 1;
    iVar6 = LevelController__GetCurrentWorld((MethodInfo *)0x0);
    (__this->fields).currWorld = iVar6;
    iVar6 = LevelController__GetUnlockLevel(iVar6,(MethodInfo *)0x0);
    iVar5 = (__this->fields).currWorld;
    (__this->fields).unlockLvl = iVar6;
    iVar6 = LevelController__GetUnlockWorld((MethodInfo *)0x0);
    if (iVar6 < iVar5) {
      bVar11 = true;
    }
    else {
      bVar11 = (__this->fields).unlockLvl < (__this->fields).level;
    }
    pUVar1 = (__this->fields).levelTxt;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(pUVar1);
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,bVar11 ^ 1);
        pUVar1 = (__this->fields).levelTxt;
        iVar6 = (__this->fields).level;
        uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar9 = System_Number__FormatInt32(iVar6,0,uVar9,0);
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar9);
          pUVar2 = (__this->fields).image;
          if (bVar11 == false) {
            if ((__this->fields).level == (__this->fields).unlockLvl) {
              pUVar10 = (__this->fields).currentSprite;
            }
            else {
              pUVar10 = (__this->fields).passSprite;
            }
          }
          else {
            pUVar10 = (__this->fields).lockSprite;
          }
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_sprite(pUVar2,pUVar10);
            iVar6 = LevelController__GetNumStar
                              ((__this->fields).currWorld,(__this->fields).level,(MethodInfo *)0x0);
            uVar12 = 0;
            pUVar3 = (__this->fields).stars;
            while (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
              if ((int)pUVar3->max_length <= (int)uVar12) {
                return;
              }
              if (pUVar3 == (UnityEngine_GameObject_array *)0x0) break;
              if ((uint)pUVar3->max_length <= uVar12) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pUVar4 = pUVar3->m_Items[(int)uVar12];
              if (pUVar4 == (UnityEngine_GameObject_o *)0x0) break;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ccce0 = pcVar7;
              }
              (*DAT_1826ccce0)(pUVar4,(int)uVar12 < iVar6);
              uVar12 = uVar12 + 1;
              pUVar3 = (__this->fields).stars;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LevelButton$$OnClick @ 1808f3db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelButton__OnClick(LevelButton_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  
  if (DAT_1826c4d32 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea30 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d32 = '\x01';
  }
  if ((__this->fields).level <= (__this->fields).unlockLvl) {
    __this_00 = Sound_TypeInfo->static_fields->instance;
    if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
    if ((((GameMode_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((GameMode_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(GameMode_TypeInfo);
    }
    Superpow_Utils__SetGameMode(GameMode_TypeInfo->static_fields->CHALLENGE_MODE,(MethodInfo *)0x0);
    LevelController__SetCurrentLevel
              ((__this->fields).currWorld,(__this->fields).level,(MethodInfo *)0x0);
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
      return;
    }
  }
  return;
}


