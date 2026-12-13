// ==== RadioGroup$$Start @ 1805c35e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadioGroup__Start(RadioGroup_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_String_o *pSVar2;
  UnityEngine_UI_Image_array *pUVar3;
  uint uVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint7 uVar8;
  uint uVar9;
  
  pSVar2 = (__this->fields).preferenceKey;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cf108 = pcVar5;
  }
  uVar4 = (*DAT_1826cf108)(pSVar2,0);
  pUVar3 = (__this->fields).highlights;
  uVar9 = 0;
  if (pUVar3 != (UnityEngine_UI_Image_array *)0x0) {
    while( true ) {
      uVar1 = (uint)pUVar3->max_length;
      if ((int)uVar1 <= (int)uVar9) {
        (__this->fields).selectedIndex = uVar4;
        return;
      }
      if (uVar1 <= uVar9) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if (pUVar3->m_Items[(int)uVar9] == (UnityEngine_UI_Image_o *)0x0) break;
      uVar7 = 0;
      lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                        (pUVar3->m_Items[(int)uVar9],0);
      uVar8 = (uint7)((ulonglong)uVar7 >> 8);
      if (uVar9 == uVar4) {
        if (lVar6 == 0) break;
        UnityEngine_GameObject__SetActive(lVar6,CONCAT71(uVar8,1),0);
        uVar9 = uVar9 + 1;
      }
      else {
        if (lVar6 == 0) break;
        UnityEngine_GameObject__SetActive(lVar6,(ulonglong)uVar8 << 8,0);
        uVar9 = uVar9 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RadioGroup$$OnItemClick @ 1805c36e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadioGroup__OnItemClick(RadioGroup_o *__this,int32_t index,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_UI_Image_array *pUVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  
  pUVar2 = (__this->fields).highlights;
  uVar5 = 0;
  if (pUVar2 != (UnityEngine_UI_Image_array *)0x0) {
    while( true ) {
      uVar1 = (uint)pUVar2->max_length;
      if ((int)uVar1 <= (int)uVar5) {
        (__this->fields).selectedIndex = index;
        return;
      }
      if (uVar1 <= uVar5) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if (pUVar2->m_Items[(int)uVar5] == (UnityEngine_UI_Image_o *)0x0) break;
      lVar3 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
      if (uVar5 == index) {
        if (lVar3 == 0) break;
        uVar4 = 1;
      }
      else {
        if (lVar3 == 0) break;
        uVar4 = 0;
      }
      UnityEngine_GameObject__SetActive(lVar3,uVar4,0);
      uVar5 = uVar5 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


