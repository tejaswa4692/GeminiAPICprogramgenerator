import sys
from scapy.all import *

IFACE_NAME = "MediaTek Wi-Fi 6 MT7921 Wireless LAN Card"
devices = set()


def PacketHandler(pkt):
    if pkt.haslayer(Dot11):
        dot11_layer = pkt.getlayer(Dot11)
        
        if dot11_layer.addr2 and (dot11_layer.addr2 not in devices):
            devices.add(dot11_layer.addr2)
            print(dot11_layer.addr2)


sniff(iface=IFACE_NAME, count=1, prn=PacketHandler)