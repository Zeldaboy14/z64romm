# BANK_PLAYER

.channel channel_player0
ldfilter filter_player0
ldi 0
rjump chan_00DE

.channel channel_player1
ldfilter filter_player1
ldi 1
rjump chan_00DE

.channel channel_player2
ldfilter filter_player2
ldi 2

.channel chan_00DE
call setup_chan_common
filter 0
font 0
panweight 127

.channel chan_00E7
delay1
ldio 0
sub 1
beqz chan_00F1
jump chan_00E7

.channel chan_00F1
call start_playing_common
dellayer 2
vibdepth 0
ldio 5
and 127
ldseqtoptr table_player
stptrtoseq chan_0100+1

.channel chan_0100
dyntbl table_player_3
ldio 4
and 127
dyncall

.channel chan_0107
call set_io_params
delay1
ldio 0
rbeqz chan_0118
rbltz chan_0112
rjump chan_00F1

.channel chan_0112
testlayer 0
rbeqz chan_0107
ldi 255
stio 1

.channel chan_0118
dellayer 0
dellayer 1
dellayer 2
rjump chan_00E7

.balign 2
.table table_player
entry table_player_0
entry table_player_1
entry table_player_2
entry table_player_3
entry table_player_0
entry table_player_1
entry table_player_2
entry table_player_3

.table table_player_0
entry chan_04CE                      # 0x000
entry chan_04EA                      # 0x001
entry chan_04F6                      # 0x002
entry chan_0505                      # 0x003
entry chan_0515                      # 0x004
entry chan_0521                      # 0x005
entry chan_052D                      # 0x006
entry chan_0540                      # 0x007
entry chan_055A                      # 0x008
entry chan_056A                      # 0x009
entry chan_0576                      # 0x00A
entry chan_0582                      # 0x00B
entry chan_058E                      # 0x00C
entry chan_05A3                      # 0x00D
entry chan_05B3                      # 0x00E
entry chan_05BF                      # 0x00F
entry chan_05CB                      # 0x010
entry chan_05FA                      # 0x011
entry chan_060E                      # 0x012
entry chan_0627                      # 0x013
entry chan_063B                      # 0x014
entry chan_064D                      # 0x015
entry chan_065F                      # 0x016
entry chan_0678                      # 0x017
entry chan_069A                      # 0x018
entry chan_06AE                      # 0x019
entry chan_06C2                      # 0x01A
entry chan_06D4                      # 0x01B
entry chan_04CE                      # 0x01C
entry chan_06E6                      # 0x01D
entry chan_06F8                      # 0x01E
entry chan_070C                      # 0x01F
entry chan_0720                      # 0x020
entry chan_074F                      # 0x021
entry chan_0761                      # 0x022
entry chan_077A                      # 0x023
entry chan_078C                      # 0x024
entry chan_079E                      # 0x025
entry chan_07B0                      # 0x026
entry chan_07C9                      # 0x027
entry chan_07E9                      # 0x028
entry chan_07FD                      # 0x029
entry chan_0811                      # 0x02A
entry chan_0823                      # 0x02B
entry chan_04CE                      # 0x02C
entry chan_0835                      # 0x02D
entry chan_0847                      # 0x02E
entry chan_0859                      # 0x02F
entry chan_086B                      # 0x030
entry chan_087C                      # 0x031
entry chan_0889                      # 0x032
entry chan_0896                      # 0x033
entry chan_08A7                      # 0x034
entry chan_08C4                      # 0x035
entry chan_08E7                      # 0x036
entry chan_08F5                      # 0x037
entry chan_0909                      # 0x038
entry chan_091B                      # 0x039
entry chan_092D                      # 0x03A
entry chan_093B                      # 0x03B
entry chan_0958                      # 0x03C
entry chan_096A                      # 0x03D
entry chan_097A                      # 0x03E
entry chan_0991                      # 0x03F
entry chan_09BD                      # 0x040
entry chan_09C7                      # 0x041
entry chan_09CE                      # 0x042
entry chan_09D5                      # 0x043
entry chan_09DC                      # 0x044
entry chan_09E3                      # 0x045
entry chan_09EA                      # 0x046
entry chan_09F1                      # 0x047
entry chan_09F8                      # 0x048
entry chan_09FF                      # 0x049
entry chan_0A06                      # 0x04A
entry chan_0A0D                      # 0x04B
entry chan_0515                      # 0x04C
entry chan_09D5                      # 0x04D
entry chan_0A14                      # 0x04E
entry chan_09CE                      # 0x04F
entry chan_0A1B                      # 0x050
entry chan_0A38                      # 0x051
entry chan_0A42                      # 0x052
entry chan_0A4C                      # 0x053
entry chan_0A56                      # 0x054
entry chan_0A62                      # 0x055
entry chan_0A6C                      # 0x056
entry chan_0A76                      # 0x057
entry chan_0A80                      # 0x058
entry chan_0A8A                      # 0x059
entry chan_0A94                      # 0x05A
entry chan_0A9E                      # 0x05B
entry chan_04CE                      # 0x05C
entry chan_0A94                      # 0x05D
entry chan_0AA9                      # 0x05E
entry chan_0AB4                      # 0x05F
entry chan_1ABA                      # 0x060
entry chan_06E6                      # 0x061
entry chan_0835                      # 0x062
entry chan_0ABF                      # 0x063
entry chan_0ADE                      # 0x064
entry chan_0AF1                      # 0x065
entry chan_0B03                      # 0x066
entry chan_0B07                      # 0x067
entry chan_0B0B                      # 0x068
entry chan_0B31                      # 0x069
entry chan_0B43                      # 0x06A
entry chan_0B67                      # 0x06B
entry chan_0B77                      # 0x06C
entry chan_0B80                      # 0x06D
entry chan_0B91                      # 0x06E
entry chan_0BB0                      # 0x06F
entry chan_0BC7                      # 0x070
entry chan_0BD5                      # 0x071
entry chan_0BE3                      # 0x072
entry chan_0BF1                      # 0x073
entry chan_0C10                      # 0x074
entry chan_0C2D                      # 0x075
entry chan_0C3C                      # 0x076
entry chan_0C4A                      # 0x077
entry chan_0C5E                      # 0x078
entry chan_0C68                      # 0x079
entry chan_0CA3                      # 0x07A
entry chan_0CE4                      # 0x07B
entry chan_0D00                      # 0x07C
entry chan_0D30                      # 0x07D
entry chan_0D5F                      # 0x07E
entry chan_0D85                      # 0x07F

.table table_player_1
entry chan_0DA1                      # 0x080
entry chan_0DBC                      # 0x081
entry chan_0DC0                      # 0x082
entry chan_0DC4                      # 0x083
entry chan_0DC8                      # 0x084
entry chan_0DCC                      # 0x085
entry chan_0DD0                      # 0x086
entry chan_0DD4                      # 0x087
entry chan_0DD8                      # 0x088
entry chan_0DDC                      # 0x089
entry chan_0DE0                      # 0x08A
entry chan_0DE4                      # 0x08B
entry chan_0DE8                      # 0x08C
entry chan_0DEF                      # 0x08D
entry chan_0DF6                      # 0x08E
entry chan_0DFD                      # 0x08F
entry chan_0E01                      # 0x090
entry chan_0E21                      # 0x091
entry chan_0E28                      # 0x092
entry chan_0E2F                      # 0x093
entry chan_0E36                      # 0x094
entry chan_0E3D                      # 0x095
entry chan_0E41                      # 0x096
entry chan_0E48                      # 0x097
entry chan_0E4F                      # 0x098
entry chan_0E56                      # 0x099
entry chan_0E5D                      # 0x09A
entry chan_0E64                      # 0x09B
entry chan_04CE                      # 0x09C
entry chan_0E6B                      # 0x09D
entry chan_0E72                      # 0x09E
entry chan_0E79                      # 0x09F
entry chan_0E80                      # 0x0A0
entry chan_0E9E                      # 0x0A1
entry chan_0EA5                      # 0x0A2
entry chan_0EAC                      # 0x0A3
entry chan_0EB3                      # 0x0A4
entry chan_0EBA                      # 0x0A5
entry chan_0EBE                      # 0x0A6
entry chan_0EC5                      # 0x0A7
entry chan_0ECC                      # 0x0A8
entry chan_0ED3                      # 0x0A9
entry chan_0EDA                      # 0x0AA
entry chan_0EE1                      # 0x0AB
entry chan_0DA1                      # 0x0AC
entry chan_0EE8                      # 0x0AD
entry chan_0EEF                      # 0x0AE
entry chan_0EF6                      # 0x0AF
entry chan_0EFD                      # 0x0B0
entry chan_0F08                      # 0x0B1
entry chan_0F13                      # 0x0B2
entry chan_0F1E                      # 0x0B3
entry chan_0F29                      # 0x0B4
entry chan_0F34                      # 0x0B5
entry chan_0F3F                      # 0x0B6
entry chan_0F4A                      # 0x0B7
entry chan_0F55                      # 0x0B8
entry chan_0F60                      # 0x0B9
entry chan_0F6B                      # 0x0BA
entry chan_0F76                      # 0x0BB
entry chan_04CE                      # 0x0BC
entry chan_04CE                      # 0x0BD
entry chan_04CE                      # 0x0BE
entry chan_0F81                      # 0x0BF
entry chan_0F8C                      # 0x0C0
entry chan_0F93                      # 0x0C1
entry chan_0FAD                      # 0x0C2
entry chan_0FBE                      # 0x0C3
entry chan_0FD5                      # 0x0C4
entry chan_0A23                      # 0x0C5
entry chan_101F                      # 0x0C6
entry chan_0FFF                      # 0x0C7
entry chan_1024                      # 0x0C8
entry chan_1039                      # 0x0C9
entry chan_104F                      # 0x0CA
entry chan_2AEF                      # 0x0CB
entry chan_105E                      # 0x0CC
entry chan_107B                      # 0x0CD
entry chan_1088                      # 0x0CE
entry chan_4543                      # 0x0CF
entry chan_10A2                      # 0x0D0
entry chan_10B2                      # 0x0D1
entry chan_10BA                      # 0x0D2
entry chan_10CA                      # 0x0D3
entry chan_10CA                      # 0x0D4
entry chan_10CA                      # 0x0D5
entry chan_10D2                      # 0x0D6
entry chan_10CA                      # 0x0D7
entry chan_10E2                      # 0x0D8
entry chan_10A2                      # 0x0D9
entry chan_10EA                      # 0x0DA
entry chan_10EA                      # 0x0DB
entry chan_0515                      # 0x0DC
entry chan_10EA                      # 0x0DD
entry chan_10FA                      # 0x0DE
entry chan_10BA                      # 0x0DF
entry chan_110A                      # 0x0E0
entry chan_111F                      # 0x0E1
entry chan_1133                      # 0x0E2
entry chan_115D                      # 0x0E3
entry chan_118D                      # 0x0E4
entry chan_11BD                      # 0x0E5
entry chan_11BD                      # 0x0E6
entry chan_11D1                      # 0x0E7
entry chan_11E3                      # 0x0E8
entry chan_11FA                      # 0x0E9
entry chan_1211                      # 0x0EA
entry chan_1226                      # 0x0EB
entry chan_124F                      # 0x0EC
entry chan_1275                      # 0x0ED
entry chan_12A1                      # 0x0EE
entry chan_12B1                      # 0x0EF
entry chan_12C1                      # 0x0F0
entry chan_12C1                      # 0x0F1
entry chan_12C1                      # 0x0F2
entry chan_12C1                      # 0x0F3
entry chan_12C1                      # 0x0F4
entry chan_12C1                      # 0x0F5
entry chan_12C1                      # 0x0F6
entry chan_12C1                      # 0x0F7
entry chan_12C1                      # 0x0F8
entry chan_12C1                      # 0x0F9
entry chan_12C1                      # 0x0FA
entry chan_12C1                      # 0x0FB
entry chan_12C1                      # 0x0FC
entry chan_12C1                      # 0x0FD
entry chan_12C1                      # 0x0FE
entry chan_12C1                      # 0x0FF

.table table_player_2
entry chan_12DA                      # 0x100
entry chan_12DA                      # 0x101
entry chan_12DA                      # 0x102
entry chan_12DA                      # 0x103
entry chan_12DA                      # 0x104
entry chan_12DA                      # 0x105
entry chan_12DA                      # 0x106
entry chan_12DA                      # 0x107
entry chan_12DA                      # 0x108
entry chan_12DA                      # 0x109
entry chan_12DA                      # 0x10A
entry chan_12DA                      # 0x10B
entry chan_12DA                      # 0x10C
entry chan_12DA                      # 0x10D
entry chan_12DA                      # 0x10E
entry chan_12DA                      # 0x10F
entry chan_12ED                      # 0x110
entry chan_12ED                      # 0x111
entry chan_12ED                      # 0x112
entry chan_12ED                      # 0x113
entry chan_12ED                      # 0x114
entry chan_12ED                      # 0x115
entry chan_12ED                      # 0x116
entry chan_12ED                      # 0x117
entry chan_12ED                      # 0x118
entry chan_12ED                      # 0x119
entry chan_12ED                      # 0x11A
entry chan_12ED                      # 0x11B
entry chan_04CE                      # 0x11C
entry chan_12ED                      # 0x11D
entry chan_12ED                      # 0x11E
entry chan_12ED                      # 0x11F
entry chan_1302                      # 0x120
entry chan_1302                      # 0x121
entry chan_1302                      # 0x122
entry chan_1302                      # 0x123
entry chan_1302                      # 0x124
entry chan_1302                      # 0x125
entry chan_1302                      # 0x126
entry chan_1302                      # 0x127
entry chan_1302                      # 0x128
entry chan_1302                      # 0x129
entry chan_1302                      # 0x12A
entry chan_1302                      # 0x12B
entry chan_1302                      # 0x12C
entry chan_1302                      # 0x12D
entry chan_1302                      # 0x12E
entry chan_1302                      # 0x12F
entry chan_1320                      # 0x130
entry chan_1320                      # 0x131
entry chan_1320                      # 0x132
entry chan_1320                      # 0x133
entry chan_1320                      # 0x134
entry chan_1320                      # 0x135
entry chan_1320                      # 0x136
entry chan_1320                      # 0x137
entry chan_1320                      # 0x138
entry chan_1320                      # 0x139
entry chan_1320                      # 0x13A
entry chan_1320                      # 0x13B
entry chan_1320                      # 0x13C
entry chan_1320                      # 0x13D
entry chan_1320                      # 0x13E
entry chan_1320                      # 0x13F
entry chan_1338                      # 0x140
entry chan_1338                      # 0x141
entry chan_1338                      # 0x142
entry chan_1338                      # 0x143
entry chan_1338                      # 0x144
entry chan_1338                      # 0x145
entry chan_1338                      # 0x146
entry chan_1338                      # 0x147
entry chan_1338                      # 0x148
entry chan_1338                      # 0x149
entry chan_1338                      # 0x14A
entry chan_1338                      # 0x14B
entry chan_1338                      # 0x14C
entry chan_1338                      # 0x14D
entry chan_1338                      # 0x14E
entry chan_1338                      # 0x14F
entry chan_1350                      # 0x150
entry chan_1350                      # 0x151
entry chan_1350                      # 0x152
entry chan_1350                      # 0x153
entry chan_1350                      # 0x154
entry chan_1350                      # 0x155
entry chan_1350                      # 0x156
entry chan_1350                      # 0x157
entry chan_1350                      # 0x158
entry chan_1350                      # 0x159
entry chan_1350                      # 0x15A
entry chan_1350                      # 0x15B
entry chan_1350                      # 0x15C
entry chan_1350                      # 0x15D
entry chan_1350                      # 0x15E
entry chan_1350                      # 0x15F
entry chan_136C                      # 0x160
entry chan_136C                      # 0x161
entry chan_136C                      # 0x162
entry chan_136C                      # 0x163
entry chan_136C                      # 0x164
entry chan_136C                      # 0x165
entry chan_136C                      # 0x166
entry chan_136C                      # 0x167
entry chan_136C                      # 0x168
entry chan_136C                      # 0x169
entry chan_136C                      # 0x16A
entry chan_136C                      # 0x16B
entry chan_136C                      # 0x16C
entry chan_136C                      # 0x16D
entry chan_136C                      # 0x16E
entry chan_136C                      # 0x16F
entry chan_1384                      # 0x170
entry chan_1384                      # 0x171
entry chan_1384                      # 0x172
entry chan_1384                      # 0x173
entry chan_1384                      # 0x174
entry chan_1384                      # 0x175
entry chan_1384                      # 0x176
entry chan_1384                      # 0x177
entry chan_1384                      # 0x178
entry chan_1384                      # 0x179
entry chan_1384                      # 0x17A
entry chan_1384                      # 0x17B
entry chan_1384                      # 0x17C
entry chan_1384                      # 0x17D
entry chan_1384                      # 0x17E
entry chan_1384                      # 0x17F

.table table_player_3
entry chan_13A5                      # 0x180
entry chan_13A5                      # 0x181
entry chan_13A5                      # 0x182
entry chan_13A5                      # 0x183
entry chan_13A5                      # 0x184
entry chan_13A5                      # 0x185
entry chan_13A5                      # 0x186
entry chan_13A5                      # 0x187
entry chan_13A5                      # 0x188
entry chan_13A5                      # 0x189
entry chan_13A5                      # 0x18A
entry chan_13A5                      # 0x18B
entry chan_13A5                      # 0x18C
entry chan_13A5                      # 0x18D
entry chan_13A5                      # 0x18E
entry chan_13A5                      # 0x18F
entry chan_13C4                      # 0x190
entry chan_13C4                      # 0x191
entry chan_13C4                      # 0x192
entry chan_13C4                      # 0x193
entry chan_13C4                      # 0x194
entry chan_13C4                      # 0x195
entry chan_13C4                      # 0x196
entry chan_13C4                      # 0x197
entry chan_13C4                      # 0x198
entry chan_13C4                      # 0x199
entry chan_13C4                      # 0x19A
entry chan_13C4                      # 0x19B
entry chan_13C4                      # 0x19C
entry chan_13C4                      # 0x19D
entry chan_13C4                      # 0x19E
entry chan_13C4                      # 0x19F
entry chan_13EB                      # 0x1A0
entry chan_1415                      # 0x1A1
entry chan_1446                      # 0x1A2
entry chan_1469                      # 0x1A3
entry chan_14A5                      # 0x1A4
entry chan_14DA                      # 0x1A5
entry chan_14E8                      # 0x1A6
entry chan_14FF                      # 0x1A7
entry chan_1531                      # 0x1A8
entry chan_154B                      # 0x1A9
entry chan_156C                      # 0x1AA
entry chan_158F                      # 0x1AB
entry chan_3890                      # 0x1AC
entry chan_15B5                      # 0x1AD
entry chan_15CA                      # 0x1AE
entry chan_15D5                      # 0x1AF
entry chan_15F4                      # 0x1B0
entry chan_15F4                      # 0x1B1
entry chan_15F4                      # 0x1B2
entry chan_15F4                      # 0x1B3
entry chan_15F4                      # 0x1B4
entry chan_15F4                      # 0x1B5
entry chan_15F4                      # 0x1B6
entry chan_15F4                      # 0x1B7
entry chan_1637                      # 0x1B8
entry chan_164A                      # 0x1B9
entry chan_165A                      # 0x1BA
entry chan_1678                      # 0x1BB
entry chan_169E                      # 0x1BC
entry chan_16BD                      # 0x1BD
entry chan_172D                      # 0x1BE
entry chan_1756                      # 0x1BF
entry chan_3B05                      # 0x1C0
entry chan_1776                      # 0x1C1
entry chan_1776                      # 0x1C2
entry chan_17E6                      # 0x1C3
entry chan_17FE                      # 0x1C4
entry chan_186F                      # 0x1C5
entry chan_18A7                      # 0x1C6
entry chan_15F4                      # 0x1C7
entry chan_1637                      # 0x1C8
entry chan_164A                      # 0x1C9
entry chan_165A                      # 0x1CA
entry chan_1678                      # 0x1CB
entry chan_169E                      # 0x1CC
entry chan_16BD                      # 0x1CD
entry chan_172D                      # 0x1CE
entry chan_1756                      # 0x1CF

.channel chan_04CE
ldlayer 0, layer_04D4
end

.layer layer_04D2
transpose -2

.layer layer_04D4
instr 0
notedv 31, 21, 56
end

.layer layer_04DA
transpose -6
ldelay 13
instr 26
notedvg 41, 4, 36, 127
instr 23
notedv 34, 4, 56
end

.channel chan_04EA
ldlayer 0, layer_04F0
end

.layer layer_04EE
transpose -2

.layer layer_04F0
instr 1
notedv 36, 21, 56
end

.channel chan_04F6
ldi 20
stio 1
ldlayer 0, layer_04FF
end

.layer layer_04FD
transpose -2

.layer layer_04FF
instr 2
notedv 33, 21, 95
end

.channel chan_0505
ldlayer 0, layer_050B
end

.layer layer_0509
transpose -2

.layer layer_050B
instr 3
portamento 130, 55, 255
notedv 24, 45, 110
end

.channel chan_0515
ldlayer 0, layer_051B
end

.layer layer_0519
transpose -2

.layer layer_051B
instr 4
notedv 36, 30, 56
end

.channel chan_0521
ldlayer 0, layer_0527
end

.layer layer_0525
transpose -2

.layer layer_0527
instr 4
notedv 32, 30, 56
end

.channel chan_052D
ldlayer 0, layer_0533
end

.layer layer_0531
transpose -2

.layer layer_0533
instr 5
notedv 32, 6, 80
instr 7
releaserate 235
notedv 38, 48, 80
end

.channel chan_0540
ldlayer 0, layer_0546
end

.layer layer_0544
transpose -2

.layer layer_0546
instr 0
notedv 27, 4, 42
instr 4
notedv 21, 6, 56
instr 35
portamento 129, 44, 255
notedv 32, 22, 64
end

.channel chan_055A
ldlayer 0, layer_0560
end

.layer layer_055E
transpose -2

.layer layer_0560
instr 5
env envelope_C034, 250
notedv 36, 21, 70
end

.channel chan_056A
ldlayer 0, layer_0570
end

.layer layer_056E
transpose -2

.layer layer_0570
instr 6
notedv 45, 0, 80
end

.channel chan_0576
ldlayer 0, layer_057C
end

.layer layer_057A
transpose -2

.layer layer_057C
instr 11
notedv 35, 20, 86
end

.channel chan_0582
ldlayer 0, layer_0588
end

.layer layer_0586
transpose -2

.layer layer_0588
instr 22
notedv 27, 24, 76
end

.channel chan_058E
ldlayer 0, layer_0597
ldlayer 1, layer_04DA
end

.layer layer_0595
transpose -2

.layer layer_0597
instr 1
notedvg 28, 6, 110, 127
notedv 7, 10, 110
ldelay 5
end

.channel chan_05A3
ldlayer 0, layer_05A9
end

.layer layer_05A7
transpose -2

.layer layer_05A9
instr 3
portamento 130, 46, 255
notedv 15, 45, 115
end

.channel chan_05B3
ldlayer 0, layer_05B9
end

.layer layer_05B7
transpose -2

.layer layer_05B9
instr 104
notedv 39, 42, 56
end

.channel chan_05BF
ldlayer 0, layer_05C5
end

.layer layer_05C3
transpose -2

.layer layer_05C5
instr 25
notedv 36, 21, 85
end

.channel chan_05CB
ldlayer 0, layer_05D4
ldlayer 1, layer_05DF
end

.layer layer_05D2
transpose -2

.layer layer_05D4
instr 0
notedv 31, 10, 63
notedv 39, 10, 63
ldelay 7
end

.layer layer_05DF
ldelay 7
instr 32
env envelope_BFE4, 250
notedvg 51, 6, 60, 127
instr 26
notedvg 44, 4, 48, 127
instr 23
notedv 32, 5, 55
notedv 38, 5, 55
end

.channel chan_05FA
ldlayer 0, layer_0603
ldlayer 1, layer_05DF
end

.layer layer_0601
transpose -2

.layer layer_0603
instr 1
notedv 36, 10, 63
notedv 44, 10, 63
ldelay 7
end

.channel chan_060E
ldi 20
stio 1
ldlayer 0, layer_061A
ldlayer 1, layer_05DF
end

.layer layer_0618
transpose -2

.layer layer_061A
instr 2
notedvg 33, 10, 95, 127
notedvg 38, 10, 95, 127
ldelay 7
end

.channel chan_0627
ldlayer 0, layer_0630
ldlayer 1, layer_05DF
end

.layer layer_062E
transpose -2

.layer layer_0630
instr 3
notedv 32, 10, 85
notedv 41, 10, 105
ldelay 7
end

.channel chan_063B
ldlayer 0, layer_0644
ldlayer 1, layer_05DF
end

.layer layer_0642
transpose -2

.layer layer_0644
instr 4
notedv 36, 10, 63
notedv 44, 30, 63
end

.channel chan_064D
ldlayer 0, layer_0656
ldlayer 1, layer_05DF
end

.layer layer_0654
transpose -2

.layer layer_0656
instr 4
notedv 32, 10, 63
notedv 41, 30, 63
end

.channel chan_065F
ldlayer 0, layer_0668
ldlayer 1, layer_05DF
end

.layer layer_0666
transpose -2

.layer layer_0668
instr 5
notedv 31, 6, 80
instr 7
releaserate 225
notedv 36, 10, 75
notedv 43, 48, 80
end

.channel chan_0678
ldlayer 0, layer_0681
ldlayer 1, layer_05DF
end

.layer layer_067F
transpose -2

.layer layer_0681
instr 0
notedv 25, 4, 45
instr 4
notedv 22, 6, 63
instr 35
portamento 129, 42, 255
notedv 31, 14, 49
instr 4
notedv 30, 14, 63
end

.channel chan_069A
ldlayer 0, layer_06A3
ldlayer 1, layer_05DF
end

.layer layer_06A1
transpose -2

.layer layer_06A3
instr 5
notedv 34, 10, 63
notedv 44, 10, 63
ldelay 7
end

.channel chan_06AE
ldlayer 1, layer_05DF

.channel chan_06B1
ldlayer 0, layer_06B7
end

.layer layer_06B5
transpose -2

.layer layer_06B7
instr 6
notedv 39, 10, 78
notedv 48, 10, 78
ldelay 7
end

.channel chan_06C2
ldlayer 0, layer_06CB
ldlayer 1, layer_05DF
end

.layer layer_06C9
transpose -2

.layer layer_06CB
instr 11
notedv 35, 10, 73
notedv 44, 30, 73
end

.channel chan_06D4
ldlayer 0, layer_06DD
ldlayer 1, layer_05DF
end

.layer layer_06DB
transpose -2

.layer layer_06DD
instr 22
notedv 32, 10, 63
notedv 38, 25, 63
end

.channel chan_06E6
ldlayer 0, layer_06EF
ldlayer 1, layer_05DF
end

.layer layer_06ED
transpose -2

.layer layer_06EF
instr 3
notedv 24, 10, 95
notedv 32, 17, 105
end

.channel chan_06F8
ldlayer 0, layer_0701
ldlayer 1, layer_05DF
end

.layer layer_06FF
transpose -2

.layer layer_0701
instr 104
notedv 34, 18, 63
notedv 43, 18, 63
ldelay 7
end

.channel chan_070C
ldlayer 0, layer_0715
ldlayer 1, layer_05DF
end

.layer layer_0713
transpose -2

.layer layer_0715
instr 25
notedv 31, 7, 95
notedv 50, 18, 95
ldelay 7
end

.channel chan_0720
ldlayer 0, layer_0729
ldlayer 1, layer_0734
end

.layer layer_0727
transpose -2

.layer layer_0729
instr 0
notedv 43, 10, 75
notedv 31, 10, 75
ldelay 7
end

.layer layer_0734
ldelay 7

.layer layer_0736
instr 32
env envelope_BFE4, 250
notedvg 51, 6, 39, 127
instr 26
notedvg 41, 4, 49, 127
instr 23
notedv 38, 5, 39
notedv 32, 5, 39
end

.channel chan_074F
ldlayer 0, layer_0758
ldlayer 1, layer_0734
end

.layer layer_0756
transpose -2

.layer layer_0758
instr 1
notedv 48, 10, 75
notedv 36, 10, 75
end

.channel chan_0761
ldi 20
stio 1
ldlayer 0, layer_076D
ldlayer 1, layer_0734
end

.layer layer_076B
transpose -2

.layer layer_076D
instr 2
notedvg 45, 10, 101, 64
notedvg 33, 10, 101, 64
ldelay 7
end

.channel chan_077A
ldlayer 0, layer_0783
ldlayer 1, layer_0734
end

.layer layer_0781
transpose -2

.layer layer_0783
instr 3
notedv 44, 10, 85
notedv 29, 28, 115
end

.channel chan_078C
ldlayer 0, layer_0795
ldlayer 1, layer_0734
end

.layer layer_0793
transpose -2

.layer layer_0795
instr 4
notedv 48, 10, 75
notedv 36, 30, 75
end

.channel chan_079E
ldlayer 0, layer_07A7
ldlayer 1, layer_0734
end

.layer layer_07A5
transpose -2

.layer layer_07A7
instr 4
notedv 44, 10, 75
notedv 32, 30, 75
end

.channel chan_07B0
ldlayer 0, layer_07B9
ldlayer 1, layer_0734
end

.layer layer_07B7
transpose -2

.layer layer_07B9
instr 5
notedv 36, 6, 56
instr 7
releaserate 225
notedv 44, 10, 80
notedv 36, 48, 80
end

.channel chan_07C9
ldlayer 0, layer_07D2
ldlayer 1, layer_0734
end

.layer layer_07D0
transpose -2

.layer layer_07D2
instr 0
notedv 26, 4, 68
instr 4
notedv 32, 6, 75
notedv 22, 10, 75
instr 35
portamento 129, 38, 255
notedv 27, 22, 70
end

.channel chan_07E9
ldlayer 0, layer_07F2
ldlayer 1, layer_0734
end

.layer layer_07F0
transpose -2

.layer layer_07F2
instr 5
notedv 43, 10, 75
notedv 34, 10, 75
ldelay 7
end

.channel chan_07FD
ldlayer 1, layer_0734

.channel chan_0800
ldlayer 0, layer_0806
end

.layer layer_0804
transpose -2

.layer layer_0806
instr 6
notedv 50, 10, 90
notedv 32, 10, 90
ldelay 7
end

.channel chan_0811
ldlayer 0, layer_081A
ldlayer 1, layer_0734
end

.layer layer_0818
transpose -2

.layer layer_081A
instr 11
notedv 47, 10, 85
notedv 35, 30, 85
end

.channel chan_0823
ldlayer 0, layer_082C
ldlayer 1, layer_0734
end

.layer layer_082A
transpose -2

.layer layer_082C
instr 22
notedv 44, 10, 75
notedv 32, 30, 75
end

.channel chan_0835
ldlayer 0, layer_083E
ldlayer 1, layer_0734
end

.layer layer_083C
transpose -2

.layer layer_083E
instr 3
notedv 36, 10, 95
notedv 23, 28, 115
end

.channel chan_0847
ldlayer 0, layer_0850
ldlayer 1, layer_0734
end

.layer layer_084E
transpose -2

.layer layer_0850
instr 104
notedv 46, 12, 68
notedv 34, 18, 68
end

.channel chan_0859
ldlayer 0, layer_0862
ldlayer 1, layer_0734
end

.layer layer_0860
transpose -2

.layer layer_0862
instr 25
notedv 46, 5, 98
notedv 31, 18, 98
end

.channel chan_086B
instr 10
env envelope_C000
ldlayer 0, layer_0874
end

.layer layer_0874
portamento 1, 48, 16
notedv 41, 24, 100
end

.channel chan_087C
instr 9
env envelope_C018
ldlayer 0, layer_0885
end

.layer layer_0885
notedv 48, 22, 127
end

.channel chan_0889
instr 5
env envelope_BFF8
ldlayer 0, layer_0892
end

.layer layer_0892
notedv 24, 10, 105
end

.channel chan_0896
instr 9
env envelope_C018
ldlayer 0, layer_089F
end

.layer layer_089F
portamento 129, 48, 255
notedv 39, 32, 60
end

.channel chan_08A7
instr 9
env envelope_C00C
ldlayer 0, layer_08BA
ldlayer 1, layer_08B3
end

.layer layer_08B3
notedv 20, 6, 115
notedv 27, 12, 115
end

.layer layer_08BA
instr 28
portamento 129, 20, 255
notedv 31, 25, 90
end

.channel chan_08C4
ldlayer 0, layer_08CB
ldlayer 1, layer_08DD
end

.layer layer_08CB
instr 9
env envelope_C064, 251
notedv 34, 6, 115
notedv 27, 12, 115
instr 28
notedv 41, 15, 90
end

.layer layer_08DD
instr 28
portamento 129, 31, 255
notedv 20, 25, 90
end

.channel chan_08E7
instr 0
ldlayer 0, layer_08ED
end

.layer layer_08ED
portamento 129, 27, 200
notedv 32, 7, 127
end

.channel chan_08F5
instr 19
env envelope_BF44
releaserate 127
ldlayer 0, layer_0900
end

.layer layer_0900
portamento 129, 39, 200
notedv 32, 145, 100
end

.channel chan_0909
ldlayer 0, layer_090D
end

.layer layer_090D
instr 19
env envelope_BF84, 251
portamento 129, 34, 48
notedv 36, 80, 105
end

.channel chan_091B
ldlayer 0, layer_091F
end

.layer layer_091F
instr 20
env envelope_BF98, 251
portamento 129, 36, 200
notedv 27, 48, 105
end

.channel chan_092D
instr 27
ldlayer 0, layer_0933
end

.layer layer_0933
portamento 129, 27, 255
notedv 15, 24, 100
end

.channel chan_093B
gain 15
ldlayer 0, layer_0941
end

.layer layer_0941
call layer_094C
portamento 129, 45, 255
notedv 26, 14, 115
end

.layer layer_094C
instr 21
env envelope_C034, 245
end
transpose 2
jump layer_0A27

.channel chan_0958
instr 27
ldlayer 0, layer_095E
end

.layer layer_095E
legato
portamento 133, 29, 225
notedv 17, 8, 100
notedv 5, 20, 100
end

.channel chan_096A
ldlayer 0, layer_096E
end

.layer layer_096E
instr 27
releaserate 248
portamento 129, 26, 225
notedv 9, 12, 100
end

.channel chan_097A
gain 20
ldlayer 0, layer_2A18
ldlayer 1, layer_0941
ldlayer 2, layer_0986
end

.layer layer_0986
call layer_094C
portamento 133, 34, 255
notedv 37, 7, 110
end

.channel chan_0991
instr 30
env envelope_C04C
ldlayer 0, layer_099D
ldlayer 1, layer_09AC
end

.layer layer_099D
portamento 129, 55, 127
notedv 4, 8, 115
portamento 129, 6, 255
notedv 35, 11, 105
end

.layer layer_09AC
instr 31
portamento 129, 49, 222
notedv 25, 8, 115
portamento 129, 19, 255
notedv 32, 12, 115
end

.channel chan_09BD
ldlayer 0, layer_09C4
ldlayer 1, layer_10A6
end

.layer layer_09C4
ldelay 48
end

.channel chan_09C7
ldlayer 0, layer_09C4
ldlayer 1, layer_10B6
end

.channel chan_09CE
ldlayer 0, layer_09C4
ldlayer 1, layer_10BE
end

.channel chan_09D5
ldlayer 0, layer_09C4
ldlayer 1, layer_10CE
end

.channel chan_09DC
ldlayer 0, layer_09C4
ldlayer 1, layer_10CE
end

.channel chan_09E3
ldlayer 0, layer_09C4
ldlayer 1, layer_10CE
end

.channel chan_09EA
ldlayer 0, layer_09C4
ldlayer 1, layer_10D6
end

.channel chan_09F1
ldlayer 0, layer_09C4
ldlayer 1, layer_10CE
end

.channel chan_09F8
ldlayer 0, layer_09C4
ldlayer 1, layer_10E6
end

.channel chan_09FF
ldlayer 0, layer_09C4
ldlayer 1, layer_10A6
end

.channel chan_0A06
ldlayer 0, layer_09C4
ldlayer 1, layer_10EE
end

.channel chan_0A0D
ldlayer 0, layer_09C4
ldlayer 1, layer_10EE
end

.channel chan_0A14
ldlayer 0, layer_09C4
ldlayer 1, layer_10FE
end

.channel chan_0A1B
ldlayer 1, layer_0A33

.channel chan_0A1E
gain 25
ldlayer 2, layer_0734

.channel chan_0A23
ldlayer 0, layer_0A27
end

.layer layer_0A27
call layer_094C
portamento 129, 38, 200
notedvg 37, 36, 115, 100
end

.layer layer_0A33
transpose -6
jump layer_0729

.channel chan_0A38
ldlayer 1, layer_0A3D
rjump chan_0A1E

.layer layer_0A3D
transpose -6
jump layer_0758

.channel chan_0A42
ldlayer 1, layer_0A47
rjump chan_0A1E

.layer layer_0A47
transpose -6
jump layer_076D

.channel chan_0A4C
ldlayer 1, layer_0A51
rjump chan_0A1E

.layer layer_0A51
transpose -6
jump layer_0783

.channel chan_0A56
ldlayer 1, layer_0A5B
rjump chan_0A1E

.layer layer_0A5B
transpose -6
jump layer_0795
rjump chan_0A1E

.channel chan_0A62
ldlayer 1, layer_0A67
rjump chan_0A1E

.layer layer_0A67
transpose -6
jump layer_07A7

.channel chan_0A6C
ldlayer 1, layer_0A71
rjump chan_0A1E

.layer layer_0A71
transpose -6
jump layer_07B9

.channel chan_0A76
ldlayer 1, layer_0A7B
rjump chan_0A1E

.layer layer_0A7B
transpose -6
jump layer_07D2

.channel chan_0A80
ldlayer 1, layer_0A85
rjump chan_0A1E

.layer layer_0A85
transpose -6
jump layer_07F2

.channel chan_0A8A
ldlayer 1, layer_0A8F
rjump chan_0A1E

.layer layer_0A8F
transpose -6
jump layer_0806

.channel chan_0A94
ldlayer 1, layer_0A99
rjump chan_0A1E

.layer layer_0A99
transpose -6
jump layer_081A

.channel chan_0A9E
ldlayer 1, layer_0AA4
jump chan_0A1E

.layer layer_0AA4
transpose -6
jump layer_082C

.channel chan_0AA9
ldlayer 1, layer_0AAF
jump chan_0A1E

.layer layer_0AAF
transpose -6
jump layer_0850

.channel chan_0AB4
ldlayer 1, layer_0ABA
jump chan_0A1E

.layer layer_0ABA
transpose -6
jump layer_0862

.channel chan_0ABF
ldlayer 0, layer_0AC3
end

.layer layer_0AC3
instr 62
env envelope_C070, 251
portamento 129, 39, 255
notedv 51, 24, 100
instr 19
env envelope_C134, 221
portamento 129, 32, 200
notedv 39, 60, 100
end

.channel chan_0ADE
ldlayer 0, layer_0AE2
end

.layer layer_0AE2
instr 72
env envelope_BF44, 221
portamento 1, 46, 72
notedv 34, 220, 100
end

.channel chan_0AF1
ldlayer 0, layer_0AF5
end

.layer layer_0AF5
instr 72
env envelope_BF20, 251
portamento 129, 39, 255
notedv 43, 96, 100
end

.channel chan_0B03
ldlayer 0, layer_04DA
end

.channel chan_0B07
ldlayer 0, layer_0DA5
end

.channel chan_0B0B
instr 70
env envelope_BFF8
ldlayer 0, layer_0B2A

.channel chan_0B13
rand 10
stseq 7, layer_0B2A+1
stseq 2, chan_0B23+1
rand 12
stseq 92, layer_0B2A

.channel chan_0B23
ldi 1
call delay_varyingvol
rjump chan_0B13

.layer layer_0B2A
notedv 27, 80, 80
ldelay 5
rjump layer_0B2A

.channel chan_0B31
ldlayer 1, layer_0B5D
ldlayer 0, layer_0B38
end

.layer layer_0B38
instr 0
notedv 36, 10, 64
instr 7
notedv 41, 24, 90
end

.channel chan_0B43
gain 20
ldlayer 0, layer_0B4E
ldlayer 1, layer_0B5D
end

.layer layer_0B4C
transpose -4

.layer layer_0B4E
instr 0
portamento 131, 27, 255
notedv 19, 6, 80
instr 5
notedv 31, 15, 95
end

.layer layer_0B5D
instr 47
portamento 129, 22, 255
notedv 60, 30, 50
end

.channel chan_0B67
ldlayer 0, layer_0B6B
end

.layer layer_0B6B
instr 72
legato

.layer layer_0B6E
portamento 129, 15, 255
notedv 19, 96, 75
rjump layer_0B6E

.channel chan_0B77
gain 20
ldlayer 0, layer_0B4C
ldlayer 1, layer_3B4C
end

.channel chan_0B80
instr 8
env envelope_C070
ldlayer 0, layer_0B89
end

.layer layer_0B89
portamento 129, 36, 255
notedv 39, 100, 95
end

.channel chan_0B91
gain 30
ldlayer 0, layer_0B9A
ldlayer 1, layer_0BA5
end

.layer layer_0B9A
instr 15
portamento 129, 43, 255
notedv 31, 180, 105
end

.layer layer_0BA5
instr 80
portamento 129, 20, 255
notedv 14, 180, 88
end

.channel chan_0BB0
ldlayer 0, layer_0BB7
ldlayer 1, layer_0BC1
end

.layer layer_0BB7
transpose 50

.layer layer_0BB9
instr 70
notedv 15, 6, 72
end

.layer layer_0BBF
transpose -4

.layer layer_0BC1
instr 32
notedv 27, 2, 96
end

.channel chan_0BC7
ldlayer 0, layer_0BCB
end

.layer layer_0BCB
instr 21
env envelope_BFD0, 253
notedv 37, 5, 100
end

.channel chan_0BD5
ldlayer 0, layer_0BD9
end

.layer layer_0BD9
instr 47
env envelope_C064, 251
notedv 30, 10, 80
end

.channel chan_0BE3
ldlayer 0, layer_0BE7
end

.layer layer_0BE7
instr 19
env envelope_C064, 251
notedv 27, 21, 80
end

.channel chan_0BF1
ldlayer 0, layer_0BF5
end

.layer layer_0BF5
instr 62
env envelope_C070, 251
portamento 129, 39, 255
notedv 27, 12, 100
instr 19
env envelope_C134, 221
portamento 129, 36, 200
notedv 27, 60, 100
end

.channel chan_0C10
gain 30
ldlayer 0, layer_0C19
ldlayer 1, layer_0C23
end

.layer layer_0C19
instr 15
portamento 129, 43, 255
notedv 31, 28, 105
end

.layer layer_0C23
instr 80
portamento 129, 20, 255
notedv 14, 28, 88
end

.channel chan_0C2D
ldlayer 0, layer_0C31
end

.layer layer_0C31
instr 79
transpose 48
notedv 32, 20, 100
notedv 36, 0, 105
end

.channel chan_0C3C
instr 14
env envelope_C080
ldlayer 0, layer_0C45
end

.layer layer_0C45
notedv 40, 32000, 64
end

.channel chan_0C4A
ldlayer 0, layer_0C4E
end

.layer layer_0C4E
instr 9
env envelope_C070, 251
notedv 32, 5, 75
notedv 25, 10, 75
notedv 25, 17, 75
end

.channel chan_0C5E
ldlayer 0, layer_0C62
end

.layer layer_0C62
instr 63
notedv 24, 6, 100
end

.channel chan_0C68
ldlayer 0, layer_0C74
ldlayer 1, layer_0C85
ldlayer 2, layer_0C96
jump chan_1C76

.layer layer_0C74
instr 74
releaserate 221
legato
portamento 133, 0, 255
notedv 24, 250, 74
notedv 48, 100, 74
end

.layer layer_0C85
instr 47
releaserate 221
noteldv 36, 30, 100
portamento 129, 0, 255
notedv 36, 320, 85
end

.layer layer_0C96
instr 69
releaserate 221
portamento 129, 0, 255
notedv 48, 350, 80
end

.channel chan_0CA3
ldlayer 0, layer_0CAD
ldlayer 1, layer_0CC6
ldlayer 2, layer_0CD7
end

.layer layer_0CAD
call layer_0CBD
legato
portamento 133, 62, 255
notedv 39, 60, 85
notedv 56, 500, 85
end

.layer layer_0CBD
instr 60
env envelope_C190, 200
transpose 12
end

.layer layer_0CC6
portamento 129, 32, 255
instr 13
transpose 24
env envelope_C078, 200
notedv 56, 560, 40
end

.layer layer_0CD7
instr 68
transpose 12
env envelope_C168, 200
notedv 56, 560, 70
end

.channel chan_0CE4
instr 68
gain 15
ldlayer 0, layer_2F74
ldlayer 1, layer_2F65
ldlayer 2, layer_3B31
ldi 80
call delay_varyingvol
ldlayer 0, layer_0CFD
ldlayer 2, layer_2F48
end

.layer layer_0CFD
ldelay 48
end

.channel chan_0D00
ldi 0

.channel chan_0D02
stseq 244, layer_0D25+1
stseq 12, layer_0D1A+1
vibfreq 255
instr 68
env envelope_C1A0
releaserate 235
ldlayer 0, layer_0D25
ldlayer 1, layer_0D1A
end

.layer layer_0D1A
transpose 36
portamento 131, 44, 127

.layer layer_0D20
notedv 48, 96, 64
rjump layer_0D20

.layer layer_0D25
transpose 12
portamento 131, 44, 127

.layer layer_0D2B
notedv 48, 96, 64
rjump layer_0D2B

.channel chan_0D30
ldlayer 0, layer_0D4B
ldlayer 2, layer_0D45
ldi 1
call delay_varyingvol
ldlayer 1, layer_0D57
vibfreq 96
vibdepthgrad 128, 128, 0
end

.layer layer_0D45
instr 67
notedv 36, 0, 110
end

.layer layer_0D4B
instr 60
env envelope_C080, 245
legato

.layer layer_0D52
notedv 36, 100, 74
rjump layer_0D52

.layer layer_0D57
instr 69
legato

.layer layer_0D5A
notedv 29, 0, 35
rjump layer_0D5A

.channel chan_0D5F
ldlayer 0, layer_0D6F
ldlayer 1, layer_0D69
ldlayer 2, layer_0D7F
end

.layer layer_0D69
instr 68
transpose 16
rjump layer_0D71

.layer layer_0D6F
instr 46

.layer layer_0D71
env envelope_C1A0, 245
legato
portamento 129, 39, 200

.layer layer_0D7A
notedv 43, 60, 60
rjump layer_0D7A

.layer layer_0D7F
instr 67
notedv 44, 0, 110
end

.channel chan_0D85
ldlayer 0, layer_0D95
ldlayer 1, layer_0D8F
ldlayer 2, layer_0D7F
end

.layer layer_0D8F
instr 68
transpose 16
rjump layer_0D97

.layer layer_0D95
instr 64

.layer layer_0D97
env envelope_C04C, 240
legato

.layer layer_0D9C
notedv 46, 81, 42
rjump layer_0D9C

.channel chan_0DA1
ldlayer 0, layer_04D2
end

.layer layer_0DA5
ldelay 8
transpose -6
instr 28
releaserate 255
notedvg 37, 4, 64, 64
instr 26
notedv 28, 5, 24
transpose 48
notedv 35, 4, 38
end

.channel chan_0DBC
ldlayer 0, layer_04EE
end

.channel chan_0DC0
ldlayer 0, layer_04FD
end

.channel chan_0DC4
ldlayer 0, layer_0509
end

.channel chan_0DC8
ldlayer 0, layer_0519
end

.channel chan_0DCC
ldlayer 0, layer_0525
end

.channel chan_0DD0
ldlayer 0, layer_0531
end

.channel chan_0DD4
ldlayer 0, layer_0544
end

.channel chan_0DD8
ldlayer 0, layer_055E
end

.channel chan_0DDC
ldlayer 0, layer_056E
end

.channel chan_0DE0
ldlayer 0, layer_057A
end

.channel chan_0DE4
ldlayer 0, layer_0586
end

.channel chan_0DE8
ldlayer 0, layer_0595
ldlayer 1, layer_0DA5
end

.channel chan_0DEF
ldlayer 0, layer_05A7
ldlayer 1, layer_0DA5
end

.channel chan_0DF6
ldlayer 0, layer_05B7
ldlayer 1, layer_0DA5
end

.channel chan_0DFD
ldlayer 0, layer_05C3
end

.channel chan_0E01
instr 0
ldlayer 0, layer_05D2
ldlayer 1, layer_0E0A
end

.layer layer_0E0A
ldelay 8
instr 28
releaserate 255
notedvg 39, 4, 90, 64
instr 26
notedv 31, 5, 38
instr 26
transpose 48
notedv 39, 4, 55
end

.channel chan_0E21
ldlayer 0, layer_0601
ldlayer 1, layer_0E0A
end

.channel chan_0E28
ldlayer 0, layer_0618
ldlayer 1, layer_0E0A
end

.channel chan_0E2F
ldlayer 0, layer_062E
ldlayer 1, layer_0E0A
end

.channel chan_0E36
ldlayer 0, layer_0642
ldlayer 1, layer_0E0A
end

.channel chan_0E3D
ldlayer 0, layer_0654
end

.channel chan_0E41
ldlayer 0, layer_0666
ldlayer 1, layer_0E0A
end

.channel chan_0E48
ldlayer 0, layer_067F
ldlayer 1, layer_0E0A
end

.channel chan_0E4F
ldlayer 0, layer_06A1
ldlayer 1, layer_0E0A
end

.channel chan_0E56
ldlayer 0, layer_06B5
ldlayer 1, layer_0E0A
end

.channel chan_0E5D
ldlayer 0, layer_06C9
ldlayer 1, layer_0E0A
end

.channel chan_0E64
ldlayer 0, layer_06DB
ldlayer 1, layer_0E0A
end

.channel chan_0E6B
ldlayer 0, layer_06ED
ldlayer 1, layer_0E0A
end

.channel chan_0E72
ldlayer 0, layer_06FF
ldlayer 1, layer_0E0A
end

.channel chan_0E79
ldlayer 0, layer_0713
ldlayer 1, layer_0E0A
end

.channel chan_0E80
ldlayer 0, layer_0727
ldlayer 1, layer_0E87
end

.layer layer_0E87
ldelay 8
instr 28
releaserate 255
notedvg 41, 4, 90, 64
instr 26
notedv 29, 5, 38
instr 26
transpose 48
notedv 37, 4, 55
end

.channel chan_0E9E
ldlayer 0, layer_0756
ldlayer 1, layer_0E87
end

.channel chan_0EA5
ldlayer 0, layer_076B
ldlayer 1, layer_0E87
end

.channel chan_0EAC
ldlayer 0, layer_0781
ldlayer 1, layer_0E87
end

.channel chan_0EB3
ldlayer 0, layer_0793
ldlayer 1, layer_0E87
end

.channel chan_0EBA
ldlayer 0, layer_07A5
end

.channel chan_0EBE
ldlayer 0, layer_07B7
ldlayer 1, layer_0E87
end

.channel chan_0EC5
ldlayer 0, layer_07D0
ldlayer 1, layer_0E87
end

.channel chan_0ECC
ldlayer 0, layer_07F0
ldlayer 1, layer_0E87
end

.channel chan_0ED3
ldlayer 0, layer_0804
ldlayer 1, layer_0E87
end

.channel chan_0EDA
ldlayer 0, layer_0818
ldlayer 1, layer_0E87
end

.channel chan_0EE1
ldlayer 0, layer_082A
ldlayer 1, layer_0E87
end

.channel chan_0EE8
ldlayer 0, layer_083C
ldlayer 1, layer_0E87
end

.channel chan_0EEF
ldlayer 0, layer_084E
ldlayer 1, layer_0E87
end

.channel chan_0EF6
ldlayer 0, layer_0860
ldlayer 1, layer_0E87
end

.channel chan_0EFD
ldlayer 0, layer_04D2
ldi 2
call delay_varyingvol
jump chan_09BD

.channel chan_0F08
ldlayer 0, layer_04EE
ldi 5
call delay_varyingvol
jump chan_09C7

.channel chan_0F13
ldlayer 0, layer_04FD
ldi 2
call delay_varyingvol
jump chan_09CE

.channel chan_0F1E
ldlayer 0, layer_0509
ldi 5
call delay_varyingvol
jump chan_09D5

.channel chan_0F29
ldlayer 0, layer_0519
ldi 5
call delay_varyingvol
jump chan_09DC

.channel chan_0F34
ldlayer 0, layer_0525
ldi 5
call delay_varyingvol
jump chan_09E3

.channel chan_0F3F
ldlayer 0, layer_0531
ldi 5
call delay_varyingvol
jump chan_09EA

.channel chan_0F4A
ldlayer 0, layer_0544
ldi 5
call delay_varyingvol
jump chan_09F1

.channel chan_0F55
ldlayer 0, layer_055E
ldi 5
call delay_varyingvol
jump chan_09F8

.channel chan_0F60
ldlayer 0, layer_056E
ldi 5
call delay_varyingvol
jump chan_09FF

.channel chan_0F6B
ldlayer 0, layer_057A
ldi 5
call delay_varyingvol
jump chan_0A06

.channel chan_0F76
ldlayer 0, layer_0586
ldi 1
call delay_varyingvol
jump chan_0A0D

.channel chan_0F81
ldlayer 0, layer_05C3
ldi 5
call delay_varyingvol
jump chan_09CE

.channel chan_0F8C
vibdepth 20
ldi 4
jump chan_0D02

.channel chan_0F93
ldlayer 0, layer_0F97
end

.layer layer_0F97
instr 12

.layer layer_0F99
env envelope_C024, 235
notedv 44, 10, 90
notedv 46, 14, 90
legato
env envelope_C080, 235

.layer layer_0FA8
notedv 50, 127, 75
rjump layer_0FA8

.channel chan_0FAD
ldlayer 0, layer_0FB4
ldlayer 1, layer_2A18
end

.layer layer_0FB4
instr 77
env envelope_BF20, 228
notedv 51, 100, 100
end

.channel chan_0FBE
instr 68
ldlayer 0, layer_0FCA
ldlayer 1, layer_37BD
ldlayer 2, layer_37C2
end

.layer layer_0FCA
instr 46
portamento 129, 39, 45
notedv 43, 280, 60
end

.channel chan_0FD5
ldlayer 0, layer_0FE0
ldlayer 1, layer_0FF0
vibfreq 192
vibdepth 32
end

.layer layer_0FE0
instr 131
env envelope_C1A0, 221
legato
portamento 129, 36, 64

.layer layer_0FEB
notedv 48, 120, 34
rjump layer_0FEB

.layer layer_0FF0
instr 64
env envelope_C080, 237
portamento 131, 36, 255

.layer layer_0FFA
notedv 39, 20, 85
rjump layer_0FFA

.channel chan_0FFF
ldlayer 0, layer_100E
ldlayer 1, layer_100C

.channel chan_1005
vibfreqgrad 10, 100, 8
vibdepth 15
end

.layer layer_100C
transpose 24

.layer layer_100E
portamento 129, 15, 255

.layer layer_1012
instr 135
env envelope_BFF8, 251
legato

.layer layer_1019
notedv 39, 500, 35
rjump layer_1019

.channel chan_101F
ldlayer 0, layer_100C
rjump chan_1005

.channel chan_1024
instr 68
ldlayer 0, layer_102D
ldlayer 1, layer_37C2
end

.layer layer_102D
transpose 30
legato
portamento 129, 43, 64
notedv 41, 170, 80
end

.channel chan_1039
instr 68
vibdepth 9
vibfreq 128
env envelope_C1A0
releaserate 235
ldlayer 0, layer_1048
end

.layer layer_1048
legato

.layer layer_1049
notedv 55, 32000, 95
rjump layer_1049

.channel chan_104F
ldlayer 0, layer_1012
ldlayer 1, layer_105A
vibfreq 100
vibdepth 15
end

.layer layer_105A
transpose 24
rjump layer_1012

.channel chan_105E
ldlayer 0, layer_106D
ldlayer 1, layer_106B
vibfreqgrad 10, 84, 6
vibdepth 48
end

.layer layer_106B
transpose 24

.layer layer_106D
instr 135
env envelope_BFF8, 240
portamento 129, 15, 255
notedv 36, 112, 35
end

.channel chan_107B
ldlayer 0, layer_107F
end

.layer layer_107F
instr 57
legato

.layer layer_1082
notedv 24, 32000, 80
rjump layer_1082

.channel chan_1088
gain 24
ldlayer 0, layer_4833
ldlayer 1, layer_1091
end

.layer layer_1091
instr 65
env envelope_C034, 240
portamento 129, 5, 2
notedv 17, 15, 115
notedv 12, 80, 115
end

.channel chan_10A2
ldlayer 0, layer_10A6
end

.layer layer_10A6
instr 12

.layer layer_10A8
env envelope_C088, 251
legato

.layer layer_10AD
notedv 39, 127, 88
rjump layer_10AD

.channel chan_10B2
ldlayer 0, layer_10B6
end

.layer layer_10B6
instr 13
rjump layer_10A8

.channel chan_10BA
ldlayer 0, layer_10BE
end

.layer layer_10BE
instr 14
env envelope_C088, 251
legato

.layer layer_10C5
notedv 44, 127, 80
rjump layer_10C5

.channel chan_10CA
ldlayer 0, layer_10CE
end

.layer layer_10CE
instr 16
rjump layer_10A8

.channel chan_10D2
ldlayer 0, layer_10D6
end

.layer layer_10D6
instr 16
env envelope_C088, 251
legato

.layer layer_10DD
notedv 39, 127, 86
rjump layer_10DD

.channel chan_10E2
ldlayer 0, layer_10E6
end

.layer layer_10E6
instr 17
rjump layer_10A8

.channel chan_10EA
ldlayer 0, layer_10EE
end

.layer layer_10EE
instr 14
env envelope_C088, 251
legato

.layer layer_10F5
notedv 35, 127, 80
rjump layer_10F5

.channel chan_10FA
ldlayer 0, layer_10FE
end

.layer layer_10FE
instr 13
env envelope_C088, 251
legato

.layer layer_1105
notedv 28, 127, 95
rjump layer_1105

.channel chan_110A
gain 15
ldlayer 0, layer_1110
end

.layer layer_1110
instr 74
transpose 6
notedv 31, 4, 100
portamento 129, 31, 56
notedv 40, 7, 100
end

.channel chan_111F
ldlayer 0, layer_1129
vibfreq 128
vibdepthgrad 52, 0, 10
end

.layer layer_1129
instr 102
portamento 129, 22, 255
notedv 34, 80, 74
end

.channel chan_1133
ldlayer 0, layer_1153
ldlayer 1, layer_1145
ldlayer 2, layer_113D
end

.layer layer_113D
instr 32

.layer layer_113F
notedvg 37, 6, 45, 128
rjump layer_113F

.layer layer_1145
instr 35
releaserate 235
transpose 48
portamento 129, 19, 127
notedv 38, 100, 62
end

.layer layer_1153
instr 47
portamento 130, 22, 255
notedv 36, 100, 110
end

.channel chan_115D
ldlayer 0, layer_117F
ldlayer 1, layer_1167
ldlayer 2, layer_116D
end

.layer layer_1167
instr 106
notedv 43, 0, 100
end

.layer layer_116D
ldelay 6
instr 33
transpose 48
env envelope_BF20, 251
portamento 129, 43, 127
notedv 55, 48, 95
end

.layer layer_117F
instr 47
env envelope_BFAC, 251
portamento 129, 36, 192
notedv 38, 100, 100
end

.channel chan_118D
instr 68
ldlayer 0, layer_11AB
ldlayer 1, layer_11A9
ldlayer 2, layer_119F
vibfreqgrad 0, 255, 24
vibdepth 5
end

.layer layer_119F
instr 64
env envelope_BF18, 221
transpose -43
rjump layer_11AF

.layer layer_11A9
transpose 5

.layer layer_11AB
env envelope_C0E0, 221

.layer layer_11AF
legato
portamento 133, 56, 127
notedv 57, 200, 90
notedv 60, 230, 90
end

.channel chan_11BD
gain 20
ldlayer 0, layer_11C3
end

.layer layer_11C3
instr 47
notedvg 34, 20, 60, 180
portamento 129, 34, 127
notedv 14, 35, 100
end

.channel chan_11D1
gain 20
ldlayer 0, layer_11D7
end

.layer layer_11D7
instr 47
releaserate 245
portamento 130, 31, 208
notedv 10, 35, 100
end

.channel chan_11E3
gain 20
ldlayer 0, layer_11EC
ldlayer 1, layer_11F2
end

.layer layer_11EC
instr 65
notedv 32, 0, 113
end

.layer layer_11F2
instr 77
releaserate 232
notedv 39, 100, 113
end

.channel chan_11FA
instr 17
samplestart 0
cdelay 1
ldlayer 0, layer_1203
end

.layer layer_1203
env envelope_C168, 251
legato
portamento 129, 48, 255

.layer layer_120C
notedv 27, 80, 60
rjump layer_120C

.channel chan_1211
instr 14
ldlayer 0, layer_1217
end

.layer layer_1217
env envelope_C168, 251
legato
portamento 129, 27, 60

.layer layer_1220
notedv 19, 200, 40
rjump layer_1220

.channel chan_1226
ldlayer 0, layer_1240
ldlayer 1, layer_1231
vibfreq 160
vibdepth 60
end

.layer layer_1231
instr 75
transpose 2
legato
portamento 129, 15, 127

.layer layer_123A
notedv 43, 200, 44
rjump layer_123A

.layer layer_1240
instr 35
transpose 48
legato
portamento 129, 15, 127

.layer layer_1249
notedv 44, 200, 75
rjump layer_1249

.channel chan_124F
ldlayer 0, layer_1263
ldlayer 1, layer_1C57
ldlayer 2, layer_1259
end

.layer layer_1259
instr 20
portamento 129, 27, 200
notedv 52, 140, 105

.layer layer_1263
instr 72
env envelope_BF64, 231
legato
portamento 133, 15, 255
notedv 32, 120, 100
notedv 51, 64, 100
end

.channel chan_1275
ldlayer 0, layer_127C
ldlayer 1, layer_1290
end

.layer layer_127C
instr 72
env envelope_C080, 231
portamento 131, 15, 64

.layer layer_1286
notedv 20, 140, 85
notedv 17, 180, 85
rjump layer_1286

.layer layer_1290
instr 51
transpose 48
releaserate 231
legato
portamento 129, 15, 64

.layer layer_129B
notedv 18, 200, 50
rjump layer_129B

.channel chan_12A1
ldlayer 0, layer_12A5
end

.layer layer_12A5
instr 105
releaserate 245
portamento 129, 7, 160
notedv 19, 40, 65
end

.channel chan_12B1
gain 20
ldlayer 0, layer_12B7
end

.layer layer_12B7
instr 47
portamento 129, 34, 127
notedv 14, 35, 100
end

.channel chan_12C1
sub 112
ldseqtoptr table_player_layer0
stptrtoseq chan_12C9+1

.channel chan_12C9
ldlayer 0, layer_04D4
ldlayer 1, layer_12D0
end

.layer layer_12D0
instr 31
portamento 129, 32, 207
notedv 2, 16, 96
end

.channel chan_12DA
instr 0
ldseqtoptr table_player_layer1
stptrtoseq chan_12E2+1

.channel chan_12E2
ldlayer 0, layer_05D4
ldlayer 1, layer_12E9
end

.layer layer_12E9
transpose 1
rjump layer_12D0

.channel chan_12ED
instr 0
sub 16
ldseqtoptr table_player_layer2
stptrtoseq chan_12F7+1

.channel chan_12F7
ldlayer 0, layer_0729
ldlayer 1, layer_12FE
end

.layer layer_12FE
transpose -1
rjump layer_12D0

.channel chan_1302
sub 32
ldseqtoptr table_player_layer0
ptradd 0xFFFE
stptrtoseq chan_130D+1

.channel chan_130D
ldlayer 0, layer_04D4
ldlayer 1, layer_1316
end

.layer layer_1314
transpose 4

.layer layer_1316
instr 8
portamento 129, 7, 255
notedv 2, 16, 40
end

.channel chan_1320
instr 0
sub 48
ldseqtoptr table_player_layer1
ptradd 0xFFFE
stptrtoseq chan_132D+1

.channel chan_132D
ldlayer 0, layer_05D4
ldlayer 1, layer_1334
end

.layer layer_1334
transpose 1
rjump layer_1316

.channel chan_1338
instr 0
sub 64
ldseqtoptr table_player_layer2
ptradd 0xFFFE
stptrtoseq chan_1345+1

.channel chan_1345
ldlayer 0, layer_0729
ldlayer 1, layer_134C
end

.layer layer_134C
transpose -1
rjump layer_1316

.channel chan_1350
sub 80
ldseqtoptr table_player_layer0
ptradd 0xFFFE
stptrtoseq chan_135B+1

.channel chan_135B
ldlayer 0, layer_04D4
ldlayer 1, layer_1362
end

.layer layer_1362
instr 21
portamento 129, 39, 191
notedv 2, 16, 80
end

.channel chan_136C
instr 0
sub 96
ldseqtoptr table_player_layer1
ptradd 0xFFFE
stptrtoseq chan_1379+1

.channel chan_1379
ldlayer 0, layer_05D4
ldlayer 1, layer_1380
end

.layer layer_1380
transpose 1
rjump layer_1362

.channel chan_1384
instr 0
sub 112
ldseqtoptr table_player_layer2
ptradd 0xFFFE
stptrtoseq chan_1391+1

.channel chan_1391
ldlayer 0, layer_0729
ldlayer 1, layer_1398
end

.layer layer_1398
instr 21
portamento 129, 39, 191
notedv 23, 10, 110
notedv 24, 6, 110
end

.channel chan_13A5
ldseqtoptr table_player_layer0
ptradd 0xFFFE
stptrtoseq chan_13AE+1

.channel chan_13AE
ldlayer 1, layer_04D4
ldlayer 0, layer_13BC
ldlayer 2, layer_3AA7
vibfreq 112
vibdepth 60
end

.layer layer_13BC
instr 35
transpose 48
notedv 46, 40, 48
end

.channel chan_13C4
sub 16
ldseqtoptr table_player_layer0
ptradd 0xFFFE
stptrtoseq chan_13CF+1

.channel chan_13CF
ldlayer 0, layer_04D4
ldlayer 1, layer_13DB
ldlayer 2, layer_13E1
gain 15
end

.layer layer_13DB
instr 77
notedv 37, 40, 120
end

.layer layer_13E1
instr 47
env envelope_C00C, 231
notedv 20, 40, 90
end

.channel chan_13EB
ldlayer 0, layer_13F4
ldlayer 1, layer_13F2
end

.layer layer_13F2
transpose 7

.layer layer_13F4
instr 52
env envelope_BFF8, 251
portamento 131, 19, 255
notedv 6, 8, 65
notedv 30, 16, 65
ldelay 50
env envelope_BFF8, 251
portamento 131, 31, 255
notedv 18, 8, 65
notedv 42, 16, 65
end

.channel chan_1415
samplestart 0
cdelay 1
ldi 4
call delay_varyingvol
ldlayer 0, layer_1436
ldlayer 1, layer_1428
vibfreq 45
vibdepth 24
end

.layer layer_1428
instr 134
env envelope_C018, 251
portamento 129, 32, 255
notedv 41, 104, 48
end

.layer layer_1436
instr 74
env envelope_C018, 240
legato
portamento 129, 23, 255

.layer layer_1441
notedv 36, 104, 65
rjump layer_1441

.channel chan_1446
ldlayer 0, layer_145D
ldlayer 1, layer_1451
vibfreq 112
vibdepth 60
end

.layer layer_1451
instr 75
transpose 2
portamento 129, 43, 255
notedv 15, 64, 44
end

.layer layer_145D
instr 35
transpose 48
portamento 129, 46, 255
notedv 15, 64, 75
end

.channel chan_1469
ldlayer 0, layer_148B
ldlayer 1, layer_1477
ldlayer 2, layer_149F
vibfreq 160
vibdepth 60
end

.layer layer_1477
instr 75
env envelope_BF20, 251
transpose 2
legato
portamento 133, 46, 255
notedv 50, 12, 55
notedv 27, 80, 55
end

.layer layer_148B
instr 35
env envelope_BF20, 251
transpose 48
legato
portamento 133, 48, 255
notedv 51, 12, 75
notedv 27, 80, 75
end

.layer layer_149F
instr 47
notedv 46, 96, 110
end

.channel chan_14A5
ldlayer 0, layer_14B4
ldlayer 1, layer_14B0
vibfreq 60
vibdepth 40
end

.layer layer_14B0
instr 119
rjump layer_14B6

.layer layer_14B4
instr 69

.layer layer_14B6
env envelope_BF74, 251
legato
transpose 3
portamento 133, 22, 255
notedv 32, 56, 72
notedv 15, 68, 72
notedv 38, 56, 72
notedv 27, 68, 72
end
legato
portamento 133, 22, 255
notedv 26, 56, 80
notedv 3, 68, 80
nolegato

.channel chan_14DA
ldlayer 0, layer_14DE
end

.layer layer_14DE
instr 62
portamento 129, 44, 200
notedv 48, 34, 115
end

.channel chan_14E8
ldlayer 0, layer_14F2
rand 12
stseq 79, layer_14FB
end

.layer layer_14F2
instr 27
portamento 131, 19, 255
notedv 22, 7, 95

.layer layer_14FB
notedv 27, 9, 95
end

.channel chan_14FF
ldlayer 0, layer_1506
ldlayer 1, layer_151B
end

.layer layer_1506
instr 133
env envelope_C034, 245
ldelay 200
notedvg 0, 8, 56, 192
loop 12
notedvg 5, 6, 56, 192
loopend
end

.layer layer_151B
instr 46
portamento 131, 19, 255
notedv 43, 64, 100
notedv 43, 52, 100
notedv 43, 40, 100
loop 4
notedv 43, 28, 100
loopend
end

.channel chan_1531
ldlayer 0, layer_1535
end

.layer layer_1535
instr 46
portamento 132, 19, 255
loop 3
notedv 43, 28, 100
loopend
notedv 43, 40, 100
notedv 43, 52, 100
notedv 43, 64, 100
end

.channel chan_154B
ldlayer 0, layer_155C
ldlayer 1, layer_1552
end

.layer layer_1552
instr 27
portamento 129, 12, 200
notedv 3, 100, 110
end

.layer layer_155C
instr 46
env envelope_BFAC, 251
transpose 48
portamento 129, 0, 255
notedv 56, 112, 80
end

.channel chan_156C
ldlayer 0, layer_1580
ldi 124
call delay_varyingvol
ldi 25
stio 1
ldi 75
call delay_varyingvol
ldi 75
stio 1
end

.layer layer_1580
instr 127
releaserate 251
notedvg 4, 65, 100, 127
notedv 5, 84, 100
notedv 6, 0, 100
end

.channel chan_158F
ldlayer 0, layer_159E
ldlayer 1, layer_159A
vibfreq 60
vibdepth 40
end

.layer layer_159A
instr 119
rjump layer_15A0

.layer layer_159E
instr 69

.layer layer_15A0
env envelope_BF74, 251
legato
transpose 3
portamento 133, 32, 255
notedv 20, 68, 72
notedv 27, 56, 72
notedv 15, 124, 72
end

.channel chan_15B5
ldlayer 0, layer_15B9
end

.layer layer_15B9
instr 111
env envelope_C080, 251
legato
portamento 1, 36, 100

.layer layer_15C4
notedv 39, 32000, 80
rjump layer_15C4

.channel chan_15CA
ldlayer 0, layer_15CE
end

.layer layer_15CE
instr 14
transpose -3
jump layer_0F99

.channel chan_15D5
ldlayer 0, layer_15DC
ldlayer 1, layer_15EB
end

.layer layer_15DC
instr 46
env envelope_C1A0, 251
transpose 48
legato

.layer layer_15E5
notedv 43, 32000, 90
rjump layer_15E5

.layer layer_15EB
instr 46
legato

.layer layer_15EE
notedv 34, 32000, 100
rjump layer_15EE

.channel chan_15F4
ldlayer 0, layer_1619
ldlayer 1, layer_0644
vibfreq 240
vibdepthgrad 0, 16, 4
ldio 4
sub 176
ldseq unk_1627
stseq 15, layer_161F+2
stseq 103, layer_1623
ldio 4
sub 176
ldseq unk_162F
stseq 20, layer_1623+1
end

.layer layer_1619
instr 129
env envelope_BF20, 251

.layer layer_161F
portamento 129, 15, 255

.layer layer_1623
notedv 39, 20, 75
end

.array unk_1627
byte 0x00, 0x02, 0x04, 0x05, 0x07, 0x09, 0x0B, 0x0C

.array unk_162F
byte 0x00, 0x04, 0x08, 0x0C, 0x10, 0x12, 0x14, 0x16

.channel chan_1637
gain 20
ldlayer 0, layer_163D
end

.layer layer_163D
instr 77
env envelope_C124, 251
notedv 56, 12, 115
notedv 48, 100, 115
end

.channel chan_164A
ldlayer 0, layer_164E
end

.layer layer_164E
instr 106
transpose 48
portamento 129, 15, 255
notedv 26, 54, 100
end

.channel chan_165A
ldlayer 0, layer_1661
ldlayer 1, layer_0C4E
end

.layer layer_1661
instr 26
notedvg 36, 15, 70, 127
instr 28
notedv 41, 10, 70
notedv 29, 8, 70
instr 26
notedv 24, 5, 70
notedv 20, 67, 60
end

.channel chan_1678
instr 78
ldlayer 0, layer_1684
ldlayer 1, layer_168A
ldlayer 2, layer_1690
end

.layer layer_1684
transpose 48
notedv 38, 0, 105
end

.layer layer_168A
transpose 48
notedv 44, 0, 100
end

.layer layer_1690
instr 60
env envelope_BFF8, 200
portamento 133, 39, 255
notedv 46, 100, 100
end

.channel chan_169E
instr 78
env envelope_BF98
ldlayer 0, layer_16B2
ldi 4
call delay_varyingvol
ldlayer 1, layer_21FF
ldlayer 2, layer_3BCE
end

.layer layer_16B2
transpose 48
notedv 51, 12, 105
notedv 39, 24, 105
ldelay 64
end

.channel chan_16BD
ldlayer 0, layer_16CD
ldlayer 1, layer_16F7
ldlayer 2, layer_1718
vibfreqgrad 120, 200, 8
vibdepth 200
end

.layer layer_16CD
instr 78
unk_F0 4096
transpose 48
portamento 131, 39, 255
notedv 44, 32, 90
notedv 45, 28, 90
notedv 46, 24, 90
notedv 47, 20, 90
notedv 48, 16, 90
loop 11
notedv 49, 12, 90
loopend
notedv 50, 12, 90
notedv 51, 11, 90
notedv 52, 10, 90
end

.layer layer_16F7
instr 60
env envelope_BFF8, 251
legato
portamento 133, 35, 255
notedv 30, 120, 100
notedv 54, 105, 100
nolegato
noportamento
instr 64
env envelope_BFF8, 251
portamento 129, 0, 255
notedv 12, 60, 100
end

.layer layer_1718
instr 64
env envelope_BFF8, 251
legato
portamento 133, 12, 255
notedv 7, 120, 80
notedv 31, 125, 80
notedv 35, 40, 100
end

.channel chan_172D
ldlayer 0, layer_173F
ldlayer 1, layer_2093
ldlayer 2, layer_1737
end

.layer layer_1737
instr 78
transpose 48
notedv 44, 0, 110
end

.layer layer_173F
instr 46
portamento 129, 60, 255
notedv 24, 24, 95
instr 17
env envelope_BF20, 231
portamento 129, 14, 255
notedv 26, 110, 115
end

.channel chan_1756
gain 15
ldlayer 0, layer_175C
end

.layer layer_175C
instr 74
env envelope_BFF8, 240
notedv 50, 10, 55
end
instr 60
env envelope_C00C, 245
transpose 27
portamento 129, 31, 56
notedv 40, 11, 100
end

.channel chan_1776
ldi 32
stio 1
ldlayer 0, layer_1786
ldlayer 1, layer_17A8
ldlayer 2, layer_17C8
ldlayer 3, layer_17D4
end

.layer layer_1786
instr 21
transpose 48
env envelope_BF98, 251
portamento 129, 48, 184
notedv 54, 8, 67
ldelay 12
instr 47
transpose 0
env envelope_C15C, 190
portamento 129, 18, 56
notedv 6, 240, 115
end

.layer layer_17A8
instr 21
env envelope_BF98, 251
portamento 129, 27, 248
notedv 31, 8, 121
ldelay 24
instr 47
stereo 20
env envelope_C15C, 190
portamento 129, 17, 88
notedv 6, 240, 67
end

.layer layer_17C8
instr 21
stereo 20
env envelope_BFF8, 251
notedv 35, 0, 100
end

.layer layer_17D4
ldelay 24
instr 21
stereo 20
env envelope_BF98, 251
portamento 129, 38, 184
notedv 37, 56, 44
end

.channel chan_17E6
ldlayer 0, layer_17F0
ldlayer 1, layer_17F3
ldlayer 2, layer_2DCA
end

.layer layer_17F0
ldelay 24
end

.layer layer_17F3
instr 47
env envelope_C018, 230
transpose 5
jump layer_28F1

.channel chan_17FE
ldlayer 0, layer_1815
ldlayer 1, layer_1838
ldlayer 2, layer_1858
vibfreq 200
vibdepth 200
ldi 127
call delay_varyingvol
vibdepthgrad 200, 20, 8
end

.layer layer_1815
instr 78
env envelope_BF54, 200
unk_F0 4096
transpose 48
portamento 131, 39, 255
loop 12
notedv 49, 12, 100
loopend
loop 12
notedv 44, 12, 100
loopend
releaserate 221
notedv 46, 0, 115
ldelay 127
end

.layer layer_1838
instr 64
env envelope_BFF8, 221
portamento 129, 12, 255
notedv 12, 168, 70
instr 60
env envelope_BF30, 221
portamento 129, 42, 255
notedv 52, 80, 100
notedv 54, 170, 100
end

.layer layer_1858
instr 64
env envelope_BF74, 221
legato
portamento 133, 35, 255
notedv 35, 168, 60
notedv 45, 80, 80
notedv 47, 170, 80
end

.channel chan_186F
ldi 129
stseq 0, layer_188E+1

.channel chan_1875
ldlayer 0, layer_1886
ldlayer 1, layer_1897
ldlayer 2, layer_18A1
ldi 40
stio 1
vibfreq 88
vibdepth 80
end

.layer layer_1886
instr 74
transpose -12

.layer layer_188A
env envelope_C018, 251

.layer layer_188E
portamento 129, 8, 255
notedv 44, 250, 100
end

.layer layer_1897
instr 17
transpose -2
rjump layer_188A
env envelope_C09C, 251

.layer layer_18A1
instr 46
transpose -16
rjump layer_188A

.channel chan_18A7
ldi 130
stseq 0, layer_188E+1
rjump chan_1875

.balign 2
.table table_player_layer0
entry layer_04D4                     # 0x000
entry layer_04F0                     # 0x001
entry layer_04FF                     # 0x002
entry layer_050B                     # 0x003
entry layer_051B                     # 0x004
entry layer_0527                     # 0x005
entry layer_0533                     # 0x006
entry layer_0546                     # 0x007
entry layer_0560                     # 0x008
entry layer_0570                     # 0x009
entry layer_057C                     # 0x00A
entry layer_0588                     # 0x00B
entry layer_0597                     # 0x00C
entry layer_0597                     # 0x00D
entry layer_05B9                     # 0x00E
entry layer_05C5                     # 0x00F

.table table_player_layer1
entry layer_05D4                     # 0x000
entry layer_0603                     # 0x001
entry layer_061A                     # 0x002
entry layer_0630                     # 0x003
entry layer_0644                     # 0x004
entry layer_0656                     # 0x005
entry layer_0668                     # 0x006
entry layer_0681                     # 0x007
entry layer_06A3                     # 0x008
entry layer_06B7                     # 0x009
entry layer_06CB                     # 0x00A
entry layer_06DD                     # 0x00B
entry layer_06DD                     # 0x00C
entry layer_06DD                     # 0x00D
entry layer_0701                     # 0x00E
entry layer_0715                     # 0x00F

.table table_player_layer2
entry layer_0729                     # 0x000
entry layer_0758                     # 0x001
entry layer_076D                     # 0x002
entry layer_0783                     # 0x003
entry layer_0795                     # 0x004
entry layer_07A7                     # 0x005
entry layer_07B9                     # 0x006
entry layer_07D2                     # 0x007
entry layer_07F2                     # 0x008
entry layer_0806                     # 0x009
entry layer_081A                     # 0x00A
entry layer_082C                     # 0x00B
entry layer_082C                     # 0x00C
entry layer_082C                     # 0x00D
entry layer_0850                     # 0x00E
entry layer_0862                     # 0x00F

.filter filter_player0
filter 0, 0, 0, 0, 0, 0, 0, 0

.filter filter_player1
filter 0, 0, 0, 0, 0, 0, 0, 0

.filter filter_player2
filter 0, 0, 0, 0, 0, 0, 0, 0
