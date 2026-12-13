#!/data/data/com.termux/files/usr/bin/bash
DATE=$(date +%Y-%m-%d)
BACKUP_DIR="$HOME/backups/roadmap_$DATE"
mkdir -p "$BACKUP_DIR"
cp -r ~/projects/ai-engineering-roadmap/00-FOUNDATIONS "$BACKUP_DIR/"
echo "Backup saved to: $BACKUP_DIR"
