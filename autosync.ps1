
while ($true) {

    git add -A

    git diff --cached --quiet

    if ($LASTEXITCODE -eq 1) {

        $time = Get-Date -Format "yyyy-MM-dd HH:mm:ss"

        git commit -m "Automatic update $time"

    }

    git push

    Start-Sleep -Seconds 30
}
