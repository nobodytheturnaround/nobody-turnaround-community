// ==== UICalenderDay$$DisplayGetValAnimator @ 180990cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICalenderDay__DisplayGetValAnimator
               (UICalenderDay_o *__this,System_String_o *word,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  
  (__this->fields).valWord = word;
  pUVar1 = (__this->fields).scoreText;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180990cef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,word,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== UICalenderDay$$SetScoreText @ 180990d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICalenderDay__SetScoreText(UICalenderDay_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  
  pUVar1 = (__this->fields).scoreText;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180990d22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,(__this->fields).valWord,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


