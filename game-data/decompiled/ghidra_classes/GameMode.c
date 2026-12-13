// ==== GameMode$$Start @ 1808ba6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode__Start(GameMode_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Sprite_array *pUVar3;
  int32_t iVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  if (DAT_1826c33bc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33bc = '\x01';
  }
  uVar6 = STR_difficulty_index_2722b18;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cf108 = pcVar5;
  }
  iVar4 = (*DAT_1826cf108)(uVar6,1);
  (__this->fields).____ = iVar4;
  iVar4 = Superpow_Utils__GetGameMode((MethodInfo *)0x0);
  GameMode__UpdateModes(__this,iVar4,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).difficultyImage;
  pUVar3 = (__this->fields).difficulties;
  if (pUVar3 != (UnityEngine_Sprite_array *)0x0) {
    iVar1 = (__this->fields).____;
    if ((uint)pUVar3->max_length <= iVar1 - 1U) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar2,pUVar3->m_Items[(longlong)iVar1 + -1],0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMode$$OnSelectMode @ 1808ba7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode__OnSelectMode(GameMode_o *__this,int32_t index,MethodInfo *method)

{
  Sound_o *__this_00;
  
  if (DAT_1826c4bf6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25708 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bf6 = '\x01';
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
  GameMode__UpdateModes(__this,index,(MethodInfo *)0x0);
  return;
}


// ==== GameMode$$UpdateModes @ 1808ba870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode__UpdateModes(GameMode_o *__this,int32_t index,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_CanvasGroup_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  (__this->fields).selectedIndex = index;
  pUVar1 = (__this->fields).classicSelected;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,index == 0);
    pUVar1 = (__this->fields).challengeSelected;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar1,index == 1);
      pUVar2 = (__this->fields).difficulty;
      if (index == 0) {
        uVar5 = DAT_182365f50;
      }
      else {
        uVar5 = DAT_182365e44;
      }
      if (pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) {
        if (DAT_1826d3d58 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826d3d58 = pcVar3;
        }
        (*DAT_1826d3d58)(pUVar2,uVar5);
        if (DAT_1826c3445 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55aa8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55aac + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3445 = '\x01';
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMode$$OnNextClick @ 1808baa20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode__OnNextClick(GameMode_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_Sprite_array *pUVar3;
  Sound_o *__this_00;
  UnityEngine_UI_Image_o *pUVar4;
  undefined8 uVar5;
  
  if (DAT_1826c4c17 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256f8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c17 = '\x01';
  }
  if ((__this->fields).selectedIndex != 0) {
    return;
  }
  pUVar3 = (__this->fields).difficulties;
  if (pUVar3 != (UnityEngine_Sprite_array *)0x0) {
    if ((int)pUVar3->max_length <= (__this->fields).____) {
      return;
    }
    __this_00 = Sound_TypeInfo->static_fields->instance;
    if (__this_00 != (Sound_o *)0x0) {
      Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
      piVar1 = &(__this->fields).____;
      *piVar1 = *piVar1 + 1;
      Superpow_Utils__SetDifficulty((__this->fields).____,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).difficultyImage;
      pUVar3 = (__this->fields).difficulties;
      if (pUVar3 != (UnityEngine_Sprite_array *)0x0) {
        iVar2 = (__this->fields).____;
        if ((uint)pUVar3->max_length <= iVar2 - 1U) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite(pUVar4,pUVar3->m_Items[(longlong)iVar2 + -1],0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMode$$UpdateDifficultySprite @ 1808bab20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode__UpdateDifficultySprite(GameMode_o *__this,MethodInfo *method)

{
  UnityEngine_Sprite_array *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  pUVar1 = (__this->fields).difficulties;
  pUVar2 = (__this->fields).difficultyImage;
  if (pUVar1 != (UnityEngine_Sprite_array *)0x0) {
    lVar4 = (longlong)(__this->fields).____;
    method = (MethodInfo *)(lVar4 + -1);
    if ((uint)pUVar1->max_length <= (uint)method) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar2,pUVar1->m_Items[lVar4 + -1],0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(__this,method);
}


// ==== GameMode$$OnPrevClick @ 1808bab70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode__OnPrevClick(GameMode_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  Sound_o *__this_00;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Sprite_array *pUVar4;
  undefined8 uVar5;
  
  if (DAT_1826c4c5a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25700 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c5a = '\x01';
  }
  if (((__this->fields).selectedIndex != 0) || ((__this->fields).____ < 2)) {
    return;
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 != (Sound_o *)0x0) {
    Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
    piVar1 = &(__this->fields).____;
    *piVar1 = *piVar1 + -1;
    Superpow_Utils__SetDifficulty((__this->fields).____,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).difficultyImage;
    pUVar4 = (__this->fields).difficulties;
    if (pUVar4 != (UnityEngine_Sprite_array *)0x0) {
      iVar2 = (__this->fields).____;
      if ((uint)pUVar4->max_length <= iVar2 - 1U) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(pUVar3,pUVar4->m_Items[(longlong)iVar2 + -1],0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMode$$IsClassicMode @ 1808bac60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode__IsClassicMode(MethodInfo *method)

{
  int32_t iVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4bfb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c4bfb = '\x01';
  }
  iVar1 = Superpow_Utils__GetGameMode((MethodInfo *)0x0);
  if ((((GameMode_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((GameMode_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  return iVar1 == GameMode_TypeInfo->static_fields->CLASSIC_MODE;
}


// ==== GameMode$$.cctor @ 1808bad00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c59 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25714 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c59 = '\x01';
  }
  GameMode_TypeInfo->static_fields->CLASSIC_MODE = 0;
  GameMode_TypeInfo->static_fields->CHALLENGE_MODE = 1;
  return;
}


