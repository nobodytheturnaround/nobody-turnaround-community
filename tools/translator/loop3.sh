#!/bin/bash
# repair -> apply -> compile loop until clean. usage: loop3.sh <startTag> <iterations>
cd 'd:/Games/Nobody The turn around/work'
n=$2; tag=$1
for i in $(seq 1 $n); do
  python tools2/postfix.py learn out/compile_$tag.log | tee -a out/loop3.log
  if [ $i = 1 ]; then export FIRSTPASS=1; else unset FIRSTPASS; fi
  python tools2/repair3.py out/compile_$tag.log | tee -a out/loop3.log
  python tools2/apply3.py | head -1 >> out/loop3.log
  python tools2/postfix.py apply | tee -a out/loop3.log
  tag="agl$i"
  powershell -NoProfile -File 'd:\Games\Nobody The turn around\work\tools2\compile.ps1' $tag > out/compile_${tag}_summary.txt 2>&1
  echo "$tag: $(head -1 out/compile_${tag}_summary.txt)" | tee -a out/loop3.log
  grep -q "errors 0" out/compile_${tag}_summary.txt && break
done
echo DONE >> out/loop3.log
