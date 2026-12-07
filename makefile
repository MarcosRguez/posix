bios:
	qemu-system-x86_64 -s -S -drive file=disk.img,format=raw
uefi:
	qemu-system-x86_64 -drive file=cosa.img,format=raw -bios /usr/share/ovmf/OVMF.fd