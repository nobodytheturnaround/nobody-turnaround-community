# Launch the patched game copy windowed (never fullscreen) with the Control API on.
$g = 'd:\Games\Nobody The turn around\work\game_modded'
$p = Start-Process -FilePath "$g\Nobody.exe" -ArgumentList '-screen-width 1280 -screen-height 720 -screen-fullscreen 0 -popupwindow 0 --remote-control' -WorkingDirectory $g -PassThru
$p.Id | Out-File 'd:\Games\Nobody The turn around\work\out\game_pid.txt'
$p.Id
