# BANK_VOICE

.channel channel_voice0
ldfilter filter_voice0
ldi 14
rjump chan_B2B7

.channel channel_voice1
ldfilter filter_voice1
ldi 15

.channel chan_B2B7
call setup_chan_common
instr 126
releaserate 251
bend 0
filter 0
effects 128

.channel chan_B2C4
delay1
ldio 0
sub 1
rbeqz chan_B2CC
rjump chan_B2C4

.channel chan_B2CC
gain 0
env envelope_BF10
dellayer 0
dellayer 1
vibdepth 0
ldi 0
stio 1
ldio 5
and 127
ldseqtoptr table_voice
stptrtoseq chan_B2E1+1

.channel chan_B2E1
dyntbl table_voice_0
ldio 4
and 127
dyncall

.channel chan_B2E8
call set_io_params
delay1
ldio 0
rbeqz chan_B2F9
rbltz chan_B2F3
rjump chan_B2CC

.channel chan_B2F3
testlayer 0
rbeqz chan_B2E8
ldi 255
stio 1

.channel chan_B2F9
dellayer 0
dellayer 1
rjump chan_B2C4

.balign 2
.table table_voice
entry table_voice_0
entry table_voice_1
entry table_voice_2
entry table_voice_3
entry table_voice_0
entry table_voice_1
entry table_voice_2
entry table_voice_1

.table table_voice_0
entry chan_B68D                      # 0x000
entry chan_B6A8                      # 0x001
entry chan_B61E                      # 0x002
entry chan_B61E                      # 0x003
entry chan_B61E                      # 0x004
entry chan_B72A                      # 0x005
entry chan_B744                      # 0x006
entry chan_B61E                      # 0x007
entry chan_B776                      # 0x008
entry chan_B78E                      # 0x009
entry chan_B7A6                      # 0x00A
entry chan_B7AE                      # 0x00B
entry chan_B7C0                      # 0x00C
entry chan_B7D8                      # 0x00D
entry chan_B7DB                      # 0x00E
entry chan_B7E1                      # 0x00F
entry chan_B7E7                      # 0x010
entry chan_B7ED                      # 0x011
entry chan_B7F3                      # 0x012
entry chan_BA2C                      # 0x013
entry chan_B7FE                      # 0x014
entry chan_B822                      # 0x015
entry chan_B82D                      # 0x016
entry chan_B833                      # 0x017
entry chan_B83E                      # 0x018
entry chan_B84F                      # 0x019
entry chan_B85A                      # 0x01A
entry chan_B865                      # 0x01B
entry chan_B86B                      # 0x01C
entry chan_B776                      # 0x01D
entry chan_B871                      # 0x01E
entry chan_B68D                      # 0x01F
entry chan_B883                      # 0x020
entry chan_B89F                      # 0x021
entry chan_B8C9                      # 0x022
entry chan_B8E4                      # 0x023
entry chan_B910                      # 0x024
entry chan_B928                      # 0x025
entry chan_B942                      # 0x026
entry chan_B95C                      # 0x027
entry chan_B974                      # 0x028
entry chan_B98C                      # 0x029
entry chan_B9A4                      # 0x02A
entry chan_B9AC                      # 0x02B
entry chan_B9BC                      # 0x02C
entry chan_B9D4                      # 0x02D
entry chan_B9DF                      # 0x02E
entry chan_B9F5                      # 0x02F
entry chan_BA07                      # 0x030
entry chan_BA10                      # 0x031
entry chan_BA21                      # 0x032
entry chan_BA2C                      # 0x033
entry chan_BA36                      # 0x034
entry chan_BA62                      # 0x035
entry chan_BA6D                      # 0x036
entry chan_BA77                      # 0x037
entry chan_BA82                      # 0x038
entry chan_BA8D                      # 0x039
entry chan_BA98                      # 0x03A
entry chan_BAA3                      # 0x03B
entry chan_BAAE                      # 0x03C
entry chan_B974                      # 0x03D
entry chan_BAB9                      # 0x03E
entry chan_B68D                      # 0x03F
entry chan_BB2D                      # 0x040
entry chan_BB38                      # 0x041
entry chan_BB43                      # 0x042
entry chan_BBB7                      # 0x043
entry chan_BBCC                      # 0x044
entry chan_BBB7                      # 0x045
entry chan_BBD0                      # 0x046
entry chan_BBE3                      # 0x047
entry chan_BB57                      # 0x048
entry chan_BB65                      # 0x049
entry chan_BB74                      # 0x04A
entry chan_BB7F                      # 0x04B
entry chan_BB8E                      # 0x04C
entry chan_BB99                      # 0x04D
entry chan_BBA4                      # 0x04E
entry chan_BBB7                      # 0x04F
entry chan_BBF9                      # 0x050
entry chan_BC1A                      # 0x051
entry chan_BAC4                      # 0x052
entry chan_BAC4                      # 0x053
entry chan_BAC4                      # 0x054
entry chan_BAC4                      # 0x055
entry chan_BAC4                      # 0x056
entry chan_BAC4                      # 0x057
entry chan_BAC4                      # 0x058
entry chan_BAC4                      # 0x059
entry chan_BAC4                      # 0x05A
entry chan_BAC4                      # 0x05B
entry chan_BAC4                      # 0x05C
entry chan_BBCC                      # 0x05D
entry chan_BBCC                      # 0x05E
entry chan_BBCC                      # 0x05F
entry chan_BAC4                      # 0x060
entry chan_BAC4                      # 0x061
entry chan_BAC4                      # 0x062
entry chan_BAC4                      # 0x063
entry chan_BAC4                      # 0x064
entry chan_BAC4                      # 0x065
entry chan_BAC4                      # 0x066
entry chan_BAC4                      # 0x067
entry chan_BAC4                      # 0x068
entry chan_BAC4                      # 0x069
entry chan_BAC4                      # 0x06A
entry chan_BAC4                      # 0x06B
entry chan_BAC4                      # 0x06C
entry chan_BAC4                      # 0x06D
entry chan_BAC4                      # 0x06E
entry chan_BAC4                      # 0x06F
entry chan_BAC4                      # 0x070
entry chan_BAC4                      # 0x071
entry chan_BAC4                      # 0x072
entry chan_BC3B                      # 0x073
entry chan_BAC4                      # 0x074
entry chan_BAC4                      # 0x075
entry chan_BAC4                      # 0x076
entry chan_BB09                      # 0x077
entry chan_BB09                      # 0x078
entry chan_BB09                      # 0x079
entry chan_BB09                      # 0x07A
entry chan_BB09                      # 0x07B
entry chan_BB09                      # 0x07C
entry chan_BB09                      # 0x07D
entry chan_BB09                      # 0x07E
entry chan_BAC4                      # 0x07F

.table table_voice_1
entry chan_BC6A                      # 0x080
entry chan_BC70                      # 0x081
entry chan_BC6A                      # 0x082
entry chan_BC76                      # 0x083
entry chan_BC7E                      # 0x084
entry chan_BC84                      # 0x085
entry chan_BC8A                      # 0x086
entry chan_BC90                      # 0x087
entry chan_BC96                      # 0x088
entry chan_BC9C                      # 0x089
entry chan_BCA2                      # 0x08A
entry chan_BCAF                      # 0x08B
entry chan_BCB5                      # 0x08C
entry chan_BCBB                      # 0x08D
entry chan_B9DF                      # 0x08E
entry chan_B9F5                      # 0x08F
entry chan_BCC1                      # 0x090
entry chan_BA10                      # 0x091
entry chan_BA21                      # 0x092
entry chan_BA2C                      # 0x093
entry chan_BCCF                      # 0x094
entry chan_BA62                      # 0x095
entry chan_BCDB                      # 0x096
entry chan_BA77                      # 0x097
entry chan_BCE8                      # 0x098
entry chan_BA8D                      # 0x099
entry chan_BCEE                      # 0x09A
entry chan_BAA3                      # 0x09B
entry chan_BAAE                      # 0x09C
entry chan_B974                      # 0x09D
entry chan_BAB9                      # 0x09E
entry chan_B68D                      # 0x09F
entry chan_BCFF                      # 0x0A0
entry chan_BD05                      # 0x0A1
entry chan_BD0B                      # 0x0A2
entry chan_BD11                      # 0x0A3
entry chan_BD17                      # 0x0A4
entry chan_BD1D                      # 0x0A5
entry chan_BD23                      # 0x0A6
entry chan_BD29                      # 0x0A7
entry chan_BD2F                      # 0x0A8
entry chan_BD35                      # 0x0A9
entry chan_BD3B                      # 0x0AA
entry chan_BD48                      # 0x0AB
entry chan_BD5B                      # 0x0AC
entry chan_BD61                      # 0x0AD
entry chan_B7DB                      # 0x0AE
entry chan_B7E1                      # 0x0AF
entry chan_BD67                      # 0x0B0
entry chan_B7ED                      # 0x0B1
entry chan_BCFF                      # 0x0B2
entry chan_BA2C                      # 0x0B3
entry chan_BD6D                      # 0x0B4
entry chan_B822                      # 0x0B5
entry chan_B82D                      # 0x0B6
entry chan_B833                      # 0x0B7
entry chan_BD79                      # 0x0B8
entry chan_B84F                      # 0x0B9
entry chan_BD7F                      # 0x0BA
entry chan_B865                      # 0x0BB
entry chan_B86B                      # 0x0BC
entry chan_B776                      # 0x0BD
entry chan_B871                      # 0x0BE
entry chan_B68D                      # 0x0BF
entry chan_BD8C                      # 0x0C0
entry chan_BD92                      # 0x0C1
entry chan_BD8C                      # 0x0C2
entry chan_BD98                      # 0x0C3
entry chan_BD9E                      # 0x0C4
entry chan_BDA4                      # 0x0C5
entry chan_BDAA                      # 0x0C6
entry chan_BDB0                      # 0x0C7
entry chan_BDB6                      # 0x0C8
entry chan_BDBC                      # 0x0C9
entry chan_BDC2                      # 0x0CA
entry chan_BDCC                      # 0x0CB
entry chan_BDD6                      # 0x0CC
entry chan_BDDC                      # 0x0CD
entry chan_B7DB                      # 0x0CE
entry chan_B7E1                      # 0x0CF
entry chan_BDE2                      # 0x0D0
entry chan_B7ED                      # 0x0D1
entry chan_B7F3                      # 0x0D2
entry chan_BA2C                      # 0x0D3
entry chan_BDB0                      # 0x0D4
entry chan_B822                      # 0x0D5
entry chan_B82D                      # 0x0D6
entry chan_B833                      # 0x0D7
entry chan_BDED                      # 0x0D8
entry chan_B84F                      # 0x0D9
entry chan_BDF8                      # 0x0DA
entry chan_B865                      # 0x0DB
entry chan_B86B                      # 0x0DC
entry chan_B776                      # 0x0DD
entry chan_B871                      # 0x0DE
entry chan_B68D                      # 0x0DF
entry chan_BE03                      # 0x0E0
entry chan_BE0D                      # 0x0E1
entry chan_BE03                      # 0x0E2
entry chan_BE03                      # 0x0E3
entry chan_BE03                      # 0x0E4
entry chan_BE17                      # 0x0E5
entry chan_BE21                      # 0x0E6
entry chan_BE2B                      # 0x0E7
entry chan_BE35                      # 0x0E8
entry chan_BE2B                      # 0x0E9
entry chan_BE3F                      # 0x0EA
entry chan_BE49                      # 0x0EB
entry chan_BE35                      # 0x0EC
entry chan_BE03                      # 0x0ED
entry chan_BE03                      # 0x0EE
entry chan_BE03                      # 0x0EF
entry chan_BE2B                      # 0x0F0
entry chan_BE03                      # 0x0F1
entry chan_BE03                      # 0x0F2
entry chan_BE03                      # 0x0F3
entry chan_BE03                      # 0x0F4
entry chan_BE03                      # 0x0F5
entry chan_BE3F                      # 0x0F6
entry chan_BE03                      # 0x0F7
entry chan_BE03                      # 0x0F8
entry chan_BE2B                      # 0x0F9
entry chan_BE35                      # 0x0FA
entry chan_BE03                      # 0x0FB
entry chan_BE35                      # 0x0FC
entry chan_BE35                      # 0x0FD
entry chan_B68D                      # 0x0FE
entry chan_BE03                      # 0x0FF

.table table_voice_2
entry chan_BE5A                      # 0x100
entry chan_BE5A                      # 0x101
entry chan_BE5A                      # 0x102
entry chan_BE5A                      # 0x103
entry chan_BE5A                      # 0x104
entry chan_BE5A                      # 0x105
entry chan_BE5A                      # 0x106
entry chan_BE5A                      # 0x107
entry chan_BE5A                      # 0x108
entry chan_BE5A                      # 0x109
entry chan_BE5A                      # 0x10A
entry chan_BE5A                      # 0x10B
entry chan_BE5A                      # 0x10C
entry chan_BE5A                      # 0x10D
entry chan_BE5A                      # 0x10E
entry chan_BE5A                      # 0x10F
entry chan_BE5A                      # 0x110
entry chan_BE5A                      # 0x111
entry chan_BE5A                      # 0x112
entry chan_BE5A                      # 0x113
entry chan_BE5A                      # 0x114
entry chan_BE5A                      # 0x115
entry chan_BE5A                      # 0x116
entry chan_BE5A                      # 0x117
entry chan_BE5A                      # 0x118
entry chan_BE5A                      # 0x119
entry chan_BE5A                      # 0x11A
entry chan_BE5A                      # 0x11B
entry chan_BE5A                      # 0x11C
entry chan_BE5A                      # 0x11D
entry chan_BE5A                      # 0x11E
entry chan_BE5A                      # 0x11F
entry chan_BE5A                      # 0x120
entry chan_BE5A                      # 0x121
entry chan_BE5A                      # 0x122
entry chan_BE5A                      # 0x123
entry chan_BE5A                      # 0x124
entry chan_BE5A                      # 0x125
entry chan_BE5A                      # 0x126
entry chan_BE5A                      # 0x127
entry chan_BE5A                      # 0x128
entry chan_BE5A                      # 0x129
entry chan_BE5A                      # 0x12A
entry chan_BE5A                      # 0x12B
entry chan_BE5A                      # 0x12C
entry chan_BE5A                      # 0x12D
entry chan_BE5A                      # 0x12E
entry chan_BE5A                      # 0x12F
entry chan_BE5A                      # 0x130
entry chan_BE5A                      # 0x131
entry chan_BE5A                      # 0x132
entry chan_BEDE                      # 0x133
entry chan_BEDE                      # 0x134
entry chan_BEDE                      # 0x135
entry chan_BEDE                      # 0x136
entry chan_BEDE                      # 0x137
entry chan_BE5A                      # 0x138
entry chan_BE5A                      # 0x139
entry chan_BE5A                      # 0x13A
entry chan_BE5A                      # 0x13B
entry chan_BE5A                      # 0x13C
entry chan_BE5A                      # 0x13D
entry chan_BE5A                      # 0x13E
entry chan_BE5A                      # 0x13F
entry chan_BE6D                      # 0x140
entry chan_BE6D                      # 0x141
entry chan_BE6D                      # 0x142
entry chan_BE6D                      # 0x143
entry chan_BE6D                      # 0x144
entry chan_BE6D                      # 0x145
entry chan_BE6D                      # 0x146
entry chan_BE6D                      # 0x147
entry chan_BE6D                      # 0x148
entry chan_BE6D                      # 0x149
entry chan_BE6D                      # 0x14A
entry chan_BE6D                      # 0x14B
entry chan_BE6D                      # 0x14C
entry chan_BE6D                      # 0x14D
entry chan_BE6D                      # 0x14E
entry chan_BE6D                      # 0x14F
entry chan_BE6D                      # 0x150
entry chan_BE6D                      # 0x151
entry chan_BE6D                      # 0x152
entry chan_BE6D                      # 0x153
entry chan_BE6D                      # 0x154
entry chan_BE6D                      # 0x155
entry chan_BE6D                      # 0x156
entry chan_BE6D                      # 0x157
entry chan_BE6D                      # 0x158
entry chan_BE6D                      # 0x159
entry chan_BE6D                      # 0x15A
entry chan_BE6D                      # 0x15B
entry chan_BE6D                      # 0x15C
entry chan_BE6D                      # 0x15D
entry chan_BE6D                      # 0x15E
entry chan_BE6D                      # 0x15F
entry chan_BE6D                      # 0x160
entry chan_BE6D                      # 0x161
entry chan_BE6D                      # 0x162
entry chan_BE6D                      # 0x163
entry chan_BE6D                      # 0x164
entry chan_BE6D                      # 0x165
entry chan_BE6D                      # 0x166
entry chan_BE6D                      # 0x167
entry chan_BE6D                      # 0x168
entry chan_BE6D                      # 0x169
entry chan_BE6D                      # 0x16A
entry chan_BE6D                      # 0x16B
entry chan_BE6D                      # 0x16C
entry chan_BE6D                      # 0x16D
entry chan_BE6D                      # 0x16E
entry chan_BE6D                      # 0x16F
entry chan_BE6D                      # 0x170
entry chan_BE6D                      # 0x171
entry chan_BE6D                      # 0x172
entry chan_BE6D                      # 0x173
entry chan_BE6D                      # 0x174
entry chan_BE6D                      # 0x175
entry chan_BE6D                      # 0x176
entry chan_BE6D                      # 0x177
entry chan_BE6D                      # 0x178
entry chan_BE6D                      # 0x179
entry chan_BE6D                      # 0x17A
entry chan_BE6D                      # 0x17B
entry chan_BE6D                      # 0x17C
entry chan_BE6D                      # 0x17D
entry chan_BE6D                      # 0x17E
entry chan_BE6D                      # 0x17F

.table table_voice_3
entry chan_BEC9                      # 0x180
entry chan_BEC9                      # 0x181
entry chan_BEC9                      # 0x182
entry chan_BEC9                      # 0x183
entry chan_BEC9                      # 0x184
entry chan_BEC9                      # 0x185
entry chan_BEC9                      # 0x186
entry chan_BEC9                      # 0x187

.channel chan_B61E
cdelay 1
end

.channel chan_B620
stseq 0, chan_B661+1
stseq 0, chan_B63F+1
ldi 0
stseq 0, layer_B65D+1
call chan_B661
subio 6
rbeqz chan_B639
call chan_B661
rjump chan_B644

.channel chan_B639
call chan_B661
sub 255
stio 6

.channel chan_B63F
sub 0
rbeqz chan_B644
ldio 6

.channel chan_B644
stcio 14, 6
stcio 15, 6

.channel chan_B648
ldseq unk_B6A0
stseq 64, layer_B65D
ldio 6

.channel chan_B650
ldseq unk_B6A4

.channel chan_B653
stseq 0, layer_B65D+2
ldlayer 0, layer_B65B
end

.layer layer_B65B
transpose 0

.layer layer_B65D
notedv 0, 0, 127
end

.channel chan_B661
rand 0
end

.channel chan_B664
stio 6
ldi 0
stseq 0, layer_B65D+1
ldio 6
rjump chan_B648

.channel chan_B66E
ldi 0
stseq 0, layer_B65D+1
ptrtodyntbl
ldi 0
dyntblv
stseq 64, layer_B65D
ldi 1
dyntblv
rjump chan_B653

.channel chan_B681
stseq 0, layer_B65D+1
ldio 6
sub 255
and 1
stio 6
rjump chan_B648

.channel chan_B68D
call chan_B87C

.channel chan_B690
ldptr unk_B6A0
stptrtoseq chan_B648+1
ldptr unk_B6A4
stptrtoseq chan_B650+1
ldi 4
rjump chan_B620

.array unk_B6A0
byte 0x00, 0x01, 0x02, 0x03

.array unk_B6A4
byte 0x69, 0x69, 0x69, 0x69

.channel chan_B6A8
call chan_B87C

.channel chan_B6AB
ldptr unk_B6CD
stptrtoseq chan_B648+1
ldptr unk_B6CF
stptrtoseq chan_B650+1
rand 2
rjump chan_B664

.array unk_B6BB
byte 0x56, 0xF3, 0x04, 0xB8, 0x02, 0xF4, 0x0A, 0xB8, 0x02, 0xC8, 0xFF, 0x76, 0xC8, 0x02, 0xF3, 0x01
byte 0x66, 0x76

.array unk_B6CD
byte 0x04, 0x05

.array unk_B6CF
byte 0x6E, 0x6E, 0xFC, 0xB8, 0x7C

.channel chan_B6D4
ldptr unk_B6F6
stptrtoseq chan_B648+1
ldptr unk_B6F8
stptrtoseq chan_B650+1
rand 2
rjump chan_B664

.array unk_B6E4
byte 0x56, 0xF3, 0x04, 0xB8, 0x02, 0xF4, 0x0A, 0xB8, 0x02, 0xC8, 0xFF, 0x76, 0xC8, 0x02, 0xF3, 0x01
byte 0x66, 0x76

.array unk_B6F6
byte 0x0A, 0x0B

.array unk_B6F8
byte 0x69, 0x69, 0xFC, 0xB8, 0x7C

.channel chan_B6FD
ldptr unk_B70E
stptrtoseq chan_B648+1
ldptr unk_B710
stptrtoseq chan_B650+1
ldi 0
jump chan_B681

.array unk_B70E
byte 0x06, 0x19

.array unk_B710
byte 0x5F, 0x69, 0xFC, 0xB8, 0x7C

.channel chan_B715
ldptr unk_B726
stptrtoseq chan_B648+1
ldptr unk_B728
stptrtoseq chan_B650+1
rand 2
jump chan_B664

.array unk_B726
byte 0x07, 0x08

.array unk_B728
byte 0x48, 0x50

.channel chan_B72A
call chan_B87C

.channel chan_B72D
ldptr unk_B73E
stptrtoseq chan_B648+1
ldptr unk_B741
stptrtoseq chan_B650+1
ldi 3
jump chan_B620

.array unk_B73E
byte 0x09, 0x0A, 0x0B

.array unk_B741
byte 0x75, 0x75, 0x75

.channel chan_B744
call chan_B87C

.channel chan_B747
ldptr unk_B758
stptrtoseq chan_B648+1
ldptr unk_B75B
stptrtoseq chan_B650+1
ldi 3
jump chan_B620

.array unk_B758
byte 0x0C, 0x0D, 0x0E

.array unk_B75B
byte 0x71, 0x71, 0x71, 0xFC, 0xB8, 0x7C

.channel chan_B761
ldptr unk_B772
stptrtoseq chan_B648+1
ldptr unk_B774
stptrtoseq chan_B650+1
rand 2
jump chan_B664

.array unk_B772
byte 0x11, 0x12

.array unk_B774
byte 0x64, 0x64

.channel chan_B776
call chan_B87C

.channel chan_B779
ldptr unk_B78A
stptrtoseq chan_B648+1
ldptr unk_B78C
stptrtoseq chan_B650+1
rand 2
jump chan_B664

.array unk_B78A
byte 0x0F, 0x10

.array unk_B78C
byte 0x6E, 0x6E

.channel chan_B78E
call chan_B87C

.channel chan_B791
ldptr unk_B7A2
stptrtoseq chan_B648+1
ldptr unk_B7A4
stptrtoseq chan_B650+1
rand 2
jump chan_B664

.array unk_B7A2
byte 0x13, 0x17

.array unk_B7A4
byte 0x5A, 0x5A

.channel chan_B7A6
ldlayer 0, layer_B7AA
end

.layer layer_B7AA
notedv 56, 0, 0
end

.channel chan_B7AE
ldlayer 0, layer_B7B2
end

.layer layer_B7B2
transpose 1
notedv 13, 157, 100
notedv 14, 152, 100
notedv 15, 61, 100
end

.channel chan_B7C0
call chan_B87C

.channel chan_B7C3
ldptr unk_B7D4
stptrtoseq chan_B648+1
ldptr unk_B7D6
stptrtoseq chan_B650+1
rand 2
jump chan_B664

.array unk_B7D4
byte 0x0F, 0x10

.array unk_B7D6
byte 0x69, 0x69

.channel chan_B7D8
jump chan_B72A

.channel chan_B7DB
ldi 2
call delay_varyingvol
end

.channel chan_B7E1
ldi 2
call delay_varyingvol
end

.channel chan_B7E7
ldi 2
call delay_varyingvol
end

.channel chan_B7ED
ldi 2
call delay_varyingvol
end

.channel chan_B7F3
call chan_B87C
ldptr unk_B7FC
jump chan_B66E

.array unk_B7FC
byte 0x00, 0x64

.channel chan_B7FE
ldi 0
stseq 0, layer_BA56+1

.channel chan_B804
ldio 6
sub 255
stio 6
and 1
ldseq unk_B81E
stseq 64, layer_BA58
rand 2
ldseq unk_B820
stseq 0, layer_BA58+2
ldlayer 0, layer_BA56
end

.array unk_B81E
byte 0x1A, 0x1B

.array unk_B820
byte 0x50, 0x55

.channel chan_B822
call chan_B87C
ldptr unk_B82B
jump chan_B66E

.array unk_B82B
byte 0x05, 0x6E

.channel chan_B82D
ldi 2
call delay_varyingvol
end

.channel chan_B833
call chan_B87C
ldptr unk_B83C
jump chan_B66E

.array unk_B83C
byte 0x04, 0x5F

.channel chan_B83E
ldi 2
call delay_varyingvol
end

.array unk_B844
byte 0xFC, 0xB8, 0x7C

.channel chan_B847
ldptr unk_B84D
jump chan_B66E

.array unk_B84D
byte 0x07, 0x52

.channel chan_B84F
call chan_B87C
ldptr unk_B858
jump chan_B66E

.array unk_B858
byte 0x06, 0x5F

.channel chan_B85A
call chan_B87C

.channel chan_B85D
ldptr unk_B863
jump chan_B66E

.array unk_B863
byte 0x0C, 0x71

.channel chan_B865
ldi 2
call delay_varyingvol
end

.channel chan_B86B
ldi 2
call delay_varyingvol
end

.channel chan_B871
call chan_B87C
ldptr unk_B87A
jump chan_B66E

.array unk_B87A
byte 0x0D, 0x71

.channel chan_B87C
ldi 0
stseq 0, layer_B65B+1
end

.channel chan_B883
call chan_B87C

.channel chan_B886
ldptr unk_B897
stptrtoseq chan_B648+1
ldptr unk_B89B
stptrtoseq chan_B650+1
ldi 4
jump chan_B620

.array unk_B897
byte 0x1C, 0x1D, 0x1E, 0x1F

.array unk_B89B
byte 0x76, 0x73, 0x76, 0x6E

.channel chan_B89F
call chan_B87C

.channel chan_B8A2
ldptr unk_B8C5
stptrtoseq chan_B648+1
ldptr unk_B8C7
stptrtoseq chan_B650+1
rand 2
jump chan_B664

.array unk_B8B3
byte 0x56, 0xF3, 0x04, 0xB8, 0x02, 0xF4, 0x0A, 0xB8, 0x02, 0xC8, 0xFF, 0x76, 0xC8, 0x02, 0xF3, 0x01
byte 0x66, 0x76

.array unk_B8C5
byte 0x20, 0x21

.array unk_B8C7
byte 0x6E, 0x6E

.channel chan_B8C9
ldi 2
stseq 0, layer_B65B+1
ldptr unk_B8E0
stptrtoseq chan_B648+1
ldptr unk_B8E2
stptrtoseq chan_B650+1
rand 2
jump chan_B664

.array unk_B8E0
byte 0x0A, 0x0B

.array unk_B8E2
byte 0x69, 0x69

.channel chan_B8E4
ldi 0

.channel chan_B8E6
stseq 0, layer_B904+1
ldio 6
sub 255
stio 6
and 1
ldseq unk_B90C
stseq 64, layer_B906
rand 2
ldseq unk_B90E
stseq 0, layer_B906+2
ldlayer 0, layer_B904
end

.layer layer_B904
transpose 0

.layer layer_B906
notedv 0, 0, 100
ldelay 48
end

.array unk_B90C
byte 0x22, 0x32

.array unk_B90E
byte 0x64, 0x64

.channel chan_B910
call chan_B87C

.channel chan_B913
ldptr unk_B924
stptrtoseq chan_B648+1
ldptr unk_B926
stptrtoseq chan_B650+1
rand 2
jump chan_B664

.array unk_B924
byte 0x23, 0x24

.array unk_B926
byte 0x50, 0x55

.channel chan_B928
call chan_B87C

.channel chan_B92B
ldptr unk_B93C
stptrtoseq chan_B648+1
ldptr unk_B93F
stptrtoseq chan_B650+1
ldi 3
jump chan_B620

.array unk_B93C
byte 0x25, 0x26, 0x27

.array unk_B93F
byte 0x6E, 0x6E, 0x6E

.channel chan_B942
call chan_B87C

.channel chan_B945
ldptr unk_B956
stptrtoseq chan_B648+1
ldptr unk_B959
stptrtoseq chan_B650+1
ldi 3
jump chan_B620

.array unk_B956
byte 0x28, 0x29, 0x2A

.array unk_B959
byte 0x6E, 0x6E, 0x6E

.channel chan_B95C
call chan_B87C

.channel chan_B95F
ldptr unk_B970
stptrtoseq chan_B648+1
ldptr unk_B972
stptrtoseq chan_B650+1
rand 2
jump chan_B664

.array unk_B970
byte 0x2D, 0x2E

.array unk_B972
byte 0x64, 0x64

.channel chan_B974
call chan_B87C

.channel chan_B977
ldptr unk_B988
stptrtoseq chan_B648+1
ldptr unk_B98A
stptrtoseq chan_B650+1
rand 2
jump chan_B664

.array unk_B988
byte 0x2B, 0x2C

.array unk_B98A
byte 0x64, 0x64

.channel chan_B98C
call chan_B87C

.channel chan_B98F
ldptr unk_B9A0
stptrtoseq chan_B648+1
ldptr unk_B9A2
stptrtoseq chan_B650+1
rand 2
jump chan_B664

.array unk_B9A0
byte 0x2F, 0x30

.array unk_B9A2
byte 0x55, 0x55

.channel chan_B9A4
ldlayer 0, layer_B9A8
end

.layer layer_B9A8
notedv 52, 0, 96
end

.channel chan_B9AC
ldlayer 0, layer_B9B0
end

.layer layer_B9B0
transpose 1
notedv 0, 118, 100
notedv 1, 127, 100
notedv 2, 58, 100
end

.channel chan_B9BC
call chan_B87C

.channel chan_B9BF
ldptr unk_B9D0
stptrtoseq chan_B648+1
ldptr unk_B9D2
stptrtoseq chan_B650+1
rand 2
jump chan_B664

.array unk_B9D0
byte 0x2B, 0x2C

.array unk_B9D2
byte 0x64, 0x64

.channel chan_B9D4
call chan_B87C

.channel chan_B9D7
ldptr unk_B9DD
jump chan_B66E

.array unk_B9DD
byte 0x14, 0x64

.channel chan_B9DF
ldlayer 0, layer_B9E3
end

.layer layer_B9E3
transpose 1
notedv 3, 320, 50
notedv 3, 236, 50
notedv 5, 162, 100
notedv 6, 33, 100
end

.channel chan_B9F5
ldlayer 0, layer_B9F9
end

.layer layer_B9F9
transpose 1
notedv 7, 260, 100
notedv 8, 118, 100
notedv 9, 265, 100
end

.channel chan_BA07
ldlayer 0, layer_BA0B
end

.layer layer_BA0B
notedv 51, 96, 80
rjump layer_BA0B

.channel chan_BA10
ldlayer 0, layer_BA14
end

.layer layer_BA14
transpose 1
notedv 10, 78, 100
notedv 11, 319, 100
notedv 12, 83, 100
end

.channel chan_BA21
call chan_B87C
ldptr unk_BA2A
jump chan_B66E

.array unk_BA2A
byte 0x1C, 0x64

.channel chan_BA2C
ldlayer 0, layer_BA30
end

.layer layer_BA30
transpose 1
notedv 3, 0, 50
end

.channel chan_BA36
ldi 0
stseq 0, layer_BA56+1

.channel chan_BA3C
ldio 6
sub 255
stio 6
and 1
ldseq unk_BA5E
stseq 64, layer_BA58
rand 2
ldseq unk_BA60
stseq 0, layer_BA58+2
ldlayer 0, layer_BA56
end

.layer layer_BA56
transpose 0

.layer layer_BA58
notedv 0, 0, 100
ldelay 48
end

.array unk_BA5E
byte 0x35, 0x36

.array unk_BA60
byte 0x50, 0x50

.channel chan_BA62
call chan_B87C
ldptr unk_BA6B
jump chan_B66E

.array unk_BA6B
byte 0x21, 0x6E

.channel chan_BA6D
ldlayer 0, layer_BA71
end

.layer layer_BA71
transpose 2
notedv 9, 0, 5
end

.channel chan_BA77
call chan_B87C
ldptr unk_BA80
jump chan_B66E

.array unk_BA80
byte 0x20, 0x5F

.channel chan_BA82
call chan_B87C

.channel chan_BA85
ldptr unk_BA8B
jump chan_B66E

.array unk_BA8B
byte 0x23, 0x5A

.channel chan_BA8D
call chan_B87C
ldptr unk_BA96
jump chan_B66E

.array unk_BA96
byte 0x22, 0x64

.channel chan_BA98
call chan_B87C

.channel chan_BA9B
ldptr unk_BAA1
jump chan_B66E

.array unk_BAA1
byte 0x31, 0x73

.channel chan_BAA3
call chan_B87C
ldptr unk_BAAC
jump chan_B66E

.array unk_BAAC
byte 0x3E, 0x64

.channel chan_BAAE
call chan_B87C
ldptr unk_BAB7
jump chan_B66E

.array unk_BAB7
byte 0x3F, 0x6E

.channel chan_BAB9
call chan_B87C
ldptr unk_BAC2
jump chan_B66E

.array unk_BAC2
byte 0x2C, 0x64

.channel chan_BAC4
ldi 8
stio 1
ldio 4
sub 80
stseq 25, layer_BADD
ldseq unk_BAE2
stseq 0, layer_BADD+2
ldlayer 0, layer_BADB
panweight 96
end

.layer layer_BADB
transpose 1

.layer layer_BADD
notedvg 33, 0, 100, 0
end

.array unk_BAE2
byte 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x6E, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64
byte 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64
byte 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x6E

.channel chan_BB09
ldi 8
stio 1
ldio 4
sub 119
stseq 0, layer_BB20
ldseq unk_BB25
stseq 0, layer_BB20+2
ldlayer 0, layer_BB1E
end

.layer layer_BB1E
transpose 2

.layer layer_BB20
notedvg 0, 0, 100, 0
end

.array unk_BB25
byte 0x64, 0x73, 0x73, 0x64, 0x64, 0x64, 0x64, 0x64

.channel chan_BB2D
ldlayer 0, layer_BB31
end

.layer layer_BB31
transpose 1
noteldv 9, 0, 100
end

.channel chan_BB38
ldlayer 0, layer_BB3C
end

.layer layer_BB3C
transpose 0
noteldv 31, 0, 100
end

.channel chan_BB43
call chan_B928
rand 80
call delay_varyingvol
ldi 127
call delay_varyingvol
ldi 127
call delay_varyingvol
rjump chan_BB43

.channel chan_BB57
ldi 1
stio 6
ldlayer 0, layer_BB5E
end

.layer layer_BB5E
transpose 0
noteldv 38, 0, 100
end

.channel chan_BB65
ldlayer 0, layer_BB69
end

.layer layer_BB69
transpose 0
noteldv 45, 0, 100
noteldv 46, 0, 100
end

.channel chan_BB74
ldlayer 0, layer_BB78
end

.layer layer_BB78
transpose 2
noteldv 12, 0, 80
end

.channel chan_BB7F
ldlayer 0, layer_BB83
end

.layer layer_BB83
transpose 2
env envelope_BF84, 251
noteldv 13, 0, 95
end

.channel chan_BB8E
ldlayer 0, layer_BB92
end

.layer layer_BB92
transpose 2
noteldv 14, 0, 100
end

.channel chan_BB99
ldlayer 0, layer_BB9D
end

.layer layer_BB9D
transpose 2
noteldv 15, 0, 100
end

.channel chan_BBA4
ldlayer 0, layer_BBA8
end

.layer layer_BBA8
instr 110
transpose 48
portamento 131, 28, 255
notedv 32, 80, 100
notedv 32, 50, 100
end

.channel chan_BBB7
ldlayer 0, layer_BBBE
ldlayer 1, layer_BC50
end

.layer layer_BBBE
instr 24
transpose 48
notedv 47, 12, 80
notedv 47, 12, 80
notedv 47, 48, 80
end

.channel chan_BBCC
ldlayer 0, layer_BBBE
end

.channel chan_BBD0
ldlayer 0, layer_BBD4
end

.layer layer_BBD4
instr 24
env envelope_C03C, 251
legato
portamento 129, 51, 255
notedv 55, 48, 65
end

.channel chan_BBE3
ldlayer 0, layer_BBE7
end

.layer layer_BBE7
instr 24
env envelope_C03C, 251
legato
portamento 133, 39, 255
notedv 43, 24, 65
notedv 39, 24, 65
end

.channel chan_BBF9
ldlayer 0, layer_BC00
ldlayer 1, layer_BC0F
end

.layer layer_BC00
instr 24
env envelope_C124, 251
legato
portamento 129, 51, 127
notedv 58, 48, 65
end

.layer layer_BC0F
instr 24
transpose 48
notedv 51, 12, 72
notedv 58, 24, 72
end

.channel chan_BC1A
ldlayer 0, layer_BC21
ldlayer 1, layer_BC30
end

.layer layer_BC21
instr 24
env envelope_C124, 251
legato
portamento 133, 39, 127
notedv 46, 48, 65
end

.layer layer_BC30
instr 24
transpose 48
notedv 48, 12, 80
notedv 55, 24, 80
end

.channel chan_BC3B
ldlayer 0, layer_BC3F
end

.layer layer_BC3F
instr 24
transpose 48
notedv 51, 12, 95
notedv 46, 24, 95
notedv 51, 12, 95
notedv 46, 48, 95
end

.layer layer_BC50
instr 24
env envelope_C03C, 251
legato
portamento 129, 51, 255
notedv 56, 48, 65
end

.channel chan_BC5F
ldi 3
stseq 0, layer_B65B+1

.channel chan_BC65
vibdepth 88
vibfreq 128
end

.channel chan_BC6A
call chan_BC5F
jump chan_B886

.channel chan_BC70
call chan_BC5F
jump chan_B8A2

.channel chan_BC76
call chan_BC65
ldi 3
jump chan_B8E6

.channel chan_BC7E
call chan_BC5F
jump chan_B913

.channel chan_BC84
call chan_BC5F
jump chan_B92B

.channel chan_BC8A
call chan_BC5F
jump chan_B945

.channel chan_BC90
call chan_BC5F
jump chan_B95F

.channel chan_BC96
call chan_BC5F
jump chan_B977

.channel chan_BC9C
call chan_BC5F
jump chan_B98F

.channel chan_BCA2
call chan_BC65
ldlayer 0, layer_BCA9
end

.layer layer_BCA9
transpose 3
notedv 52, 0, 96
end

.channel chan_BCAF
call chan_BC5F
jump chan_B9AC

.channel chan_BCB5
call chan_BC5F
jump chan_B9BF

.channel chan_BCBB
call chan_BC5F
jump chan_B9D7

.channel chan_BCC1
call chan_BC65
ldlayer 0, layer_BCC8
end

.layer layer_BCC8
transpose 3

.layer layer_BCCA
notedv 51, 80, 80
rjump layer_BCCA

.channel chan_BCCF
ldi 3
stseq 0, layer_BA56+1
call chan_BC65
jump chan_BA3C

.channel chan_BCDB
call chan_BC5F
ldlayer 0, layer_BCE2
end

.layer layer_BCE2
transpose 2
notedv 9, 0, 85
end

.channel chan_BCE8
call chan_BC5F
jump chan_BA85

.channel chan_BCEE
call chan_BC5F
jump chan_BA9B

.channel chan_BCF4
ldi 3
stseq 0, layer_B65B+1

.channel chan_BCFA
vibdepth 32
vibfreq 240
end

.channel chan_BCFF
call chan_BCF4
jump chan_B690

.channel chan_BD05
call chan_BCF4
jump chan_B6AB

.channel chan_BD0B
call chan_BCF4
jump chan_B6D4

.channel chan_BD11
call chan_BCF4
jump chan_B6FD

.channel chan_BD17
call chan_BCF4
jump chan_B715

.channel chan_BD1D
call chan_BCF4
jump chan_B72D

.channel chan_BD23
call chan_BCF4
jump chan_B747

.channel chan_BD29
call chan_BCF4
jump chan_B761

.channel chan_BD2F
call chan_BCF4
jump chan_B779

.channel chan_BD35
call chan_BCF4
jump chan_B791

.channel chan_BD3B
call chan_BCFA
ldlayer 0, layer_BD42
end

.layer layer_BD42
transpose 3
notedv 56, 0, 96
end

.channel chan_BD48
call chan_BCF4
ldlayer 0, layer_BD4F
end

.layer layer_BD4F
transpose 1
notedv 0, 98, 100
notedv 1, 106, 100
notedv 2, 58, 100
end

.channel chan_BD5B
call chan_BCF4
jump chan_B7C3

.channel chan_BD61
call chan_BCF4
jump chan_B72D

.channel chan_BD67
call chan_BCF4
jump chan_B7E7

.channel chan_BD6D
call chan_BCFA
ldi 3
stseq 0, layer_B65B+1
jump chan_B804

.channel chan_BD79
call chan_BCF4
jump chan_B847

.channel chan_BD7F
call chan_BCF4
jump chan_B85D

.channel chan_BD85
ldi 4
stseq 0, layer_B65B+1
end

.channel chan_BD8C
call chan_BD85
jump chan_B690

.channel chan_BD92
call chan_BD85
jump chan_B6AB

.channel chan_BD98
call chan_BD85
jump chan_B6FD

.channel chan_BD9E
call chan_BD85
jump chan_B715

.channel chan_BDA4
call chan_BD85
jump chan_B72D

.channel chan_BDAA
call chan_BD85
jump chan_B747

.channel chan_BDB0
call chan_BD85
jump chan_B761

.channel chan_BDB6
call chan_BD85
jump chan_B779

.channel chan_BDBC
call chan_BD85
jump chan_B791

.channel chan_BDC2
ldlayer 0, layer_BDC6
end

.layer layer_BDC6
transpose 4
notedv 23, 0, 100
end

.channel chan_BDCC
ldlayer 0, layer_BDD0
end

.layer layer_BDD0
transpose 4
notedv 20, 0, 100
end

.channel chan_BDD6
call chan_BD85
jump chan_B7C3

.channel chan_BDDC
call chan_BD85
jump chan_B72D

.channel chan_BDE2
ldlayer 0, layer_BDE6
end

.layer layer_BDE6
transpose 4

.layer layer_BDE8
notedv 17, 80, 100
rjump layer_BDE8

.channel chan_BDED
call chan_BD85
ldptr unk_BDF6
jump chan_B66E

.array unk_BDF6
byte 0x06, 0x5F

.channel chan_BDF8
call chan_BD85
ldptr unk_BE01
jump chan_B66E

.array unk_BE01
byte 0x18, 0x6E

.channel chan_BE03
ldlayer 0, layer_BE07
end

.layer layer_BE07
transpose 1
notedv 35, 24, 100
end

.channel chan_BE0D
ldlayer 0, layer_BE11
end

.layer layer_BE11
transpose 1
notedv 35, 0, 100
end

.channel chan_BE17
ldlayer 0, layer_BE1B
end

.layer layer_BE1B
transpose 1
notedv 36, 20, 115
end

.channel chan_BE21
ldlayer 0, layer_BE25
end

.layer layer_BE25
transpose 1
notedv 36, 0, 115
end

.channel chan_BE2B
ldlayer 0, layer_BE2F
end

.layer layer_BE2F
transpose 1
notedv 39, 20, 105
end

.channel chan_BE35
ldlayer 0, layer_BE39
end

.layer layer_BE39
transpose 1
notedv 38, 0, 115
end

.channel chan_BE3F
ldlayer 0, layer_BE43
end

.layer layer_BE43
transpose 1
notedv 39, 100, 100
end

.channel chan_BE49
env envelope_BF30
ldlayer 0, layer_BE50
end

.layer layer_BE50
transpose 1
notedvg 37, 98, 100, 197
notedv 37, 0, 100
end

.channel chan_BE5A
ldi 8
stio 1
ldio 4
stseq 0, layer_BE68
ldlayer 0, layer_BE66
end

.layer layer_BE66
transpose 5

.layer layer_BE68
notedvg 0, 0, 100, 0
end

.channel chan_BE6D
ldi 8
stio 1
ldio 4
sub 64
stseq 0, layer_BE84
ldseq unk_BE89
stseq 0, layer_BE84+2
ldlayer 0, layer_BE82
end

.layer layer_BE82
transpose 6

.layer layer_BE84
notedvg 0, 0, 100, 0
end

.array unk_BE89
byte 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64
byte 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x55, 0x64, 0x64, 0x73, 0x55, 0x64, 0x64, 0x64
byte 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x55, 0x50, 0x64, 0x73
byte 0x64, 0x64, 0x64, 0x64, 0x73, 0x73, 0x73, 0x64, 0x64, 0x64, 0x64, 0x5A, 0x78, 0x64, 0x64, 0x64

.channel chan_BEC9
ldi 8
stio 1
ldio 4
sub 128
stseq 0, layer_BED9
ldlayer 0, layer_BED7
end

.layer layer_BED7
transpose 7

.layer layer_BED9
notedvg 0, 0, 100, 0
end

.channel chan_BEDE
call chan_BC65
jump chan_BE5A

.filter filter_voice0
filter 0, 0, 0, 0, 0, 0, 0, 0

.filter filter_voice1
filter 0, 0, 0, 0, 0, 0, 0, 0
