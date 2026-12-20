# BANK_ENV

.channel channel_env0
ldfilter filter_env0
ldi 5
rjump chan_2383

.channel channel_env1
ldfilter filter_env1
ldi 6
rjump chan_2383

.channel channel_env2
ldfilter filter_env2
ldi 7

.channel chan_2383
call setup_chan_common
font 0
filter 0
vibdelay 0

.channel chan_238C
delay1
ldio 0
sub 1
rbeqz chan_2394
rjump chan_238C

.channel chan_2394
vibdepth 0
notealloc 0
freenotelist
panweight 127
samplestart 0
cdelay 0
call start_playing_common
dellayer 2
ldio 5
and 127
ldseqtoptr table_env
stptrtoseq chan_23AB+1

.channel chan_23AB
dyntbl table_env_0
ldio 4
and 127
dyncall

.channel chan_23B2
call set_io_params
delay1
ldio 0
rbeqz chan_23C3
rbltz chan_23BD
rjump chan_2394

.channel chan_23BD
testlayer 0
rbeqz chan_23B2
ldi 255
stio 1

.channel chan_23C3
dellayer 0
dellayer 1
dellayer 2
rjump chan_238C

.table table_env
entry table_env_0
entry table_env_1
entry table_env_2
entry table_env_3
entry table_env_0
entry table_env_1
entry table_env_2
entry table_env_3

.table table_env_0
entry chan_277D                      # 0x000
entry chan_278C                      # 0x001
entry chan_2798                      # 0x002
entry chan_27A9                      # 0x003
entry chan_27B3                      # 0x004
entry chan_27BD                      # 0x005
entry chan_27C8                      # 0x006
entry chan_27DC                      # 0x007
entry chan_27E1                      # 0x008
entry chan_27F5                      # 0x009
entry chan_2807                      # 0x00A
entry chan_281A                      # 0x00B
entry chan_282B                      # 0x00C
entry chan_2875                      # 0x00D
entry chan_28A9                      # 0x00E
entry chan_28C0                      # 0x00F
entry chan_28D7                      # 0x010
entry chan_2901                      # 0x011
entry chan_2910                      # 0x012
entry chan_2928                      # 0x013
entry chan_2933                      # 0x014
entry chan_2945                      # 0x015
entry chan_2969                      # 0x016
entry chan_2980                      # 0x017
entry chan_2993                      # 0x018
entry chan_29A0                      # 0x019
entry chan_29AD                      # 0x01A
entry chan_29BE                      # 0x01B
entry chan_29EC                      # 0x01C
entry chan_29FE                      # 0x01D
entry chan_2A20                      # 0x01E
entry chan_2A3A                      # 0x01F
entry chan_2A58                      # 0x020
entry chan_2A6E                      # 0x021
entry chan_2AC4                      # 0x022
entry chan_2AD4                      # 0x023
entry chan_2AEF                      # 0x024
entry chan_2B09                      # 0x025
entry chan_2B78                      # 0x026
entry chan_2BCE                      # 0x027
entry chan_2C47                      # 0x028
entry chan_2C5D                      # 0x029
entry chan_2C71                      # 0x02A
entry chan_2C85                      # 0x02B
entry chan_2C8F                      # 0x02C
entry chan_2CA0                      # 0x02D
entry chan_2CBE                      # 0x02E
entry chan_2CE0                      # 0x02F
entry chan_2CF6                      # 0x030
entry chan_2D07                      # 0x031
entry chan_2D16                      # 0x032
entry chan_2D48                      # 0x033
entry chan_2D6A                      # 0x034
entry chan_2D81                      # 0x035
entry chan_2D92                      # 0x036
entry chan_2DAA                      # 0x037
entry chan_2DB6                      # 0x038
entry chan_2DD0                      # 0x039
entry chan_2DFC                      # 0x03A
entry chan_2E16                      # 0x03B
entry chan_2E48                      # 0x03C
entry chan_2E68                      # 0x03D
entry chan_2E75                      # 0x03E
entry chan_2E95                      # 0x03F
entry chan_2EB7                      # 0x040
entry chan_2EEE                      # 0x041
entry chan_2F04                      # 0x042
entry chan_2F10                      # 0x043
entry chan_2F1A                      # 0x044
entry chan_2F25                      # 0x045
entry chan_2F2E                      # 0x046
entry chan_2F55                      # 0x047
entry chan_2FB6                      # 0x048
entry chan_2FD7                      # 0x049
entry chan_3020                      # 0x04A
entry chan_303D                      # 0x04B
entry chan_304E                      # 0x04C
entry chan_305A                      # 0x04D
entry chan_3072                      # 0x04E
entry chan_308D                      # 0x04F
entry chan_309F                      # 0x050
entry chan_30E1                      # 0x051
entry chan_30E8                      # 0x052
entry chan_3103                      # 0x053
entry chan_3117                      # 0x054
entry chan_312E                      # 0x055
entry chan_313D                      # 0x056
entry chan_314A                      # 0x057
entry chan_3164                      # 0x058
entry chan_317A                      # 0x059
entry chan_3188                      # 0x05A
entry chan_3196                      # 0x05B
entry chan_31BC                      # 0x05C
entry chan_31D1                      # 0x05D
entry chan_31EE                      # 0x05E
entry chan_3215                      # 0x05F
entry chan_322B                      # 0x060
entry chan_323D                      # 0x061
entry chan_3252                      # 0x062
entry chan_326F                      # 0x063
entry chan_3294                      # 0x064
entry chan_329B                      # 0x065
entry chan_32AD                      # 0x066
entry chan_32B9                      # 0x067
entry chan_32C9                      # 0x068
entry chan_32D7                      # 0x069
entry chan_32EB                      # 0x06A
entry chan_32FC                      # 0x06B
entry chan_330E                      # 0x06C
entry chan_331C                      # 0x06D
entry chan_3337                      # 0x06E
entry chan_3355                      # 0x06F
entry chan_3369                      # 0x070
entry chan_3380                      # 0x071
entry chan_338F                      # 0x072
entry chan_33B8                      # 0x073
entry chan_33C6                      # 0x074
entry chan_33F1                      # 0x075
entry chan_340B                      # 0x076
entry chan_341C                      # 0x077
entry chan_278C                      # 0x078
entry chan_343D                      # 0x079
entry chan_3450                      # 0x07A
entry chan_347A                      # 0x07B
entry chan_34B8                      # 0x07C
entry chan_34D2                      # 0x07D
entry chan_34E9                      # 0x07E
entry chan_3518                      # 0x07F

.table table_env_1
entry chan_3537                      # 0x080
entry chan_353B                      # 0x081
entry chan_354D                      # 0x082
entry chan_355F                      # 0x083
entry chan_3575                      # 0x084
entry chan_3588                      # 0x085
entry chan_359B                      # 0x086
entry chan_35C8                      # 0x087
entry chan_35DB                      # 0x088
entry chan_08F5                      # 0x089
entry chan_0909                      # 0x08A
entry chan_35E7                      # 0x08B
entry chan_3600                      # 0x08C
entry chan_361F                      # 0x08D
entry chan_3639                      # 0x08E
entry chan_366D                      # 0x08F
entry chan_3696                      # 0x090
entry chan_369E                      # 0x091
entry chan_36B1                      # 0x092
entry chan_36BF                      # 0x093
entry chan_36C6                      # 0x094
entry chan_3712                      # 0x095
entry chan_3739                      # 0x096
entry chan_3752                      # 0x097
entry chan_376F                      # 0x098
entry chan_37A3                      # 0x099
entry chan_37B1                      # 0x09A
entry chan_37D6                      # 0x09B
entry chan_37D6                      # 0x09C
entry chan_381D                      # 0x09D
entry chan_385A                      # 0x09E
entry chan_3874                      # 0x09F
entry chan_3890                      # 0x0A0
entry chan_38A8                      # 0x0A1
entry chan_38AF                      # 0x0A2
entry chan_38D4                      # 0x0A3
entry chan_38D8                      # 0x0A4
entry chan_38EE                      # 0x0A5
entry chan_390D                      # 0x0A6
entry chan_3925                      # 0x0A7
entry chan_3939                      # 0x0A8
entry chan_3974                      # 0x0A9
entry chan_3996                      # 0x0AA
entry chan_39A5                      # 0x0AB
entry chan_39B8                      # 0x0AC
entry chan_39BF                      # 0x0AD
entry chan_39C8                      # 0x0AE
entry chan_39D7                      # 0x0AF
entry chan_1A6A                      # 0x0B0
entry chan_39E3                      # 0x0B1
entry chan_3A00                      # 0x0B2
entry chan_3A1C                      # 0x0B3
entry chan_3A3D                      # 0x0B4
entry chan_3A4D                      # 0x0B5
entry chan_3A7B                      # 0x0B6
entry chan_3A91                      # 0x0B7
entry chan_3AA0                      # 0x0B8
entry chan_3AC1                      # 0x0B9
entry chan_3ADB                      # 0x0BA
entry chan_3AE1                      # 0x0BB
entry chan_3AE9                      # 0x0BC
entry chan_3B05                      # 0x0BD
entry chan_3B2D                      # 0x0BE
entry chan_3B45                      # 0x0BF
entry chan_3B5A                      # 0x0C0
entry chan_3B7C                      # 0x0C1
entry chan_3B9C                      # 0x0C2
entry chan_091B                      # 0x0C3
entry chan_0BB0                      # 0x0C4
entry chan_3BA8                      # 0x0C5
entry chan_3BB2                      # 0x0C6
entry chan_3BC8                      # 0x0C7
entry chan_3BD8                      # 0x0C8
entry chan_39A2                      # 0x0C9
entry chan_3BDF                      # 0x0CA
entry chan_3BF1                      # 0x0CB
entry chan_3C0E                      # 0x0CC
entry chan_3C1F                      # 0x0CD
entry chan_3C41                      # 0x0CE
entry chan_3C4D                      # 0x0CF
entry chan_3C54                      # 0x0D0
entry chan_3C6A                      # 0x0D1
entry chan_3C80                      # 0x0D2
entry chan_AA51                      # 0x0D3
entry chan_3C91                      # 0x0D4
entry chan_3C9D                      # 0x0D5
entry chan_3CA2                      # 0x0D6
entry chan_3CC0                      # 0x0D7
entry chan_3D00                      # 0x0D8
entry chan_3D0C                      # 0x0D9
entry chan_3D20                      # 0x0DA
entry chan_3D39                      # 0x0DB
entry chan_3D45                      # 0x0DC
entry chan_3D51                      # 0x0DD
entry chan_3D58                      # 0x0DE
entry chan_3D7D                      # 0x0DF
entry chan_3D89                      # 0x0E0
entry chan_3DA6                      # 0x0E1
entry chan_3B45                      # 0x0E2
entry chan_3DAD                      # 0x0E3
entry chan_3DC1                      # 0x0E4
entry chan_3DD5                      # 0x0E5
entry chan_3E18                      # 0x0E6
entry chan_3E25                      # 0x0E7
entry chan_AC63                      # 0x0E8
entry chan_3E4A                      # 0x0E9
entry chan_3E5C                      # 0x0EA
entry chan_29EC                      # 0x0EB
entry chan_3E62                      # 0x0EC
entry chan_3E6F                      # 0x0ED
entry chan_3E9C                      # 0x0EE
entry chan_3EE3                      # 0x0EF
entry chan_3EF1                      # 0x0F0
entry chan_3F09                      # 0x0F1
entry chan_3F1A                      # 0x0F2
entry chan_3F7B                      # 0x0F3
entry chan_3F93                      # 0x0F4
entry chan_3FA1                      # 0x0F5
entry chan_3FC1                      # 0x0F6
entry chan_3FD2                      # 0x0F7
entry chan_3FE6                      # 0x0F8
entry chan_3FF9                      # 0x0F9
entry chan_400A                      # 0x0FA
entry chan_401E                      # 0x0FB
entry chan_3AA0                      # 0x0FC
entry chan_4035                      # 0x0FD
entry chan_404D                      # 0x0FE
entry chan_4060                      # 0x0FF

.table table_env_2
entry chan_4064                      # 0x100
entry chan_406E                      # 0x101
entry chan_407A                      # 0x102
entry chan_4089                      # 0x103
entry chan_409B                      # 0x104
entry chan_409B                      # 0x105
entry chan_40AC                      # 0x106
entry chan_40AC                      # 0x107
entry chan_40BD                      # 0x108
entry chan_40D9                      # 0x109
entry chan_40F8                      # 0x10A
entry chan_4105                      # 0x10B
entry chan_4114                      # 0x10C
entry chan_4123                      # 0x10D
entry chan_4145                      # 0x10E
entry chan_414D                      # 0x10F
entry chan_4163                      # 0x110
entry chan_4173                      # 0x111
entry chan_4177                      # 0x112
entry chan_419D                      # 0x113
entry chan_41AC                      # 0x114
entry chan_41E0                      # 0x115
entry chan_4251                      # 0x116
entry chan_4275                      # 0x117
entry chan_429F                      # 0x118
entry chan_429F                      # 0x119
entry chan_42B0                      # 0x11A
entry chan_42C1                      # 0x11B
entry chan_42E3                      # 0x11C
entry chan_42F5                      # 0x11D
entry chan_430B                      # 0x11E
entry chan_4326                      # 0x11F
entry chan_433A                      # 0x120
entry chan_4346                      # 0x121
entry chan_4356                      # 0x122
entry chan_4396                      # 0x123
entry chan_43CD                      # 0x124
entry chan_43D4                      # 0x125
entry chan_4404                      # 0x126
entry chan_440A                      # 0x127
entry chan_4432                      # 0x128
entry chan_443B                      # 0x129
entry chan_4454                      # 0x12A
entry chan_447C                      # 0x12B
entry chan_4480                      # 0x12C
entry chan_4491                      # 0x12D
entry chan_44A9                      # 0x12E
entry chan_44B3                      # 0x12F
entry chan_44BD                      # 0x130
entry chan_44C1                      # 0x131
entry chan_44CC                      # 0x132
entry chan_44F1                      # 0x133
entry chan_44FD                      # 0x134
entry chan_450D                      # 0x135
entry chan_451F                      # 0x136
entry chan_4531                      # 0x137
entry chan_4543                      # 0x138
entry chan_4572                      # 0x139
entry chan_4588                      # 0x13A
entry chan_459D                      # 0x13B
entry chan_45A2                      # 0x13C
entry chan_45B0                      # 0x13D
entry chan_45E4                      # 0x13E
entry chan_45FD                      # 0x13F
entry chan_462C                      # 0x140
entry chan_4645                      # 0x141
entry chan_464E                      # 0x142
entry chan_465B                      # 0x143
entry chan_4675                      # 0x144
entry chan_46A5                      # 0x145
entry chan_46C2                      # 0x146
entry chan_473F                      # 0x147
entry chan_4760                      # 0x148
entry chan_477B                      # 0x149
entry chan_47AF                      # 0x14A
entry chan_47BF                      # 0x14B
entry chan_47DA                      # 0x14C
entry chan_4809                      # 0x14D
entry chan_4828                      # 0x14E
entry chan_484A                      # 0x14F
entry chan_4851                      # 0x150
entry chan_487B                      # 0x151
entry chan_488D                      # 0x152
entry chan_489E                      # 0x153
entry chan_48BF                      # 0x154
entry chan_48D3                      # 0x155
entry chan_48DF                      # 0x156
entry chan_48EB                      # 0x157
entry chan_48FC                      # 0x158
entry chan_4925                      # 0x159
entry chan_4955                      # 0x15A
entry chan_4965                      # 0x15B
entry chan_0C10                      # 0x15C
entry chan_4977                      # 0x15D
entry chan_4988                      # 0x15E
entry chan_4999                      # 0x15F
entry chan_49A3                      # 0x160
entry chan_49C4                      # 0x161
entry chan_49E3                      # 0x162
entry chan_4A03                      # 0x163
entry chan_4A18                      # 0x164
entry chan_4A56                      # 0x165
entry chan_4A6D                      # 0x166
entry chan_4A95                      # 0x167
entry chan_4AC7                      # 0x168
entry chan_4B0B                      # 0x169
entry chan_4B23                      # 0x16A
entry chan_4B6B                      # 0x16B
entry chan_4B82                      # 0x16C
entry chan_4B91                      # 0x16D
entry chan_4BB0                      # 0x16E
entry chan_4BCB                      # 0x16F
entry chan_4BDA                      # 0x170
entry chan_4BF0                      # 0x171
entry chan_4C01                      # 0x172
entry chan_4AC7                      # 0x173
entry chan_4B0B                      # 0x174
entry chan_4C1B                      # 0x175
entry chan_4C3E                      # 0x176
entry chan_4CC9                      # 0x177
entry chan_4CF4                      # 0x178
entry chan_4CFE                      # 0x179
entry chan_4D0C                      # 0x17A
entry chan_4D1A                      # 0x17B
entry chan_4D55                      # 0x17C
entry chan_4D96                      # 0x17D
entry chan_4DFD                      # 0x17E
entry chan_4BCB                      # 0x17F

.table table_env_3
entry chan_4E19                      # 0x180
entry chan_4E3F                      # 0x181
entry chan_4E8C                      # 0x182
entry chan_4EBD                      # 0x183
entry chan_4EE8                      # 0x184
entry chan_4F03                      # 0x185
entry chan_4F1E                      # 0x186
entry chan_4F50                      # 0x187
entry chan_4F70                      # 0x188
entry chan_4F97                      # 0x189
entry chan_4FDA                      # 0x18A
entry chan_4FF4                      # 0x18B
entry chan_5002                      # 0x18C
entry chan_5017                      # 0x18D
entry chan_5027                      # 0x18E
entry chan_502D                      # 0x18F
entry chan_06B1                      # 0x190
entry chan_0800                      # 0x191
entry chan_5037                      # 0x192
entry chan_5045                      # 0x193
entry chan_5052                      # 0x194
entry chan_5056                      # 0x195
entry chan_505F                      # 0x196
entry chan_5063                      # 0x197
entry chan_5078                      # 0x198
entry chan_50D0                      # 0x199
entry chan_50D4                      # 0x19A
entry chan_50E6                      # 0x19B
entry chan_50FE                      # 0x19C
entry chan_510B                      # 0x19D
entry chan_513D                      # 0x19E
entry chan_29C1                      # 0x19F
entry chan_51B0                      # 0x1A0
entry chan_51DB                      # 0x1A1
entry chan_51F5                      # 0x1A2
entry chan_5211                      # 0x1A3
entry chan_5220                      # 0x1A4
entry chan_5241                      # 0x1A5
entry chan_5254                      # 0x1A6
entry chan_5276                      # 0x1A7
entry chan_52A3                      # 0x1A8
entry chan_52B2                      # 0x1A9
entry chan_52B6                      # 0x1AA
entry chan_52C7                      # 0x1AB
entry chan_52D5                      # 0x1AC
entry chan_52E3                      # 0x1AD
entry chan_52F6                      # 0x1AE
entry chan_5311                      # 0x1AF
entry chan_5334                      # 0x1B0
entry chan_5357                      # 0x1B1
entry chan_53B6                      # 0x1B2
entry chan_53DB                      # 0x1B3
entry chan_540B                      # 0x1B4
entry chan_541C                      # 0x1B5
entry chan_542D                      # 0x1B6
entry chan_544E                      # 0x1B7
entry chan_5488                      # 0x1B8
entry chan_54B4                      # 0x1B9
entry chan_5502                      # 0x1BA
entry chan_552A                      # 0x1BB
entry chan_5568                      # 0x1BC
entry chan_5571                      # 0x1BD
entry chan_557D                      # 0x1BE
entry chan_1F5C                      # 0x1BF
entry chan_55B1                      # 0x1C0
entry chan_55C9                      # 0x1C1
entry chan_55D0                      # 0x1C2
entry chan_2A20                      # 0x1C3
entry chan_540B                      # 0x1C4
entry chan_541C                      # 0x1C5
entry chan_542D                      # 0x1C6
entry chan_544E                      # 0x1C7
entry chan_5488                      # 0x1C8
entry chan_54B4                      # 0x1C9
entry chan_5502                      # 0x1CA
entry chan_552A                      # 0x1CB
entry chan_5568                      # 0x1CC
entry chan_5571                      # 0x1CD
entry chan_557D                      # 0x1CE
entry chan_1F5C                      # 0x1CF

.channel chan_2778
rvrbidx 1
ldi 0
stio 1

.channel chan_277D
ldlayer 0, layer_2781
end

.layer layer_2781
instr 45
notedv 36, 48, 100
instr 66
notedv 36, 48, 75
end

.channel chan_278C
ldlayer 0, layer_2790
end

.layer layer_2790
instr 45
transpose 48
notedv 36, 96, 100
end

.channel chan_2798
ldlayer 0, layer_279C
end

.layer layer_279C
instr 47
env envelope_BF30, 251
notedv 48, 12, 110
notedv 36, 127, 110
end

.channel chan_27A9
instr 48
ldlayer 0, layer_27AF
end

.layer layer_27AF
notedv 34, 24, 110
end

.channel chan_27B3
instr 48
ldlayer 0, layer_27B9
end

.layer layer_27B9
notedv 39, 37, 110
end

.channel chan_27BD
instr 50
ldlayer 0, layer_27C3
end

.layer layer_27C3
notedv 39, 175, 110
end

.channel chan_27C8
instr 51
panweight 48
ldlayer 0, layer_27D5
ldlayer 1, layer_27D3
end

.layer layer_27D3
transpose 7

.layer layer_27D5
legato

.layer layer_27D6
notedv 27, 32000, 75
rjump layer_27D6

.channel chan_27DC
ldi 92
jump chan_2E97

.channel chan_27E1
instr 19
env envelope_BF84
ldlayer 0, layer_27EA
end

.layer layer_27EA
notedv 50, 6, 100
portamento 129, 48, 200
notedv 43, 72, 90
end

.channel chan_27F5
ldlayer 0, layer_27F9
end

.layer layer_27F9
instr 19
env envelope_BF44, 127
portamento 129, 36, 200
notedv 24, 127, 90
end

.channel chan_2807
ldlayer 0, layer_280B
end

.layer layer_280B
instr 55
releaserate 245
legato
portamento 1, 15, 48

.layer layer_2814
notedv 27, 32700, 100
rjump layer_2814

.channel chan_281A
instr 56
panweight 48
releaserate 112
ldlayer 0, layer_2824
end

.layer layer_2824
legato

.layer layer_2825
notedv 31, 32700, 100
rjump layer_2825

.channel chan_282B
call chan_00C7
rbeqz chan_2837
ldlayer 0, layer_283E
ldlayer 1, layer_285E
end

.channel chan_2837
ldlayer 0, layer_2844
ldlayer 1, layer_2862
end

.layer layer_283E
instr 34
releaserate 235
rjump layer_2858

.layer layer_2844
instr 34
releaserate 235
notedvg 32, 25, 56, 10
notedvg 34, 23, 56, 10
notedvg 36, 21, 56, 10
notedvg 37, 19, 56, 10

.layer layer_2858
notedvg 39, 19, 56, 10
rjump layer_2858

.layer layer_285E
instr 57
rjump layer_286F

.layer layer_2862
instr 57
legato
portamento 133, 18, 255
notedv 25, 20, 90
notedv 30, 10, 90

.layer layer_286F
notedv 30, 32700, 90
rjump layer_286F

.channel chan_2875
instr 57
ldlayer 0, layer_287E
ldlayer 1, layer_288F
end

.layer layer_287E
legato
portamento 133, 20, 255
notedv 24, 30, 90
notedv 31, 15, 90

.layer layer_2889
notedv 31, 32700, 90
rjump layer_2889

.layer layer_288F
instr 34
releaserate 235
notedvg 34, 25, 56, 10
notedvg 36, 23, 56, 10
notedvg 38, 21, 56, 10
notedvg 39, 19, 56, 10

.layer layer_28A3
notedvg 41, 17, 56, 10
rjump layer_28A3

.channel chan_28A9
env envelope_BF30
ldlayer 0, layer_28B9
ldlayer 1, layer_28B3
end

.layer layer_28B3
instr 36
notedv 26, 100, 75
end

.layer layer_28B9
instr 59
notedv 5, 180, 110
end

.channel chan_28C0
env envelope_BF30
ldlayer 0, layer_28D0
ldlayer 1, layer_28CA
end

.layer layer_28CA
instr 36
notedv 26, 100, 75
end

.layer layer_28D0
instr 59
notedv 11, 180, 110
end

.channel chan_28D7
ldlayer 0, layer_28EB
ldlayer 1, layer_2A1A
ldlayer 2, layer_2DCA
end

.channel chan_28E1
ldlayer 1, layer_28E9
end

.layer layer_28E5
transpose -12
rjump layer_28EB

.layer layer_28E9
transpose -24

.layer layer_28EB
instr 47
env envelope_C00C, 230

.layer layer_28F1
portamento 129, 58, 127
notedv 39, 82, 95
portamento 129, 51, 127
notedv 32, 185, 70
end

.channel chan_2901
instr 58
ldlayer 0, layer_2907
end

.layer layer_2907
portamento 129, 39, 255
notedv 40, 160, 105
end

.channel chan_2910
ldlayer 0, layer_2914
end

.layer layer_2914
instr 61
notedvg 35, 12, 95, 10
instr 58
env envelope_BF20, 251
portamento 129, 51, 127
notedv 43, 72, 105
end

.channel chan_2928
instr 61
ldlayer 0, layer_292E
end

.layer layer_292E
notedv 39, 166, 105
end

.channel chan_2933
ldlayer 0, layer_2937
end

.layer layer_2937
instr 54
env envelope_BF84, 251
portamento 129, 32, 175
notedv 38, 48, 115
end

.channel chan_2945
ldlayer 0, layer_294C
ldlayer 1, layer_295B
end

.layer layer_294C
instr 63
notedv 39, 4, 105
instr 59
env envelope_BFD0, 255
notedv 13, 40, 105
end

.layer layer_295B
instr 59
env envelope_BFD0, 251
notedvg 27, 4, 102, 96
notedv 13, 40, 102
end

.channel chan_2969
ldlayer 0, layer_296D
end

.layer layer_296D
transpose 48

.layer layer_296F
instr 50
legato
portamento 133, 34, 255
notedv 35, 6, 85
notedv 30, 8, 85
notedv 26, 115, 85
end

.channel chan_2980
ldlayer 0, layer_2984
end

.layer layer_2984
instr 62
releaserate 224
notedv 44, 12, 115
instr 19
releaserate 232
notedv 44, 32, 64
end

.channel chan_2993
instr 48
ldlayer 0, layer_2999
end

.layer layer_2999
notedv 41, 8, 110
notedv 43, 15, 110
end

.channel chan_29A0
instr 48
ldlayer 0, layer_29A6
end

.layer layer_29A6
notedv 44, 10, 110
notedv 41, 18, 110
end

.channel chan_29AD
instr 12
env envelope_C000
ldlayer 0, layer_29B6
end

.layer layer_29B6
portamento 129, 38, 255
notedv 27, 60, 80
end

.channel chan_29BE
ldlayer 1, layer_29DA

.channel chan_29C1
ldlayer 0, layer_29C7
end

.layer layer_29C5
transpose -12

.layer layer_29C7
instr 24
env envelope_C124, 251
portamento 1, 52, 256
notedv 62, 108, 80
end

.layer layer_29D6
transpose 41
rjump layer_29DC

.layer layer_29DA
transpose 43

.layer layer_29DC
instr 24
env envelope_BFD0, 251
notedv 55, 7, 62
notedv 58, 6, 54
notedv 56, 45, 60
end

.channel chan_29EC
ldlayer 0, layer_29F0
end

.layer layer_29F0
instr 54
env envelope_BF84, 251
portamento 129, 38, 175
notedv 32, 48, 115
end

.channel chan_29FE
gain 20
ldlayer 0, layer_2A07
ldlayer 1, layer_2A1A
end

.layer layer_2A07
instr 77
releaserate 160
notedv 43, 50, 102

.layer layer_2A0E
instr 65
env envelope_C0D0, 245
notedv 19, 100, 80
end

.layer layer_2A18
transpose 4

.layer layer_2A1A
instr 65
notedv 31, 100, 110
end

.channel chan_2A20
instr 54
env envelope_BFF8
ldlayer 0, layer_2A30
ldlayer 1, layer_2A2C
end

.layer layer_2A2C
instr 77
transpose 22

.layer layer_2A30
legato
portamento 129, 34, 175

.layer layer_2A35
notedv 24, 96, 100
rjump layer_2A35

.channel chan_2A3A
ldlayer 0, layer_2A4C
ldlayer 1, layer_2A43
end

.layer layer_2A41
transpose 6

.layer layer_2A43
instr 45
notedv 48, 3, 115
notedv 55, 6, 115
end

.layer layer_2A4C
ldelay 25
instr 66
portamento 129, 31, 255
notedv 34, 24, 100
end

.channel chan_2A58
ldlayer 0, layer_2A5C
end

.layer layer_2A5C
instr 66
env envelope_BF44, 250
portamento 131, 32, 255
notedvg 29, 24, 100, 127
notedv 39, 72, 100
end

.channel chan_2A6E
instr 33
ldi 7
call delay_varyingvol
notealloc 2
allocnotelist 2
ldlayer 0, layer_2A95

.channel chan_2A7C
ldio 6
and 3
ldseq unk_2A91
stseq 0, layer_2AC1+1
stseq 8, chan_2A8A+1

.channel chan_2A8A
ldi 48
call delay_varyingvol
rjump chan_2A7C

.array unk_2A91
byte 0x20, 0x0E, 0x05, 0x20

.layer layer_2A95
transpose 48

.layer layer_2A97
notedvg 38, 2, 70, 127
notedv 27, 2, 70
call layer_2AC1
notedvg 32, 2, 70, 127
notedv 21, 2, 70
call layer_2AC1
notedvg 50, 2, 70, 127
notedv 39, 2, 70
call layer_2AC1
notedvg 44, 2, 70, 127
notedv 33, 2, 70
call layer_2AC1
rjump layer_2A97

.layer layer_2AC1
ldelay 20
end

.channel chan_2AC4
gain 15
ldlayer 0, layer_2ACA
end

.layer layer_2ACA
instr 67
portamento 129, 27, 152
notedv 39, 60, 100
end

.channel chan_2AD4
instr 26
ldlayer 0, layer_2AE0
ldlayer 1, layer_2AE6
ldlayer 2, layer_2AEA
end

.layer layer_2AE0
ldelay 2
notedv 39, 30, 90
end

.layer layer_2AE6
notedv 43, 30, 90
end

.layer layer_2AEA
transpose -12
jump layer_1DCE

.channel chan_2AEF
ldlayer 0, layer_2AF8
ldlayer 1, layer_2AF6
end

.layer layer_2AF6
transpose -12

.layer layer_2AF8
instr 54
env envelope_BFF8, 251
legato
portamento 1, 26, 60

.layer layer_2B03
notedv 36, 32700, 95
rjump layer_2B03

.channel chan_2B09
instr 68
releaserate 182
ldlayer 0, layer_2B40
ldlayer 1, layer_2B4A
ldlayer 2, layer_2B3C

.channel chan_2B16
ldio 3
and 240
rbeqz chan_2B29
ldptr 0x0000
stptrtoseq layer_2B58+2
ldptr 0x7FBC
stptrtoseq layer_2B66
rjump chan_2B35

.channel chan_2B29
ldptr 0x0000
stptrtoseq layer_2B66
ldptr 0x7FBC
stptrtoseq layer_2B58+2

.channel chan_2B35
ldi 1
call delay
rjump chan_2B16

.layer layer_2B3C
stereo 20
rjump layer_2B40

.layer layer_2B40
legato
notedv 47, 12, 75

.layer layer_2B44
notedv 49, 32700, 75
rjump layer_2B44

.layer layer_2B4A
legato
notedv 53, 12, 75

.layer layer_2B4E
notedv 53, 32700, 75
rjump layer_2B4E
notedvg 0, 1, 127, 188

.layer layer_2B58
notedvg 0, 80, 127, 188
end
delay1
notedvg 0, 1, 0, 1
notedvg 0, 0, 0, 80

.layer layer_2B66
notedv 63, 15615, 254
notedvg 0, 1, 0, 1
notedv 63, 15360, 80
notedv 63, 15615, 254

.layer chan_2B76

.array raw_2B76
byte 0x00, 0x01

.channel chan_2B78
instr 68
panweight 48
ldi 25
stio 1
env envelope_C20C
releaserate 232
ldlayer 0, layer_2B94
ldlayer 1, layer_2BAB
ldlayer 2, layer_2BB7

.channel chan_2B8D
ldi 127
call delay_varyingvol
rjump chan_2B8D

.layer layer_2B94
notepan 24
transpose 12
notedv 41, 24, 75
legato
releaserate 251
portamento 133, 53, 255
notedv 53, 400, 90
notedv 55, 550, 90
end

.layer layer_2BAB
notepan 64
transpose 12
notedv 41, 24, 75
notedv 53, 450, 75
end

.layer layer_2BB7
notepan 104
transpose 24
notedv 37, 24, 75
legato
releaserate 251
portamento 133, 49, 255
notedv 49, 400, 90
notedv 51, 550, 90
end

.channel chan_2BCE
instr 47
panweight 72
ldlayer 0, layer_2BDC
ldlayer 1, layer_2C40
ldlayer 2, layer_2C14
end

.layer layer_2BDC
env envelope_BF30, 200
transpose -8

.layer layer_2BE2
notepan 34
notedv 48, 8, 100
notedv 36, 24, 100
notepan 74
notedv 50, 6, 85
notedv 38, 21, 85
notepan 54
notedv 44, 9, 91
notedv 34, 26, 91
notepan 94
notedv 48, 7, 102
notedv 32, 11, 102
notepan 44
notedv 46, 9, 86
notedv 32, 29, 86
notepan 64
notedv 46, 5, 88
notedv 36, 27, 88
rjump layer_2BE2

.layer layer_2C14
env envelope_BF30, 127
transpose -8

.layer layer_2C1A
notedv 34, 9, 73
notedv 20, 34, 73
notedv 36, 9, 79
notedv 20, 29, 79
notedv 36, 9, 87
notedv 20, 27, 87
notedv 31, 7, 81
notedv 17, 15, 81
notedv 36, 9, 68
notedv 15, 24, 68
notedv 34, 5, 70
notedv 15, 33, 70
rjump layer_2C1A

.layer layer_2C40
instr 54

.layer layer_2C42
notedv 28, 28, 102
rjump layer_2C42

.channel chan_2C47
instr 51
panweight 48
releaserate 211
ldlayer 0, layer_2C56
ldlayer 1, layer_2C54
end

.layer layer_2C54
transpose 10

.layer layer_2C56
legato

.layer layer_2C57
notedv 36, 32000, 75
rjump layer_2C57

.channel chan_2C5D
instr 51
panweight 64
ldlayer 0, layer_2C6A
ldlayer 1, layer_2C68
end

.layer layer_2C68
transpose 4

.layer layer_2C6A
legato

.layer layer_2C6B
notedv 22, 32000, 60
rjump layer_2C6B

.channel chan_2C71
instr 51
panweight 64
ldlayer 0, layer_2C7E
ldlayer 1, layer_2C7C
end

.layer layer_2C7C
transpose 7

.layer layer_2C7E
legato

.layer layer_2C7F
notedv 34, 32000, 75
rjump layer_2C7F

.channel chan_2C85
instr 48
ldlayer 0, layer_2C8B
end

.layer layer_2C8B
notedv 38, 18, 110
end

.channel chan_2C8F
instr 12
env envelope_C000
ldlayer 0, layer_2C98
end

.layer layer_2C98
portamento 129, 38, 255
notedv 39, 32, 80
end

.channel chan_2CA0
instr 70
ldi 32
stio 1
releaserate 245
ldlayer 0, layer_2CB6
ldlayer 1, layer_2CAE
end

.layer layer_2CAE
portamento 129, 22, 255
notedv 34, 120, 70
end

.layer layer_2CB6
portamento 1, 34, 48
notedv 46, 120, 70
end

.channel chan_2CBE
gain 15
ldlayer 0, layer_2CCE
ldlayer 1, layer_2CCA
ldlayer 2, layer_2CDA
end

.layer layer_2CCA
instr 47
rjump layer_2CD2

.layer layer_2CCE
transpose 42
instr 74

.layer layer_2CD2
env envelope_BF44, 200
notedv 40, 0, 110
end

.layer layer_2CDA
instr 70
notedv 34, 50, 50
end

.channel chan_2CE0
ldlayer 0, layer_2CE4
end

.layer layer_2CE4
instr 36
env envelope_BFE4, 251
legato
portamento 133, 48, 255
notedv 27, 4, 95
notedv 37, 5, 95
end

.channel chan_2CF6
ldlayer 0, layer_2CFA
end

.layer layer_2CFA
instr 71
releaserate 237
notedv 39, 1, 48
instr 62
notedv 55, 28, 80
end

.channel chan_2D07
instr 73
gain 10
ldlayer 0, layer_2D0F
end

.layer layer_2D0F
legato

.layer layer_2D10
notedv 37, 32700, 100
rjump layer_2D10

.channel chan_2D16
panweight 48
ldlayer 0, layer_2D1F
ldlayer 1, layer_2D30
end

.layer layer_2D1F
instr 56
legato
portamento 133, 32, 200

.layer layer_2D26
notedv 36, 500, 105
notedv 32, 500, 105
rjump layer_2D26

.layer layer_2D30
instr 47
env envelope_C000, 221

.layer layer_2D36
portamento 129, 27, 255
notedv 20, 400, 65
portamento 129, 27, 255
notedv 44, 700, 65
rjump layer_2D36

.channel chan_2D48
instr 74
releaserate 240
call chan_00C7
rbeqz chan_2D57
samplestart 0
cdelay 1
env envelope_C080

.channel chan_2D57
ldlayer 0, layer_2D5F
end

.layer layer_2D5B
instr 74
releaserate 240

.layer layer_2D5F
legato
portamento 1, 24, 40

.layer layer_2D64
notedv 32, 32700, 100
rjump layer_2D64

.channel chan_2D6A
ldlayer 0, layer_2D6E
end

.layer layer_2D6E
instr 74
env envelope_C000, 240
legato
portamento 133, 32, 255
notedv 39, 96, 100

.layer layer_2D7C
notedv 38, 96, 100
rjump layer_2D7C

.channel chan_2D81
ldlayer 0, layer_2D87
end

.layer layer_2D85
transpose -4

.layer layer_2D87
instr 65
releaserate 241
notedv 45, 6, 110
notedv 30, 100, 110
end

.channel chan_2D92
gain 20
ldlayer 0, layer_2D98
end

.layer layer_2D98
instr 75
releaserate 240
legato
portamento 133, 25, 255
notedv 29, 40, 100

.layer layer_2DA4
notedv 31, 321, 100
rjump layer_2DA4

.channel chan_2DAA
ldlayer 0, layer_2DAE
end

.layer layer_2DAE
instr 76
releaserate 241
notedv 36, 94, 95
end

.channel chan_2DB6
instr 65
env envelope_BFE4
ldlayer 0, layer_2DC2
ldlayer 1, layer_2DCA
end

.layer layer_2DC2
portamento 129, 43, 200
notedv 27, 20, 110
end

.layer layer_2DCA
instr 47
notedv 24, 20, 100
end

.channel chan_2DD0
gain 10
ldlayer 0, layer_2DD9
ldlayer 1, layer_2DE6
end

.layer layer_2DD9
instr 47
env envelope_BF84, 251
notedv 51, 15, 94
notedv 42, 96, 99
end

.layer layer_2DE6
instr 63
env envelope_BF30, 180
notedv 45, 8, 92
notedv 42, 6, 85
notedv 37, 5, 94
notedv 33, 10, 89
notedv 25, 80, 95
end

.channel chan_2DFC
ldlayer 0, layer_2E03
ldlayer 1, layer_2E0D
end

.layer layer_2E03
instr 65
notedvg 52, 18, 95, 127
notedv 40, 65, 95
end

.layer layer_2E0D
instr 59
notedv 39, 18, 80
notedv 27, 65, 80
end

.channel chan_2E16
panweight 48
ldlayer 0, layer_2E1F
ldlayer 1, layer_2E30
end

.layer layer_2E1F
instr 56
legato
portamento 133, 38, 200

.layer layer_2E26
notedv 42, 410, 110
notedv 38, 380, 110
rjump layer_2E26

.layer layer_2E30
instr 47
env envelope_C000, 221

.layer layer_2E36
portamento 129, 32, 255
notedv 26, 310, 80
portamento 129, 32, 255
notedv 50, 550, 80
rjump layer_2E36

.channel chan_2E48
ldlayer 0, layer_2E5C
ldlayer 1, layer_2E4F
end

.layer layer_2E4F
instr 47
env envelope_BFD0, 240
notedv 56, 3, 70
notedv 32, 4, 64
end

.layer layer_2E5C
instr 26
transpose 48
notedvg 17, 3, 100, 127
notedv 31, 48, 100
end

.channel chan_2E68
ldlayer 0, layer_2E6C
end

.layer layer_2E6C
instr 71
notedv 46, 8, 98
notedv 43, 16, 98
end

.channel chan_2E75
gain 32
call chan_3B9C
ldlayer 3, layer_2E86
ldi 117
call delay_varyingvol
call chan_28D7
end

.layer layer_2E86
instr 77
env envelope_C080, 211
portamento 129, 43, 255
notedv 46, 200, 90
end

.channel chan_2E95
ldi 55

.channel chan_2E97
stseq 0, layer_2EB1+3
panweight 48
ldlayer 0, layer_2EA8
ldlayer 1, layer_2EA4
end

.layer layer_2EA4
transpose 54
rjump layer_2EAA

.layer layer_2EA8
transpose 48

.layer layer_2EAA
instr 51
env envelope_C078, 220
legato

.layer layer_2EB1
notedv 39, 32000, 92
rjump layer_2EB1

.channel chan_2EB7
ldlayer 0, layer_2EDC
ldlayer 1, layer_2EC5
ldlayer 2, layer_2ED5
vibfreq 255
vibdepth 50
end

.layer layer_2EC5
instr 74
env envelope_C000, 211
legato
portamento 133, 3, 255

.layer layer_2ED0
notedv 20, 96, 100
rjump layer_2ED0

.layer layer_2ED5
transpose -18
instr 52
jump layer_2EE0

.layer layer_2EDC
instr 68
transpose 12

.layer layer_2EE0
env envelope_C000, 211
legato
portamento 133, 15, 255

.layer layer_2EE9
notedv 32, 96, 74
rjump layer_2EE9

.channel chan_2EEE
ldlayer 0, layer_2EF5
ldlayer 1, layer_2F00
end

.layer layer_2EF5
instr 51
transpose 48

.layer layer_2EF9
legato

.layer layer_2EFA
notedv 45, 32700, 64
rjump layer_2EFA

.layer layer_2F00
instr 51
rjump layer_2EF9

.channel chan_2F04
instr 48
releaserate 245
ldlayer 0, layer_2F0C
end

.layer layer_2F0C
notedv 39, 9, 110
end

.channel chan_2F10
instr 48
ldlayer 0, layer_2F16
end

.layer layer_2F16
notedv 43, 24, 110
end

.channel chan_2F1A
instr 50
ldlayer 0, layer_2F20
end

.layer layer_2F20
notedv 43, 145, 110
end

.channel chan_2F25
ldlayer 0, layer_2F29
end

.layer layer_2F29
transpose 52
jump layer_296F

.channel chan_2F2E
gain 15
ldlayer 0, layer_2F37
ldlayer 1, layer_2F48
end

.layer layer_2F37
instr 64
env envelope_C184, 221
transpose 24
notedv 39, 248, 75
end

.layer layer_2F44
transpose 12
rjump layer_2F4A

.layer layer_2F48
transpose 36

.layer layer_2F4A
instr 68
env envelope_C184, 221
notedv 39, 248, 100
end

.channel chan_2F55
instr 68
ldlayer 0, layer_2FA0
ldlayer 1, layer_2F65
ldlayer 2, layer_2F91
vibfreq 80
vibdepth 4
end

.layer layer_2F65
unk_F0 4096
transpose 27
rjump layer_2F79
transpose 33
env envelope_BF44, 240
rjump layer_2F79

.layer layer_2F74
unk_F0 4096
transpose 24

.layer layer_2F79
legato
portamento 129, 40, 255

.layer layer_2F7E
noteldv 41, 48, 80
rjump layer_2F7E
transpose 32
instr 46
env envelope_BF44, 240
unk_F0 4096
rjump layer_2F99

.layer layer_2F91
transpose 48

.layer layer_2F93
instr 46
env envelope_C080, 240

.layer layer_2F99
legato

.layer layer_2F9A
notedv 51, 32000, 50
rjump layer_2F9A

.layer layer_2FA0
instr 68
transpose 12
legato
ldelay 600
portamento 133, 50, 255
notedv 53, 200, 74

.layer layer_2FB0
notedv 51, 200, 74
rjump layer_2FB0

.channel chan_2FB6
ldlayer 0, layer_2FBD
ldlayer 1, layer_2FCD
end

.layer layer_2FBD
ldelay 6
legato
instr 7
portamento 133, 32, 255
notedv 36, 24, 80
notedv 22, 50, 80
end

.layer layer_2FCD
instr 40
notedvg 31, 10, 93, 127
notedv 21, 31, 90
end

.channel chan_2FD7
panweight 96
ldlayer 0, layer_2FE5
ldlayer 1, layer_2FF0
ldlayer 2, layer_2FE3
end

.layer layer_2FE3
transpose -6

.layer layer_2FE5
instr 77
releaserate 221
legato

.layer layer_2FEA
notedv 44, 32000, 90
rjump layer_2FEA

.layer layer_2FF0
instr 47
env envelope_BFF8, 221

.layer layer_2FF6
notepan 64
notedv 50, 80, 85
notepan 45
notedv 46, 80, 85
notepan 97
notedv 44, 64, 85
notepan 74
notedv 48, 49, 85
notepan 82
notedv 53, 58, 85
notepan 37
notedv 48, 37, 85
notepan 54
notedv 44, 61, 85
notepan 29
notedv 51, 32, 85
rjump layer_2FF6

.channel chan_3020
ldlayer 0, layer_3027
ldlayer 1, layer_3037
end

.layer layer_3027
instr 41
transpose 48
legato
portamento 130, 27, 200
notedv 15, 12, 100
notedv 20, 5, 100
end

.layer layer_3037
instr 0
notedv 46, 6, 90
end

.channel chan_303D
ldlayer 0, layer_3048
ldi 26
call delay_varyingvol
jump chan_304E

.layer layer_3048
instr 11
notedv 31, 26, 104
end

.channel chan_304E
ldlayer 0, layer_3052
end

.layer layer_3052
instr 127
releaserate 251
notedv 9, 0, 115
end

.channel chan_305A
instr 34
ldlayer 0, layer_3067
ldlayer 1, layer_3063
end

.layer layer_3063
instr 57
transpose -2

.layer layer_3067
legato
portamento 1, 40, 116

.layer layer_306C
notedv 46, 32700, 76
rjump layer_306C

.channel chan_3072
ldlayer 0, layer_307F
ldlayer 1, layer_3079
end

.layer layer_3079
instr 47
notedv 34, 20, 100
end

.layer layer_307F
instr 7
notedvg 31, 6, 90, 127
notedvg 37, 6, 90, 127
notedv 43, 42, 90
end

.channel chan_308D
ldlayer 0, layer_3094
ldlayer 1, layer_29F0
end

.layer layer_3094
instr 65
releaserate 241
notedv 32, 6, 110
notedv 36, 100, 110
end

.channel chan_309F
ldi 96
stseq 0, chan_30CB+1
ldi 31
stseq 0, chan_30B8+1

.channel chan_30AB
instr 78
env envelope_C070
releaserate 231
ldi 4
stio 6
ldlayer 0, layer_30DC

.channel chan_30B8
rand 31
stseq 14, layer_30DC+1
stseq 14, chan_30D5+1
stseq 45, layer_30DC+2
rand 8
subio 6
and 7

.channel chan_30CB
stseq 96, layer_30DC
ldio 6
sub 252
and 4
stio 6

.channel chan_30D5
ldi 1
call delay_varyingvol
rjump chan_30B8

.layer layer_30DC
notedv 39, 71, 80
rjump layer_30DC

.channel chan_30E1
ldlayer 0, layer_2DAE
ldlayer 1, layer_2D87
end

.channel chan_30E8
gain 18
ldlayer 0, layer_30F1
ldlayer 1, layer_3460
end

.layer layer_30F1
instr 47
env envelope_BF98, 246
notedvg 42, 9, 105, 192
env envelope_BF84, 220
notedv 26, 0, 105
end

.channel chan_3103
instr 52
env envelope_BFF8
ldlayer 0, layer_3112
vibdepth 255
vibfreqgrad 4, 64, 100
end

.layer layer_3112
notedv 17, 450, 80
end

.channel chan_3117
ldlayer 0, layer_3121
vibdepth 64
vibfreqgrad 1, 3, 25
end

.layer layer_3121
instr 52
env envelope_BFF8, 251
legato

.layer layer_3128
notedv 12, 32700, 85
rjump layer_3128

.channel chan_312E
ldlayer 0, layer_3132
end

.layer layer_3132
instr 45
notedv 27, 19, 105
instr 66
notedv 14, 73, 103
end

.channel chan_313D
instr 63
ldlayer 0, layer_3143
end

.layer layer_3143
notedv 16, 8, 100
notedv 29, 24, 100
end

.channel chan_314A
ldlayer 0, layer_3153
ldlayer 1, layer_3151
end

.layer layer_3151
transpose 5

.layer layer_3153
legato
instr 60
env envelope_BFF8, 200
portamento 1, 56, 127

.layer layer_315E
notedv 62, 32700, 85
rjump layer_315E

.channel chan_3164
ldlayer 0, layer_316F
ldlayer 1, layer_316D
gain 24
end

.layer layer_316D
transpose 4

.layer layer_316F
instr 66
portamento 132, 19, 127

.layer layer_3175
notedv 5, 9, 110
rjump layer_3175

.channel chan_317A
instr 75
ldlayer 0, layer_3180
end

.layer layer_3180
portamento 129, 32, 175
notedv 38, 48, 80
end

.channel chan_3188
instr 75
ldlayer 0, layer_318E
end

.layer layer_318E
portamento 129, 38, 175
notedv 32, 48, 80
end

.channel chan_3196
gain 10
ldlayer 0, layer_319F
ldlayer 1, layer_31AE
end

.layer layer_319F
instr 73
releaserate 221
legato
portamento 129, 52, 255

.layer layer_31A8
notedv 44, 200, 110
rjump layer_31A8

.layer layer_31AE
instr 74
releaserate 221
legato
portamento 129, 16, 255

.layer layer_31B7
notedv 20, 127, 72
rjump layer_31B7

.channel chan_31BC
ldlayer 0, layer_31C3
ldlayer 1, layer_2FE5
end

.layer layer_31C3
instr 77
env envelope_BFE4, 247

.layer layer_31C9
notedv 56, 3, 95
notedv 44, 5, 95
rjump layer_31C9

.channel chan_31D1
panweight 0
ldlayer 0, layer_31E0
ldlayer 1, layer_31DA
end

.layer layer_31DA
transpose -5
notepan 0
rjump layer_31E2

.layer layer_31E0
notepan 127

.layer layer_31E2
instr 79
env envelope_C078, 225

.layer layer_31E8
notedv 39, 32000, 64
rjump layer_31E8

.channel chan_31EE
ldlayer 0, layer_320B
ldlayer 1, layer_31F9
end

.layer layer_31F5
transpose 18
rjump layer_31FB

.layer layer_31F9
transpose 11

.layer layer_31FB
instr 72
rjump layer_31FF

.layer layer_31FF
releaserate 225

.layer layer_3201
notedv 15, 32000, 70
rjump layer_3201

.layer layer_3207
transpose 6
rjump layer_320B

.layer layer_320B
instr 13
releaserate 225

.layer layer_320F
notedv 32, 32000, 74
rjump layer_320F

.channel chan_3215
ldlayer 0, layer_3219
end

.layer layer_3219
instr 24
env envelope_C03C, 251
legato
portamento 133, 27, 255
notedv 56, 9, 65
notedv 48, 44, 65
end

.channel chan_322B
ldlayer 0, layer_3232
ldlayer 1, layer_2937
end

.layer layer_3232
instr 65
releaserate 241
notedv 34, 6, 110
notedv 32, 100, 110
end

.channel chan_323D
instr 80
env envelope_C00C
ldlayer 0, layer_3246
end

.layer layer_3246
legato
portamento 133, 24, 255
notedv 20, 24, 100
notedv 23, 48, 100
end

.channel chan_3252
gain 30
ldlayer 0, layer_325B
ldlayer 1, layer_3265
end

.layer layer_325B
instr 15
portamento 130, 27, 136
notedv 15, 109, 112
end

.layer layer_3265
instr 80
portamento 130, 15, 136
notedv 10, 109, 80
end

.channel chan_326F
ldlayer 0, layer_3286
ldlayer 1, layer_327A
vibfreq 220
vibdepth 53
end

.layer layer_327A
instr 74
env envelope_C000, 247
legato

.layer layer_3281
notedv 12, 96, 108
rjump layer_3281

.layer layer_3286
transpose -18
instr 52
env envelope_C000, 247
legato

.layer layer_328F
notedv 30, 96, 90
rjump layer_328F

.channel chan_3294
call chan_3380
ldlayer 2, layer_407E
end

.channel chan_329B
instr 77
samplestart 0
cdelay 1
ldlayer 0, layer_32A4
end

.layer layer_32A4
transpose 48
legato

.layer layer_32A7
notedv 36, 32000, 100
rjump layer_32A7

.channel chan_32AD
ldlayer 0, layer_32B3
end

.layer layer_32B1
transpose 8

.layer layer_32B3
instr 66
notedv 14, 0, 103
end

.channel chan_32B9
ldlayer 0, layer_32BD
end

.layer layer_32BD
instr 75
releaserate 240
notedv 31, 60, 75

.layer layer_32C4
notedv 33, 56, 75
rjump layer_32C4

.channel chan_32C9
instr 62
ldlayer 0, layer_32CF
end

.layer layer_32CF
portamento 130, 39, 127
notedv 36, 127, 100
end

.channel chan_32D7
instr 62
cdelay 7
ldlayer 0, layer_32DE
end

.layer layer_32DE
notedv 48, 7, 76
instr 3
portamento 129, 39, 127
notedv 62, 24, 100
end

.channel chan_32EB
ldlayer 0, layer_32F5

.channel chan_32EE
instr 7
vibdepth 36
vibfreq 255
end

.layer layer_32F5
notedv 32, 10, 90
notedv 39, 30, 90
end

.channel chan_32FC
ldlayer 0, layer_3303
call chan_32EE
end

.layer layer_3303
notedv 41, 10, 100
portamento 129, 43, 255
notedv 31, 90, 100
end

.channel chan_330E
gain 25
ldlayer 0, layer_3314
end

.layer layer_3314
instr 41
transpose 48
notedv 36, 0, 110
end

.channel chan_331C
ldlayer 0, layer_3323
ldlayer 1, layer_332D
end

.layer layer_3323
instr 46
portamento 129, 44, 176
notedv 8, 32, 96
end

.layer layer_332D
instr 47
portamento 129, 46, 192
notedv 10, 32, 116
end

.channel chan_3337
ldlayer 0, layer_333E
call chan_32EE
end

.layer layer_333E
notedv 39, 10, 100
notedv 41, 10, 100
notedv 43, 10, 100
notedv 41, 10, 100
notedv 46, 10, 100
portamento 129, 43, 255
notedv 48, 90, 100
end

.channel chan_3355
ldlayer 0, layer_335C
ldlayer 1, layer_2F48
end

.layer layer_335C
transpose 24
instr 42
env envelope_C15C, 241
notedv 54, 288, 42
end

.channel chan_3369
call chan_09D5
ldlayer 1, layer_3370
end

.layer layer_3370
instr 3
portamento 132, 27, 255
notedv 36, 15, 93
notedv 32, 16, 93
notedv 29, 17, 93
end

.channel chan_3380
ldlayer 0, layer_3387
ldlayer 1, layer_3460
end

.layer layer_3387
instr 54
transpose 48
notedv 32, 48, 95
end

.channel chan_338F
ldlayer 0, layer_339C
ldlayer 1, layer_0BCB
vibfreq 127
vibdepthgrad 25, 80, 100
end

.layer layer_339C
instr 52
env envelope_BFF8, 235
portamento 129, 19, 255
notedv 46, 28, 70
end
instr 21
env envelope_BFD0, 253
portamento 129, 36, 255
notedv 48, 5, 100
end

.channel chan_33B8
ldlayer 0, layer_33BC
end

.layer layer_33BC
instr 63
transpose 48
releaserate 245
notedv 23, 13, 90
end

.channel chan_33C6
ldlayer 0, layer_33DE
ldlayer 1, layer_33CD
end

.layer layer_33CD
instr 72
env envelope_C078, 160
legato
portamento 133, 26, 255

.layer layer_33D8
notedv 33, 1000, 80
rjump layer_33D8

.layer layer_33DE
instr 51
env envelope_C078, 160
transpose 48
legato
portamento 133, 36, 255

.layer layer_33EB
notedv 44, 1000, 75
rjump layer_33EB

.channel chan_33F1
ldlayer 0, layer_33FA
ldlayer 1, layer_33F8
end

.layer layer_33F8
transpose 5

.layer layer_33FA
instr 71
env envelope_C078, 211
legato
portamento 129, 27, 255

.layer layer_3405
notedv 46, 500, 80
rjump layer_3405

.channel chan_340B
instr 66
panweight 64
ldlayer 0, layer_3413
end

.layer layer_3413
portamento 131, 10, 255

.layer layer_3417
notedv 15, 32, 96
rjump layer_3417

.channel chan_341C
ldlayer 0, layer_342A
ldlayer 1, layer_3423
end

.layer layer_3423
instr 66
notedv 31, 24, 65
transpose 18

.layer layer_342A
instr 7
env envelope_C00C, 251
notedv 26, 14, 95
notedv 39, 20, 100
notedv 25, 17, 102
notedv 37, 80, 103
end

.channel chan_343D
ldlayer 0, layer_3441
end

.layer layer_3441
instr 69
env envelope_C124, 251
portamento 1, 52, 256
notedv 62, 72, 65
end

.channel chan_3450
ldlayer 0, layer_345A
ldlayer 1, layer_3460
ldlayer 2, layer_346E
end

.layer layer_345A
instr 76
notedv 32, 64, 95
end

.layer layer_3460
instr 21
env envelope_C034, 250
portamento 129, 31, 200
notedv 27, 60, 100
end

.layer layer_346E
instr 77
transpose 48
portamento 129, 39, 255
notedv 21, 52, 96
end

.channel chan_347A
ldlayer 0, layer_3484
ldlayer 1, layer_349C
ldlayer 2, layer_34AB
end

.layer layer_3484
instr 64
env envelope_C018, 235
portamento 131, 39, 255
loop 7
notedv 46, 64, 64
loopend
portamento 129, 41, 255
notedv 48, 112, 64
end

.layer layer_349C
transpose 16
instr 68
env envelope_C018, 235
loop 7
notedv 57, 64, 50
loopend
end

.layer layer_34AB
ldelay 169
instr 8
env envelope_C15C, 235
notedv 29, 127, 105
end

.channel chan_34B8
gain 20
ldlayer 0, layer_34C1
ldlayer 1, layer_34C7
end

.layer layer_34C1
instr 34
notedv 45, 76, 50
end

.layer layer_34C7
instr 26
notedv 19, 8, 84
instr 28
notedv 40, 20, 105
end

.channel chan_34D2
ldlayer 0, layer_34D9
ldlayer 1, layer_34E3
end

.layer layer_34D9
instr 29
portamento 129, 12, 64
notedv 25, 127, 85
end

.layer layer_34E3
instr 34
notedv 29, 48, 81
end

.channel chan_34E9
instr 46
env envelope_C078
releaserate 221
ldlayer 0, layer_34FC
ldlayer 1, layer_34FA
ldlayer 2, layer_3507
end

.layer layer_34FA
transpose 4

.layer layer_34FC
legato
portamento 129, 43, 255

.layer layer_3501
notedv 44, 400, 48
rjump layer_3501

.layer layer_3507
transpose 48
env envelope_C168, 221
legato
portamento 129, 50, 255

.layer layer_3512
notedv 51, 400, 64
rjump layer_3512

.channel chan_3518
ldi 129

.channel chan_351A
stseq 0, layer_352E+1
instr 64
env envelope_C080
releaserate 221
ldlayer 0, layer_352C
ldlayer 1, layer_352E
end

.layer layer_352C
transpose 24

.layer layer_352E
portamento 129, 31, 255
notedv 34, 240, 80
end

.channel chan_3537
ldi 130
rjump chan_351A

.channel chan_353B
ldlayer 0, layer_353F
end

.layer layer_353F
instr 8
env envelope_C15C, 245
portamento 129, 19, 80
notedv 35, 110, 105
end

.channel chan_354D
instr 54
env envelope_BFF8
panweight 72
ldlayer 0, layer_3558
end

.layer layer_3558
legato

.layer layer_3559
notedv 32, 32000, 88
rjump layer_3559

.channel chan_355F
instr 54
ldlayer 0, layer_356A
ldlayer 1, layer_3568
end

.layer layer_3568
transpose -6

.layer layer_356A
legato
portamento 1, 15, 48

.layer layer_356F
notedv 31, 32700, 75
rjump layer_356F

.channel chan_3575
ldlayer 0, layer_3579
end

.layer layer_3579
instr 68
env envelope_BFAC, 251
transpose 36
notedv 29, 13, 98
notedv 41, 100, 98
end

.channel chan_3588
instr 66
releaserate 221
ldlayer 0, layer_3590
end

.layer layer_3590
transpose 48
legato
notedv 15, 32700, 100
rjump layer_3590

.channel chan_3599
rvrbidx 1

.channel chan_359B
ldi 129

.channel chan_359D
stseq 0, layer_35BE+1
panweight 64
ldlayer 0, layer_35B7
ldlayer 1, layer_35B3
ldlayer 2, layer_35AD
end

.layer layer_35AD
transpose 8
notepan 104
rjump layer_35B7

.layer layer_35B3
transpose 4
notepan 24

.layer layer_35B7
instr 68
env envelope_C078, 230
legato

.layer layer_35BE
portamento 129, 58, 255

.layer layer_35C2
notedv 60, 2000, 75
rjump layer_35C2

.channel chan_35C8
ldlayer 0, layer_35CF
ldlayer 1, layer_35D3
end

.layer layer_35CF
transpose 36
rjump layer_35D5

.layer layer_35D3
transpose 48

.layer layer_35D5
instr 70
notedv 37, 0, 75
end

.channel chan_35DB
ldlayer 0, layer_35E2
ldlayer 1, layer_0BBF
end

.layer layer_35E2
transpose 48
jump layer_0BB9

.channel chan_35E7
ldlayer 0, layer_35EB
end

.layer layer_35EB
instr 79
env envelope_BFAC, 251
transpose 48
notedv 46, 8, 94
notedv 44, 64, 94
end

.channel chan_35FA
gain 12
ldi 25
stio 1
end

.channel chan_3600
instr 46
ldlayer 0, layer_3609
ldlayer 1, layer_3613
end

.layer layer_3609
env envelope_C168, 230

.layer layer_360D
notedv 47, 32000, 50
rjump layer_360D

.layer layer_3613
transpose 48
env envelope_C168, 230

.layer layer_3619
notedv 36, 32000, 32
rjump layer_3619

.channel chan_361F
ldlayer 0, layer_362A
ldlayer 1, layer_3626
end

.layer layer_3626
transpose 16
rjump layer_362C

.layer layer_362A
transpose 12

.layer layer_362C
instr 68
env envelope_C078, 230
legato

.layer layer_3633
notedv 56, 32000, 35
rjump layer_3633

.channel chan_3639
ldlayer 0, layer_3640
ldlayer 1, layer_364E
end

.layer layer_3640
instr 24
env envelope_C00C, 221
portamento 129, 30, 255
notedv 54, 48, 80
end

.layer layer_364E
instr 69
env envelope_BF98, 221
portamento 129, 30, 127
notedv 54, 36, 90
end

.layer layer_365C
transpose 4
instr 77
env envelope_C080, 170
portamento 129, 32, 145
notedv 29, 580, 105
end

.channel chan_366D
ldi 129
stseq 0, layer_368C+1

.channel chan_3673
ldlayer 0, layer_3685
ldlayer 1, layer_367E
vibfreq 111
vibdepth 10
end

.layer layer_367E
transpose -12
instr 52
jump layer_3687

.layer layer_3685
instr 74

.layer layer_3687
env envelope_C000, 231
legato

.layer layer_368C
portamento 129, 12, 25

.layer layer_3690
notedv 29, 3250, 74
rjump layer_3690

.channel chan_3696
ldi 130
stseq 0, layer_368C+1
rjump chan_3673

.channel chan_369E
ldlayer 0, layer_35D3
ldlayer 1, layer_36A7
end

.layer layer_36A5
transpose -12

.layer layer_36A7
instr 103
env envelope_BF20, 235
notedv 39, 0, 110
end

.channel chan_36B1
ldlayer 0, layer_36B5
end

.layer layer_36B5
instr 66
portamento 129, 36, 127
notedv 40, 28, 64
end

.channel chan_36BF
ldlayer 0, layer_2A07
ldlayer 1, layer_2D85
end

.channel chan_36C6
instr 68
ldlayer 0, layer_36F2
ldlayer 1, layer_36DF
ldlayer 2, layer_3701
vibfreq 128
vibdepthgrad 32, 0, 55
ldi 1
call delay_varyingvol
vibdepth 0
end

.layer layer_36DF
instr 64
env envelope_C174, 200
portamento 129, 38, 180
notedv 39, 900, 32
end
transpose 27
rjump layer_36F4

.layer layer_36F2
transpose 15

.layer layer_36F4
env envelope_C174, 200
portamento 129, 50, 180
notedv 51, 900, 80
end

.layer layer_3701
releaserate 200
notedv 27, 600, 64
transpose 27
env envelope_C078, 221
notedv 51, 300, 70
end

.channel chan_3712
ldlayer 0, layer_372B
ldlayer 1, layer_3732

.channel chan_3718
rand 33
stseq 32, layer_372D+1
rand 4
stseq 107, layer_372D
ldi 32
call delay_varyingvol
rjump chan_3718

.layer layer_372B
instr 72

.layer layer_372D
notedv 27, 64, 40
rjump layer_372D

.layer layer_3732
instr 108

.layer layer_3734
notedv 29, 64, 60
rjump layer_3734

.channel chan_3739
ldlayer 0, layer_3740
ldlayer 1, layer_076D
end

.layer layer_3740
instr 21
env envelope_C034, 250
portamento 131, 38, 200
notedv 23, 3, 95
notedvg 25, 9, 95, 100
end

.channel chan_3752
ldlayer 0, layer_375F
ldlayer 1, layer_3759
end

.layer layer_3759
instr 127
notedv 8, 0, 115
end

.layer layer_375F
ldelay 100
instr 51
env envelope_BF20, 251
portamento 129, 32, 64
notedv 26, 120, 68
end

.channel chan_376F
ldlayer 0, layer_377A
ldlayer 1, layer_3776
end

.layer layer_3776
stereo 20
transpose -6

.layer layer_377A
instr 77
env envelope_C080, 211
legato
portamento 129, 46, 255

.layer layer_3785
notedv 48, 200, 77
rjump layer_3785
ldelay 100
instr 47
env envelope_C080, 221
notedv 24, 207, 72

.layer layer_3797
notedv 32, 111, 80
notedv 27, 168, 84
notedv 29, 97, 68
rjump layer_3797

.channel chan_37A3
ldlayer 0, layer_37A7
end

.layer layer_37A7
instr 7
portamento 129, 32, 80
notedv 44, 48, 80
end

.channel chan_37B1
instr 68
ldlayer 0, layer_37BD
ldlayer 1, layer_2F65
ldlayer 2, layer_37C2
end

.layer layer_37BD
transpose 30
jump layer_2F79

.layer layer_37C2
transpose 51
jump layer_2F93

.layer layer_37C7
instr 44
releaserate 221
portamento 132, 22, 127
notedv 48, 96, 85
notedv 50, 127, 95
end

.channel chan_37D6
instr 46
ldlayer 0, layer_37E8
ldlayer 1, layer_37F7
ldlayer 2, layer_3800
vibdepth 40
vibfreqgrad 148, 240, 100
end

.layer layer_37E8
instr 74
env envelope_C078, 221
portamento 129, 39, 255
notedv 62, 740, 95
end

.layer layer_37F7
portamento 129, 27, 255
notedv 50, 740, 65
end

.layer layer_3800
transpose 48
releaserate 180
portamento 129, 27, 255
notedv 50, 540, 62
transpose 0
instr 13
env envelope_C078, 221
portamento 129, 39, 255
notedv 62, 200, 85
end

.channel chan_381D
ldi 30
stio 1
ldlayer 0, layer_382E
ldlayer 1, layer_383C
ldlayer 2, layer_384D
vibfreq 251
vibdepth 6
end

.layer layer_382E
transpose 24

.layer layer_3830
instr 68
env envelope_C078, 230

.layer layer_3836
notedv 48, 32000, 64
rjump layer_3836

.layer layer_383C
instr 51
transpose 48
legato
env envelope_C078, 180

.layer layer_3845
notedv 56, 32000, 40
rjump layer_3845

.layer layer_384B
transpose -24

.layer layer_384D
instr 46
env envelope_C078, 180
legato

.layer layer_3854
notedv 51, 32000, 64
rjump layer_3854

.channel chan_385A
ldlayer 0, layer_385E
end

.layer layer_385E
instr 100
env envelope_BF84, 251
notedv 56, 16, 115
notedv 51, 48, 105
notedv 51, 48, 75
notedv 51, 48, 50
notedv 51, 120, 30
end

.channel chan_3874
gain 10
ldlayer 0, layer_2A07
ldlayer 1, layer_388A
ldlayer 2, layer_3880
end

.layer layer_3880
instr 4
notedv 5, 50, 80
jump layer_2A0E

.layer layer_3888
transpose -5

.layer layer_388A
instr 65
notedv 29, 120, 110
end

.channel chan_3890
ldlayer 0, layer_3898
vibdepth 4
vibfreq 58
end

.layer layer_3898
transpose 12
instr 130
env envelope_C054, 248
portamento 129, 56, 255
notedv 32, 127, 60
end

.channel chan_38A8
ldlayer 0, layer_061A
ldlayer 1, layer_096E
end

.channel chan_38AF
ldlayer 0, layer_38C5
ldlayer 1, layer_38B6
end

.layer layer_38B6
instr 12
env envelope_C080, 225
portamento 129, 62, 255
notedv 51, 170, 96
end

.layer layer_38C5
instr 35
env envelope_C080, 225
portamento 129, 51, 255
notedv 24, 170, 96
end

.channel chan_38D4
ldlayer 0, layer_3A28
end

.channel chan_38D8
instr 54
env envelope_BF84
ldlayer 0, layer_38E1
end

.layer layer_38E1
notedv 33, 9, 110
loop 32
notedv 35, 8, 115
loopend
notedv 37, 11, 115
end

.channel chan_38EE
ldlayer 0, layer_38F5
ldlayer 1, layer_38FD
end

.layer layer_38F5
instr 64
env envelope_C080, 195
rjump layer_3905

.layer layer_38FD
instr 46
env envelope_C080, 195
transpose 48

.layer layer_3905
portamento 129, 44, 255
notedv 55, 100, 85
end

.channel chan_390D
ldi 129
stseq 0, layer_3959+1
stseq 0, layer_396A+1
ldlayer 0, layer_3921
ldlayer 1, layer_3963
ldlayer 2, layer_394A
end

.layer layer_3921
ldelay 370
end

.channel chan_3925
ldi 130
stseq 0, layer_3959+1
stseq 0, layer_396A+1
ldlayer 0, layer_3921
ldlayer 1, layer_3963
ldlayer 2, layer_394A
end

.channel chan_3939
ldi 129
stseq 0, layer_3959+1
stseq 0, layer_396A+1
ldlayer 0, layer_3950
ldlayer 1, layer_3963
end

.layer layer_394A
instr 69
transpose -12
rjump layer_3954

.layer layer_3950
instr 46
transpose 48

.layer layer_3954
legato
env envelope_C168, 221

.layer layer_3959
portamento 129, 27, 255

.layer layer_395D
notedv 51, 500, 85
rjump layer_395D

.layer layer_3963
instr 69
legato
env envelope_C168, 221

.layer layer_396A
portamento 129, 51, 255

.layer layer_396E
notedv 62, 500, 85
rjump layer_396E

.channel chan_3974
gain 20
ldlayer 0, layer_398B
ldlayer 1, layer_3980
ldlayer 2, layer_34C1
end

.layer layer_3980
instr 26
notedv 19, 15, 84
instr 34
notedv 39, 61, 66
end

.layer layer_398B
instr 26
notedv 7, 8, 84
transpose 48
notedv 18, 0, 80
end

.channel chan_3996
ldlayer 0, layer_399D
ldlayer 1, layer_2DE6
end

.layer layer_399D
transpose -12
jump layer_2DD9

.channel chan_39A2
ldlayer 1, layer_2D87

.channel chan_39A5
ldlayer 0, layer_39AB
end

.layer layer_39A9
transpose 6

.layer layer_39AB
instr 63
env envelope_C034, 235
notedv 27, 4, 100
notedv 22, 8, 100
end

.channel chan_39B8
ldlayer 0, layer_0783
ldlayer 1, layer_3740
end

.channel chan_39BF
gain 15
ldlayer 0, layer_365C
ldlayer 1, layer_32B1
end

.channel chan_39C8
ldi 25
stio 1
ldlayer 0, layer_39CF
end

.layer layer_39CF
instr 61
transpose 48
notedv 34, 0, 70
end

.channel chan_39D7
ldlayer 0, layer_1E63
ldlayer 1, layer_1E47
ldlayer 2, layer_377A
jump chan_1E42

.channel chan_39E3
ldlayer 0, layer_39EA
ldlayer 1, layer_39F2
end

.layer layer_39EA
instr 95
releaserate 241
notedv 27, 43, 100
end

.layer layer_39F2
instr 131
env envelope_BF20, 251
portamento 129, 15, 255
notedv 51, 40, 45
end

.channel chan_3A00
ldlayer 0, layer_3A0F
ldlayer 1, layer_3A07
end

.layer layer_3A07
instr 47
env envelope_C000, 240
rjump layer_3A16

.layer layer_3A0F
instr 15
legato
portamento 129, 32, 255

.layer layer_3A16
notedv 15, 400, 105
rjump layer_3A16

.channel chan_3A1C
ldlayer 1, layer_3A2A
ldi 88
stseq 0, chan_30CB+1
jump chan_30AB

.layer layer_3A28
transpose 6

.layer layer_3A2A
instr 18
env envelope_C000, 230
legato
portamento 133, 3, 255

.layer layer_3A35
notedv 7, 85, 80
notedv 3, 32, 80
rjump layer_3A35

.channel chan_3A3D
instr 63
ldlayer 0, layer_3A46
ldlayer 1, layer_1ED4
end

.layer layer_3A46
notedv 33, 13, 100
notedv 24, 0, 72
end

.channel chan_3A4D
instr 61
panweight 96
ldi 25
stio 1
ldlayer 0, layer_3A6C
ldlayer 1, layer_3A64
ldlayer 2, layer_3A5E
end

.layer layer_3A5E
ldelay 6
notepan 127
rjump layer_3A66

.layer layer_3A64
notepan 0

.layer layer_3A66
transpose 48
notedv 27, 0, 70
end

.layer layer_3A6C
instr 81
legato
portamento 133, 20, 255
notedv 24, 20, 70
notedv 10, 260, 50
end

.channel chan_3A7B
ldlayer 0, layer_3A7F
end

.layer layer_3A7F
instr 81
releaserate 240
portamento 131, 8, 255
notedvg 15, 168, 85, 5
notedv 3, 150, 85
end

.channel chan_3A91
ldlayer 2, layer_3A97
jump chan_3F1D

.layer layer_3A97
instr 101
env envelope_BF18, 251
jump layer_3F5C

.channel chan_3AA0
ldlayer 0, layer_3AB3
ldlayer 1, layer_3AAB
end

.layer layer_3AA7
transpose 22
rjump layer_3AAD

.layer layer_3AAB
transpose 15

.layer layer_3AAD
instr 77
rjump layer_3AB5
transpose -2

.layer layer_3AB3
instr 55

.layer layer_3AB5
legato
releaserate 235
portamento 129, 22, 175

.layer layer_3ABC
notedv 27, 96, 95
rjump layer_3ABC

.channel chan_3AC1
ldlayer 0, layer_3ACA
ldlayer 1, layer_3AC8
end

.layer layer_3AC8
transpose -24

.layer layer_3ACA
instr 77
env envelope_BFF8, 251
legato
portamento 1, 36, 127

.layer layer_3AD5
notedv 56, 32700, 95
rjump layer_3AD5

.channel chan_3ADB
call chan_2AD4
jump chan_3575

.channel chan_3AE1
panweight 48
ldlayer 2, layer_319F
jump chan_3A1C

.channel chan_3AE9
ldlayer 0, layer_3AED
end

.layer layer_3AED
call layer_3AFA
notedv 23, 26, 60
notedv 29, 26, 60
notedv 34, 26, 60
end

.layer layer_3AFA
instr 133
env envelope_BF84, 251
portamento 131, 0, 255
end

.channel chan_3B05
ldlayer 1, layer_3B1C
ldlayer 2, layer_3B1A
ldi 96
stseq 0, chan_30CB+1
ldi 11
stseq 0, chan_30B8+1
jump chan_30AB

.layer layer_3B1A
transpose 9

.layer layer_3B1C
legato
instr 60
env envelope_C1A0, 241
portamento 129, 44, 255

.layer layer_3B27
notedv 56, 750, 67
rjump layer_3B27

.channel chan_3B2D
ldlayer 0, layer_3B31
end

.layer layer_3B31
transpose 12
legato
instr 60
env envelope_C018, 221
portamento 133, 48, 255
notedv 41, 36, 105
notedv 58, 100, 105
end

.channel chan_3B45
ldlayer 0, layer_3B4C
ldlayer 1, layer_07B9
end

.layer layer_3B4C
instr 47
env envelope_C00C, 230
portamento 129, 10, 255
notedv 48, 70, 95
end

.channel chan_3B5A
ldlayer 0, layer_3B65
ldlayer 1, layer_3B61
end

.layer layer_3B61
transpose 27
rjump layer_3B67

.layer layer_3B65
transpose 36

.layer layer_3B67
legato
instr 15
env envelope_BFF8, 200
portamento 133, 56, 255

.layer layer_3B72
notedv 62, 500, 58
notedv 55, 350, 58
rjump layer_3B72

.channel chan_3B7C
ldlayer 0, layer_3B8E

.channel chan_3B7F
ldi 100
call delay_varyingvol
rand 4
stseq 95, layer_3B97
rjump chan_3B7F

.layer layer_3B8C
transpose -6

.layer layer_3B8E
instr 56
transpose 48
legato
portamento 133, 32, 255

.layer layer_3B97
notedv 31, 100, 70
rjump layer_3B97

.channel chan_3B9C
gain 20
ldlayer 0, layer_28EB
ldlayer 1, layer_2DD9
ldlayer 2, layer_2DE6
end

.channel chan_3BA8
ldlayer 0, layer_3BAC
end

.layer layer_3BAC
instr 62
notedv 50, 92, 115
end

.channel chan_3BB2
ldlayer 0, layer_3BB6
end

.layer layer_3BB6
instr 62
notedv 50, 9, 100
instr 19
env envelope_BFD0, 240
notedv 48, 6, 90
notedv 50, 34, 80
end

.channel chan_3BC8
ldlayer 0, layer_3B8C
jump chan_3B7F

.layer layer_3BCE
instr 78
portamento 129, 27, 127
notedv 32, 100, 100
end

.channel chan_3BD8
ldlayer 0, layer_0601
ldlayer 1, layer_07B9
end

.channel chan_3BDF
rand 33
stseq 32, layer_3BED+1
ldlayer 0, layer_3BE9
end

.layer layer_3BE9
instr 72
releaserate 215

.layer layer_3BED
notedv 34, 64, 55
end

.channel chan_3BF1
ldlayer 0, layer_3BF8
ldlayer 1, layer_3C04
end

.layer layer_3BF8
instr 79
env envelope_BF20, 235
transpose 48
notedv 39, 0, 94
end

.layer layer_3C04
instr 103
env envelope_BF30, 235
notedv 44, 0, 107
end

.channel chan_3C0E
ldlayer 0, layer_3C12
end

.layer layer_3C12
call layer_3AFA
notedv 23, 53, 60
notedv 29, 53, 60
notedv 34, 53, 60
end

.channel chan_3C1F
panweight 48
ldlayer 0, layer_3C28
ldlayer 1, layer_3C37
end

.layer layer_3C28
instr 51
transpose 48
env envelope_C078, 220
legato

.layer layer_3C31
notedv 31, 32000, 85
rjump layer_3C31

.layer layer_3C37
instr 72
releaserate 225

.layer layer_3C3B
notedv 17, 32000, 95
rjump layer_3C3B

.channel chan_3C41
ldlayer 0, layer_3C45
end

.layer layer_3C45
instr 54
transpose 48
notedv 27, 0, 110
end

.channel chan_3C4D
call chan_28D7
ldlayer 2, layer_28E5
end

.channel chan_3C54
ldlayer 0, layer_3C5C
vibfreq 89
vibdepth 16
end

.layer layer_3C5C
instr 111
env envelope_BF20, 251
portamento 129, 15, 255
notedv 39, 24, 75
end

.channel chan_3C6A
ldlayer 0, layer_3C72
vibfreq 89
vibdepth 16
end

.layer layer_3C72
instr 111
env envelope_BF20, 251
portamento 129, 39, 255
notedv 15, 24, 75
end

.channel chan_3C80
ldlayer 0, layer_3C87
ldlayer 1, layer_34E3
end

.layer layer_3C87
instr 29
portamento 129, 24, 64
notedv 22, 127, 85
end

.channel chan_3C91
instr 79
ldlayer 0, layer_3C97
end

.layer layer_3C97
transpose 48
notedv 36, 10, 94
end

.channel chan_3C9D
ldi 130
jump chan_359D

.channel chan_3CA2
ldlayer 0, layer_3CB3
ldlayer 1, layer_3CA9
end

.layer layer_3CA9
instr 20
portamento 129, 27, 200
notedv 32, 100, 110
end

.layer layer_3CB3
instr 99
releaserate 221
portamento 129, 27, 127
notedv 22, 350, 64
end

.channel chan_3CC0
panweight 48
ldlayer 0, layer_3CE0
ldlayer 1, layer_3CDE
ldlayer 2, layer_3CD6
ldlayer 3, layer_3CCF
end

.layer layer_3CCF
instr 99
notedv 39, 151, 110
end

.layer layer_3CD6
instr 19
releaserate 200
notedv 45, 115, 105
end

.layer layer_3CDE
transpose -12

.layer layer_3CE0
instr 51
transpose 48
env envelope_C080, 231
portamento 129, 27, 255
notedv 44, 276, 100
legato
releaserate 200
portamento 133, 32, 255
notedv 48, 152, 100
notedv 32, 152, 100
end

.channel chan_3D00
ldlayer 0, layer_3D04
end

.layer layer_3D04
instr 81
transpose 48
notedv 39, 0, 100
end

.channel chan_3D0C
ldlayer 0, layer_3D10
end

.layer layer_3D10
transpose 12
instr 130
env envelope_C054, 251
portamento 129, 51, 255
notedv 20, 32, 50
end

.channel chan_3D20
instr 127
panweight 0
ldlayer 0, layer_3D2B
ldlayer 1, layer_3D32
end

.layer layer_3D2B
legato

.layer layer_3D2C
notedv 3, 32700, 80
rjump layer_3D2C

.layer layer_3D32
legato

.layer layer_3D33
notedv 2, 32700, 80
rjump layer_3D33

.channel chan_3D39
ldlayer 0, layer_3D3D
end

.layer layer_3D3D
instr 54
transpose 48
notedv 41, 0, 110
end

.channel chan_3D45
ldlayer 0, layer_3D49
end

.layer layer_3D49
instr 54
transpose 48
notedv 34, 0, 110
end

.channel chan_3D51
ldlayer 0, layer_3207
ldlayer 1, layer_31F5
end

.channel chan_3D58
ldlayer 0, layer_3CB3
ldlayer 1, layer_3D5F
end

.layer layer_3D5F
instr 20
env envelope_C094, 251
portamento 129, 8, 200
notedv 27, 100, 70
end

.layer layer_3D6D
instr 77
releaserate 221
notedv 51, 12, 82
portamento 129, 39, 255
notedv 32, 145, 105
end

.channel chan_3D7D
instr 73
ldlayer 0, layer_3D83
end

.layer layer_3D83
transpose 48
notedv 39, 0, 100
end

.channel chan_3D89
ldlayer 0, layer_3D90
ldlayer 1, layer_3D9B
end

.layer layer_3D90
instr 54
transpose 48
notedv 58, 13, 66
notedv 53, 26, 66
end

.layer layer_3D9B
instr 70
transpose 48
notedv 36, 0, 68
notedv 39, 0, 68
end

.channel chan_3DA6
ldlayer 3, layer_2CDA
call chan_3B9C
end

.channel chan_3DAD
ldlayer 0, layer_3DB1
end

.layer layer_3DB1
instr 95
notedv 32, 8, 85
notedv 29, 8, 85
portamento 129, 27, 127
notedv 36, 24, 85
end

.channel chan_3DC1
ldlayer 0, layer_3DC5
end

.layer layer_3DC5
instr 95
notedv 32, 8, 85
notedv 36, 8, 85
portamento 129, 34, 127
notedv 27, 24, 85
end

.channel chan_3DD5
instr 73
releaserate 180
ldi 20
stio 1

.channel chan_3DDC
ldlayer 0, layer_3E11
ldi 255
call delay_varyingvol
rand 2
stseq 47, layer_3E0A+1
randptr 0x006A, 0x0096
stptrtoseq unk_3E16
ldi 1
ldseq unk_3E16
stseq 0, chan_3DFE+1
ldlayer 0, layer_3E0A

.channel chan_3DFE
ldi 1
call delay_varyingvol
ldi 255
call delay_varyingvol
rjump chan_3DDC

.layer layer_3E0A
transpose 48
notedv 39, 147, 60
end

.layer layer_3E11
ldelay 32000
end

.array unk_3E15
byte 0x00

.array unk_3E16
byte 0x00, 0x00

.channel chan_3E18
ldlayer 0, layer_3E1F
ldlayer 1, layer_398B
end

.layer layer_3E1F
instr 26
notedv 19, 0, 84
end

.channel chan_3E25
ldlayer 0, layer_3E2C
ldlayer 1, layer_3E3C
end

.layer layer_3E2C
instr 46
transpose 48
env envelope_BFAC, 251
portamento 129, 39, 255
notedv 51, 100, 80
end

.layer layer_3E3C
instr 69
env envelope_BFAC, 251
portamento 129, 39, 255
notedv 51, 100, 80
end

.channel chan_3E4A
ldlayer 0, layer_3E4E
end

.layer layer_3E4E
instr 133
env envelope_BF84, 251
portamento 131, 0, 255
notedv 35, 60, 60
end

.channel chan_3E5C
ldlayer 0, layer_2D6E
jump chan_28E1

.channel chan_3E62
ldlayer 0, layer_3E66
end

.layer layer_3E66
instr 57
legato

.layer layer_3E69
notedv 28, 32700, 80
rjump layer_3E69

.channel chan_3E6F
ldlayer 0, layer_3E76
ldlayer 1, layer_3E89
end

.layer layer_3E76
instr 52
env envelope_BFF8, 251
legato
portamento 133, 15, 255

.layer layer_3E81
notedv 27, 100, 55
notedv 15, 100, 55
rjump layer_3E81

.layer layer_3E89
instr 68
env envelope_BFF8, 251
legato
portamento 133, 27, 255

.layer layer_3E94
notedv 39, 50, 65
notedv 27, 50, 65
rjump layer_3E94

.channel chan_3E9C
panweight 48
ldlayer 0, layer_3EA8
ldlayer 1, layer_3EBB
ldlayer 2, layer_3ECE
end

.layer layer_3EA8
instr 130
env envelope_BFF8, 251
legato
portamento 133, 3, 255

.layer layer_3EB3
notedv 10, 45, 40
notedv 3, 45, 40
rjump layer_3EB3

.layer layer_3EBB
instr 68
env envelope_BFF8, 251
legato
portamento 133, 34, 255

.layer layer_3EC6
notedv 46, 90, 65
notedv 34, 90, 65
rjump layer_3EC6

.layer layer_3ECE
instr 52
env envelope_BFF8, 251
legato
portamento 133, 7, 255

.layer layer_3ED9
notedv 19, 180, 55
notedv 7, 180, 55
rjump layer_3ED9

.channel chan_3EE3
ldlayer 0, layer_3EE7
end

.layer layer_3EE7
instr 0
portamento 129, 43, 255
notedv 19, 14, 60
end

.channel chan_3EF1
ldlayer 0, layer_3EFE
ldlayer 1, layer_3EF8
end

.layer layer_3EF8
instr 0
notedv 32, 10, 76
end

.layer layer_3EFE
instr 26
notedv 44, 6, 48
instr 23
notedv 39, 10, 48
end

.channel chan_3F09
ldlayer 0, layer_3F0F
end

.layer layer_3F0D
transpose -6

.layer layer_3F0F
instr 65
releaserate 241
notedv 45, 6, 75
notedv 32, 100, 75
end

.channel chan_3F1A
ldlayer 2, layer_3F5A

.channel chan_3F1D
instr 99
ldi 25
stio 1
panweight 64

.channel chan_3F24
rand 6
stseq 98, layer_3F56
stseq 35, layer_3F4C+2
stseq 97, layer_3F50
rand 3
stseq 0, layer_3F5C+1
ldlayer 0, layer_3F54
ldlayer 1, layer_3F48

.channel chan_3F3E
ldi 1
call delay_varyingvol
testlayer 0
rbeqz chan_3F3E
rjump chan_3F24

.layer layer_3F48
transpose 24
notepan 44

.layer layer_3F4C
portamento 129, 39, 255

.layer layer_3F50
notedv 39, 0, 65
end

.layer layer_3F54
notepan 84

.layer layer_3F56
notedv 39, 0, 65
end

.layer layer_3F5A
instr 101

.layer layer_3F5C
transpose 2
ldelay 185
notedv 39, 70, 45
notedv 41, 200, 60
notedv 39, 72, 69
notedv 38, 82, 50
notedv 40, 250, 59
notedv 37, 180, 53
notedv 36, 100, 65
rjump layer_3F5C

.channel chan_3F7B
gain 25
ldlayer 0, layer_3F81
end

.layer layer_3F81
instr 100
env envelope_C1C4, 251
notedv 27, 506, 110
end

.layer layer_3F8C
instr 100
env envelope_C1C4, 160
end

.channel chan_3F93
ldlayer 0, layer_3F97
end

.layer layer_3F97
instr 47
env envelope_C354, 251
notedv 24, 44, 100
end

.channel chan_3FA1
gain 35
ldlayer 0, layer_3FAD
ldlayer 1, layer_2DCA
ldlayer 2, layer_3FB6
end

.layer layer_3FAD
instr 47
env envelope_C018, 230
jump layer_28F1

.layer layer_3FB6
instr 77
env envelope_BF44, 251
transpose -4
jump layer_28F1

.channel chan_3FC1
ldlayer 0, layer_3FC8
ldlayer 1, layer_3FCD
end

.layer layer_3FC8
transpose 6
jump layer_3AB3

.layer layer_3FCD
transpose 21
jump layer_3AAD

.channel chan_3FD2
ldlayer 0, layer_3FDB
ldlayer 1, layer_3FD9
end

.layer layer_3FD9
transpose 60

.layer layer_3FDB
instr 66
portamento 1, 3, 40
notedv 15, 32700, 100
end

.channel chan_3FE6
ldlayer 0, layer_3FED
ldlayer 1, layer_39AB
end

.layer layer_3FED
instr 77
releaserate 221
portamento 129, 55, 255
notedv 21, 52, 48
end

.channel chan_3FF9
ldlayer 2, layer_3FFF
jump chan_326F

.layer layer_3FFF
instr 66
transpose 48
legato

.layer layer_4004
notedv 15, 32700, 100
rjump layer_4004

.channel chan_400A
instr 103
env envelope_BF30
ldlayer 0, layer_4016
ldlayer 1, layer_401A
end

.layer layer_4016
notedv 36, 0, 100
end

.layer layer_401A
notedv 44, 0, 100
end

.channel chan_401E
instr 103
samplestart 0
cdelay 1
env envelope_BF44
ldlayer 0, layer_402D
ldlayer 1, layer_4031
end

.layer layer_402D
notedv 27, 0, 100
end

.layer layer_4031
notedv 39, 0, 100
end

.channel chan_4035
ldlayer 0, layer_403F
ldlayer 1, layer_4042
ldlayer 2, layer_2DCA
end

.layer layer_403F
ldelay 48
end

.layer layer_4042
instr 47
env envelope_C018, 230
transpose 3
jump layer_28F1

.channel chan_404D
ldlayer 0, layer_4051
end

.layer layer_4051
instr 64
env envelope_C1B4, 251
portamento 129, 7, 40
notedv 3, 230, 100
end

.channel chan_4060
ldlayer 0, layer_2A1A
end

.channel chan_4064
ldlayer 0, layer_4068
end

.layer layer_4068
instr 107
notedv 49, 25, 80
end

.channel chan_406E
ldlayer 0, layer_4072
end

.layer layer_4072
instr 107
transpose 48
notedv 39, 0, 110
end

.channel chan_407A
ldlayer 0, layer_4080
end

.layer layer_407E
transpose -16

.layer layer_4080
instr 4
notedv 41, 8, 90
notedv 36, 20, 90
end

.channel chan_4089
ldlayer 0, layer_408D
end

.layer layer_408D
instr 65
notedv 19, 13, 90
notedv 20, 12, 90

.layer layer_4095
notedvg 22, 11, 90, 16
rjump layer_4095

.channel chan_409B
ldlayer 0, layer_40A2
ldlayer 1, layer_40A7
end

.layer layer_40A2
transpose 4
jump layer_3AB3

.layer layer_40A7
transpose 19
jump layer_3AAD

.channel chan_40AC
ldlayer 0, layer_40B3
ldlayer 1, layer_40B8
end

.layer layer_40B3
transpose 8
jump layer_3AB3

.layer layer_40B8
transpose 23
jump layer_3AAD

.channel chan_40BD
instr 108
call chan_00C7
rbeqz chan_40CA
samplestart 0
cdelay 1
env envelope_C080

.channel chan_40CA
ldlayer 0, layer_40CE
end

.layer layer_40CE
legato
portamento 1, 27, 40

.layer layer_40D3
notedv 44, 32700, 100
rjump layer_40D3

.channel chan_40D9
ldlayer 0, layer_40E0
ldlayer 1, layer_40EE
end

.layer layer_40E0
instr 20
env envelope_BF98, 251
portamento 129, 43, 200
notedv 31, 48, 110
end

.layer layer_40EE
instr 39
portamento 129, 39, 200
notedv 15, 48, 20
end

.channel chan_40F8
ldi 25
stio 1
ldlayer 0, layer_40FF
end

.layer layer_40FF
instr 109
notedv 46, 0, 87
end

.channel chan_4105
ldi 25
stio 1
ldlayer 0, layer_410C
end

.layer layer_410C
instr 109
transpose 24
notedv 44, 0, 100
end

.channel chan_4114
ldlayer 0, layer_4118
end

.layer layer_4118
instr 81
transpose 48
notedv 38, 8, 100
notedv 44, 0, 100
end

.channel chan_4123
ldi 129
stseq 0, layer_413B+1

.channel chan_4129
gain 30
ldlayer 0, layer_4134
ldlayer 1, layer_4132
end

.layer layer_4132
transpose 8

.layer layer_4134
instr 77
env envelope_C080, 251
legato

.layer layer_413B
portamento 129, 39, 255

.layer layer_413F
notedv 48, 600, 110
rjump layer_413F

.channel chan_4145
ldi 130
stseq 0, layer_413B+1
rjump chan_4129

.channel chan_414D
gain 30
ldlayer 0, layer_4158
ldlayer 1, layer_4156
end

.layer layer_4156
transpose 2

.layer layer_4158
instr 110
releaserate 221
legato

.layer layer_415D
notedv 33, 32000, 100
rjump layer_415D

.channel chan_4163
ldlayer 0, layer_4167
end

.layer layer_4167
instr 81
transpose 48
portamento 129, 41, 127
notedv 43, 0, 100
end

.channel chan_4173
ldlayer 0, layer_39F2
end

.channel chan_4177
gain 15
ldlayer 0, layer_4187
ldlayer 1, layer_4183
ldlayer 2, layer_4193
end

.layer layer_4183
instr 47
rjump layer_418B

.layer layer_4187
transpose 42
instr 74

.layer layer_418B
env envelope_BF44, 200
notedv 51, 0, 96
end

.layer layer_4193
instr 74
portamento 129, 39, 255
notedv 15, 50, 96
end

.channel chan_419D
ldi 25
stio 1
ldlayer 0, layer_41A4
end

.layer layer_41A4
instr 109
transpose 48
notedv 34, 0, 100
end

.channel chan_41AC
ldlayer 0, layer_41B3
ldlayer 1, layer_41C7
end

.layer layer_41B3
ldelay 18
call layer_2DE6
ldelay 104
transpose -4
call layer_2DE6
ldelay 99
transpose -6
call layer_2DE6
end

.layer layer_41C7
ldelay 18
instr 103
releaserate 211
notedv 32, 32, 110
notedv 39, 95, 100
notedv 32, 127, 110
notedv 41, 48, 100
notedv 36, 89, 110
notedv 39, 80, 110
end

.channel chan_41E0
ldi 75
stio 1
ldlayer 0, layer_4236
ldlayer 1, layer_4210

.channel chan_41E9
unk_A0 13
rbltz chan_4203
stio 6
ldi 127
subio 6
stseq 0, layer_424E+1
ldi 0
stseq 241, layer_424E
ldi 1
call delay_varyingvol
rjump chan_41E9

.channel chan_4203
ldi 20
stseq 0, layer_424E+1
ldi 0
stseq 205, layer_424E
end

.layer layer_4210
ldelay 40
instr 100
env envelope_C1C0, 160
loop 4
call layer_424E
notedv 43, 14, 42
call layer_424E
notedv 39, 174, 50
loopend
call layer_424E
notedv 43, 14, 42
call layer_424E
notedv 39, 500, 50
end

.layer layer_4236
instr 100
env envelope_C1C4, 160
loop 4
notedv 43, 14, 62
notedv 39, 174, 70
loopend
notedv 43, 14, 62
notedv 39, 500, 70
end

.layer layer_424E
surroundeffect 0
end

.channel chan_4251
ldlayer 0, layer_4258
ldlayer 1, layer_4263
end

.layer layer_4258
ldelay 18
instr 45
notedv 42, 3, 115
notedv 15, 16, 115
end

.layer layer_4263
instr 66
portamento 131, 20, 255
notedv 17, 24, 115
instr 45
notedv 48, 3, 115
notedv 31, 6, 115
end

.channel chan_4275
ldlayer 0, layer_427E
ldlayer 1, layer_4289
jump chan_41E9

.layer layer_427E
call layer_3F8C
notedv 43, 14, 82
notedv 39, 506, 90
end

.layer layer_4289
ldelay 40
instr 100
env envelope_C1C0, 160
call layer_424E
notedv 43, 14, 52
call layer_424E
notedv 39, 506, 60
end

.channel chan_429F
ldlayer 0, layer_42A3
end

.layer layer_42A3
instr 97
loop 2
portamento 129, 36, 127
notedv 43, 24, 100
loopend
end

.channel chan_42B0
ldlayer 0, layer_42B4
end

.layer layer_42B4
instr 97
loop 2
portamento 129, 56, 127
notedv 51, 24, 100
loopend
end

.channel chan_42C1
instr 66
panweight 64
ldlayer 1, layer_42CC
ldlayer 0, layer_42D4
end

.layer layer_42CC
portamento 131, 10, 255
notedv 15, 32, 96
end

.layer layer_42D4
instr 19
env envelope_BF44, 127
portamento 131, 37, 200
noteldv 30, 79, 85
end

.channel chan_42E3
ldlayer 0, layer_42E7
end

.layer layer_42E7
instr 66
env envelope_BF44, 127
portamento 129, 15, 127
notedv 20, 96, 100
end

.channel chan_42F5
ldi 30
stio 1
ldlayer 0, layer_4302
rand 6
stseq 17, layer_4304+1
end

.layer layer_4302
instr 107

.layer layer_4304
notedv 49, 20, 80
call layer_3EE7
end

.channel chan_430B
ldlayer 0, layer_4312
ldlayer 1, layer_431E
end

.layer layer_4312
instr 66
portamento 131, 15, 127
notedv 3, 200, 85
rjump layer_4312

.layer layer_431E
instr 51

.layer layer_4320
notedv 26, 32000, 72
rjump layer_4320

.channel chan_4326
gain 30
ldlayer 0, layer_4331
ldlayer 1, layer_432F
end

.layer layer_432F
transpose 2

.layer layer_4331
instr 110
releaserate 221
notedv 34, 200, 100
end

.channel chan_433A
ldlayer 0, layer_433E
end

.layer layer_433E
instr 62
releaserate 244
notedv 34, 15, 115
end

.channel chan_4346
ldlayer 0, layer_434A
end

.layer layer_434A
instr 107
transpose 48
portamento 129, 39, 224
notedv 32, 48, 100
end

.channel chan_4356
ldlayer 1, layer_4369
ldlayer 0, layer_4363
ldlayer 2, layer_438E
ldi 50
stio 1
end

.layer layer_4363
instr 15
transpose 42
rjump layer_436B

.layer layer_4369
instr 60

.layer layer_436B
releaserate 221
env envelope_BF54, 251
legato
portamento 133, 60, 255
notedv 36, 102, 80

.layer layer_4379
notedv 43, 38, 80
notedv 48, 67, 80
notedv 41, 32, 80
notedv 34, 120, 80
notedv 32, 152, 80
ldelay 100
end
rjump layer_4379

.layer layer_438E
instr 127
releaserate 221
notedv 7, 0, 80
end

.channel chan_4396
instr 52
ldlayer 0, layer_43B9
ldlayer 1, layer_43C3
rand 50
stseq 0, layer_43B9+1
rand 3
stseq 114, layer_43BF
stseq 114, layer_43C9
rand 12
stseq 6, layer_43BF+1
stseq 6, layer_43C9+1
end

.layer layer_43B9
bendfine 0
portamento 129, 51, 32

.layer layer_43BF
notedv 39, 14, 90
end

.layer layer_43C3
instr 74
env envelope_BFF8, 240

.layer layer_43C9
notedv 50, 10, 25
end

.channel chan_43CD
ldlayer 0, layer_29C5
ldlayer 1, layer_29DA
end

.channel chan_43D4
instr 24
ldlayer 0, layer_43DA
end

.layer layer_43DA
transpose 48
notedv 53, 12, 95
notedv 55, 12, 95
notedv 55, 12, 95
notedv 55, 12, 95
notedv 55, 12, 95
notedv 55, 48, 95
end

.layer layer_43EF
transpose 48
notedv 50, 11, 95
notedv 55, 10, 95
notedv 50, 13, 95
notedv 50, 12, 95
notedv 50, 14, 95
notedv 50, 48, 95
end

.channel chan_4404
instr 24
ldlayer 0, layer_43EF
end

.channel chan_440A
ldlayer 0, layer_441C
ldlayer 1, layer_4414
ldlayer 2, layer_4426
end

.layer layer_4414
instr 103
transpose 48
notedv 32, 0, 110
end

.layer layer_441C
instr 8
env envelope_C15C, 245
notedv 27, 0, 85
end

.layer layer_4426
instr 68
env envelope_BFAC, 251
transpose 36
notedv 48, 100, 32
end

.channel chan_4432
gain 32
call chan_3B9C
ldlayer 3, layer_2E86
end

.channel chan_443B
ldlayer 0, layer_4444
ldlayer 1, layer_4442
end

.layer layer_4442
transpose 3

.layer layer_4444
unk_F0 4096
instr 77
env envelope_C080, 211
legato

.layer layer_444E
notedv 46, 200, 95
rjump layer_444E

.channel chan_4454
ldi 50

.channel chan_4456
stseq 0, layer_446E+1
stseq 0, layer_4476+1
ldi 30
stio 1
ldlayer 0, layer_4468
ldlayer 1, layer_4474
end

.layer layer_4468
instr 87
env envelope_BF98, 251

.layer layer_446E
transpose 48
notedv 24, 5, 93
end

.layer layer_4474
instr 41

.layer layer_4476
transpose 48
notedv 24, 5, 78
end

.channel chan_447C
ldi 49
rjump chan_4456

.channel chan_4480
ldlayer 0, layer_4487
ldlayer 1, layer_3EE7
end

.layer layer_4487
instr 71
portamento 130, 27, 255
notedv 3, 10, 75
end

.channel chan_4491
ldlayer 0, layer_4498
ldlayer 1, layer_3EE7
end

.layer layer_4498
instr 71
portamento 130, 27, 255
notedv 3, 5, 75
portamento 130, 22, 255
notedv 3, 10, 75
end

.channel chan_44A9
ldlayer 0, layer_44AD
end

.layer layer_44AD
instr 74
notedv 30, 3, 85
end

.channel chan_44B3
ldlayer 0, layer_44B7
end

.layer layer_44B7
instr 41
notedv 52, 0, 100
end

.channel chan_44BD
ldlayer 0, layer_096E
end

.channel chan_44C1
gain 45
ldlayer 0, layer_44C7
end

.layer layer_44C7
transpose -8
jump layer_0736

.channel chan_44CC
ldi 0
stseq 34, layer_44E5+2
stseq 105, layer_44E9

.channel chan_44D6
ldlayer 0, layer_44DD
ldlayer 1, layer_44E3
end

.layer layer_44DD
instr 77
transpose 4
rjump layer_44E5

.layer layer_44E3
instr 54

.layer layer_44E5
portamento 129, 34, 64

.layer layer_44E9
notedv 41, 192, 85

.layer layer_44ED
ldelay 127
rjump layer_44ED

.channel chan_44F1
ldi 0
stseq 41, layer_44E5+2
stseq 98, layer_44E9
rjump chan_44D6

.channel chan_44FD
ldlayer 0, layer_4505
vibfreq 255
vibdepth 50
end

.layer layer_4505
instr 108
transpose 48
notedv 41, 0, 75
end

.channel chan_450D
ldlayer 0, layer_4511
end

.layer layer_4511
instr 24
env envelope_C124, 235
portamento 129, 50, 96
notedv 44, 120, 55
end

.channel chan_451F
ldlayer 0, layer_4523
end

.layer layer_4523
instr 24
env envelope_C124, 235
portamento 129, 58, 128
notedv 55, 48, 87
end

.channel chan_4531
ldlayer 0, layer_4535
end

.layer layer_4535
instr 20
env envelope_BF98, 251
portamento 129, 24, 136
notedv 36, 72, 100
end

.channel chan_4543
ldlayer 0, layer_454A
ldlayer 1, layer_456E
end

.layer layer_454A
instr 24

.layer layer_454C
env envelope_C00C, 221
transpose 0
call layer_4566
transpose 2
call layer_4566
transpose 4
call layer_4566
transpose 6

.layer layer_4561
call layer_4566
rjump layer_4561

.layer layer_4566
portamento 129, 42, 255
notedv 54, 22, 75
end

.layer layer_456E
instr 69
rjump layer_454C

.channel chan_4572
ldlayer 0, layer_4579
ldlayer 1, layer_4582
end

.layer layer_4579
ldelay 6
legato
instr 7
notedv 22, 24, 80
end

.layer layer_4582
instr 40
notedv 15, 12, 72
end

.channel chan_4588
ldlayer 0, layer_4595
ldlayer 1, layer_458F
end

.layer layer_458F
instr 63
notedv 38, 0, 104
end

.layer layer_4595
instr 21
transpose 48
notedv 46, 0, 99
end

.channel chan_459D
panweight 0
jump chan_31EE

.channel chan_45A2
ldlayer 0, layer_45A6
end

.layer layer_45A6
instr 47
env envelope_BFAC, 251
notedv 27, 80, 100
end

.channel chan_45B0
ldlayer 0, layer_45BA
ldlayer 1, layer_45C9
ldlayer 2, layer_45D7
end

.layer layer_45BA
instr 66
transpose 48
legato
portamento 133, 12, 10

.layer layer_45C3
notedv 18, 500, 100
rjump layer_45C3

.layer layer_45C9
instr 54
portamento 129, 15, 255
notedv 21, 20, 80

.layer layer_45D2
notedv 23, 18, 95
rjump layer_45D2

.layer layer_45D7
instr 77
legato
portamento 133, 30, 10

.layer layer_45DE
notedv 36, 500, 110
rjump layer_45DE

.channel chan_45E4
ldlayer 0, layer_2A07
ldlayer 1, layer_2D85
ldlayer 2, layer_45F0
end

.array unk_45EE
byte 0xC2, 0xFE

.layer layer_45F0
instr 63
env envelope_C034, 235
notedv 16, 6, 100
notedv 11, 0, 100
end

.channel chan_45FD
instr 66
releaserate 221
ldlayer 0, layer_460B
ldlayer 1, layer_4616
ldlayer 2, layer_461F
end

.layer layer_460B
transpose 48
portamento 129, 24, 255
notedv 18, 200, 100
end

.layer layer_4616
portamento 129, 24, 255
notedv 18, 200, 100
end

.layer layer_461F
instr 77
releaserate 221
portamento 129, 30, 10
notedv 36, 200, 110
end

.channel chan_462C
ldlayer 0, layer_4635
ldlayer 2, layer_463D
end

.layer layer_4633
transpose -2

.layer layer_4635
instr 65
releaserate 221
notedv 15, 0, 50
end

.layer layer_463D
instr 77
releaserate 160
notedv 43, 50, 75
end

.channel chan_4645
ldlayer 0, layer_4633
ldlayer 2, layer_463D
end

.array unk_464C
byte 0xF4, 0xE5

.channel chan_464E
ldlayer 0, layer_4655
ldlayer 2, layer_463D
end

.layer layer_4655
transpose -4
rjump layer_4635
rjump layer_4633

.channel chan_465B
instr 54
env envelope_BFF8
ldlayer 0, layer_466B
ldlayer 1, layer_4667
end

.layer layer_4667
instr 77
transpose 22

.layer layer_466B
legato
portamento 129, 19, 175

.layer layer_4670
notedv 24, 96, 115
rjump layer_4670

.channel chan_4675
ldlayer 0, layer_468D
ldlayer 1, layer_467C
end

.layer layer_467C
instr 12
env envelope_C080, 225
legato
portamento 129, 62, 255

.layer layer_4687
notedv 51, 1000, 96
rjump layer_4687

.layer layer_468D
instr 35

.layer layer_468F
env envelope_C080, 225
portamento 129, 44, 255
notedv 17, 185, 96
portamento 129, 51, 255
notedv 24, 200, 96
rjump layer_468F

.channel chan_46A5
ldlayer 0, layer_46AF
ldlayer 1, layer_29F0
ldlayer 2, layer_3D6D
end

.layer layer_46AF
ldelay 4
instr 47
env envelope_BF30, 251
portamento 129, 53, 255
notedv 41, 12, 110
notedv 32, 100, 110
end

.channel chan_46C2
ldi 90
stseq 0, layer_46F4+3
ldlayer 0, layer_46E9
ldlayer 1, layer_46E5
ldlayer 2, layer_46FA

.channel chan_46D1
call set_io_params
call chan_0065
rbeqz chan_46D1
ldlayer 0, layer_4720
ldlayer 1, layer_471C
ldlayer 2, layer_472E
delay 120
end

.layer layer_46E5
stereo 20
transpose -3

.layer layer_46E9
instr 77
env envelope_C080, 211
legato
portamento 129, 43, 255

.layer layer_46F4
notedv 46, 200, 90
rjump layer_46F4

.layer layer_46FA
ldelay 100
call layer_4738
notedv 15, 407, 84
ldelay 200

.layer layer_4706
notedv 17, 317, 84
ldelay 257
notedv 22, 111, 80
ldelay 294
notedv 19, 297, 68
ldelay 184
rjump layer_4706

.layer layer_471C
stereo 20
transpose -3

.layer layer_4720
instr 77
env envelope_C080, 170
portamento 129, 44, 255
notedv 39, 120, 80
end

.layer layer_472E
instr 47
env envelope_C094, 200
notedv 10, 120, 90
end

.layer layer_4738
instr 47
env envelope_C094, 221
end

.channel chan_473F
gain 20
ldlayer 0, layer_4756
ldlayer 1, layer_4748
end

.layer layer_4748
instr 47
env envelope_BF98, 251
portamento 129, 43, 144
notedv 14, 32, 110
end

.layer layer_4756
instr 65
env envelope_BF98, 251
notedv 36, 58, 110
end

.channel chan_4760
ldlayer 0, layer_4767
ldlayer 1, layer_4771
end

.layer layer_4767
instr 67
portamento 129, 16, 127
notedv 53, 64, 110
end

.layer layer_4771
instr 58
portamento 129, 42, 255
notedv 40, 64, 96
end

.channel chan_477B
ldlayer 0, layer_47A3
ldlayer 1, layer_4794
ldlayer 2, layer_4785
end

.layer layer_4785
instr 41
releaserate 211
notedv 39, 8, 110
instr 21
transpose 48
notedv 32, 0, 90
end

.layer layer_4794
instr 47
releaserate 211
notedv 27, 8, 110
instr 21
transpose 48
notedv 43, 24, 96
end

.layer layer_47A3
instr 46
env envelope_BFAC, 251
transpose 36
notedv 53, 80, 40
end

.channel chan_47AF
ldlayer 0, layer_47B3
end

.layer layer_47B3
instr 74
legato
portamento 129, 39, 255

.layer layer_47BA
notedv 44, 0, 85
rjump layer_47BA

.channel chan_47BF
ldlayer 0, layer_47C6
ldlayer 1, layer_47D0
end

.layer layer_47C6
instr 72
portamento 129, 21, 255
notedv 34, 84, 96
end

.layer layer_47D0
instr 39
portamento 129, 32, 127
notedv 36, 52, 64
end

.channel chan_47DA
ldi 40
stio 1
ldlayer 0, layer_47EC
ldlayer 1, layer_47EA
rand 117
stseq 11, layer_4806+1
end

.layer layer_47EA
ldelay 10

.layer layer_47EC
instr 114
transpose 20
env envelope_BF74, 251
legato
portamento 133, 22, 255
notedv 27, 40, 62
notedv 27, 127, 62
notedv 23, 40, 62
nolegato
ldelay 214

.layer layer_4806
ldelay 100
end

.channel chan_4809
ldi 30
stio 1
ldlayer 0, layer_4810
end

.layer layer_4810
instr 114
transpose 20
env envelope_BF74, 251
legato
portamento 133, 24, 255
notedv 28, 10, 85
notedv 25, 70, 85
notedv 17, 148, 85
end

.channel chan_4828
gain 10
panweight 48
ldlayer 0, layer_4835
ldlayer 1, layer_3888
end

.layer layer_4833
transpose 4

.layer layer_4835
instr 77
releaserate 192
portamento 129, 0, 255
notedv 27, 18, 92
instr 65
env envelope_C0D0, 245
notedv 19, 100, 70
end

.channel chan_484A
call chan_3117
ldlayer 1, layer_4444
end

.channel chan_4851
gain 35
ldi 60
panweight 0
stseq 0, layer_46F4+3
ldlayer 0, layer_46E9
ldlayer 1, layer_46E5
ldlayer 2, layer_4865
end

.layer layer_4865
ldelay 100
call layer_4738
notedv 15, 407, 84

.layer layer_486E
notedv 17, 317, 84
notedv 22, 111, 80
notedv 19, 297, 68
rjump layer_486E

.channel chan_487B
ldlayer 0, layer_487F
end

.layer layer_487F
instr 20
env envelope_BF98, 251
portamento 129, 31, 200
notedv 19, 48, 110
end

.channel chan_488D
ldlayer 0, layer_4891
end

.layer layer_4891
instr 78
notedv 39, 6, 100
portamento 129, 32, 127
notedv 40, 26, 100
end

.channel chan_489E
ldlayer 0, layer_48A5
ldlayer 1, layer_48B0
end

.layer layer_48A5
instr 27

.layer layer_48A7
portamento 129, 29, 255
notedv 17, 13, 48
rjump layer_48A7

.layer layer_48B0
instr 24
legato
portamento 133, 19, 255

.layer layer_48B7
notedv 24, 55, 65
notedv 19, 10, 65
rjump layer_48B7

.channel chan_48BF
ldlayer 0, layer_48C6
ldlayer 1, layer_431E
end

.layer layer_48C6
instr 108
legato
portamento 1, 22, 127

.layer layer_48CD
notedv 34, 32000, 115
rjump layer_48CD

.channel chan_48D3
ldlayer 0, layer_48DA
ldlayer 1, layer_31F9
end

.layer layer_48DA
transpose -8
jump layer_320B

.channel chan_48DF
gain 15
ldlayer 0, layer_48E5
end

.layer layer_48E5
instr 117
notedv 39, 0, 127
end

.channel chan_48EB
ldlayer 0, layer_39A9
ldlayer 1, layer_48F2
end

.layer layer_48F2
instr 63
transpose 48
releaserate 245
notedv 19, 0, 80
end

.channel chan_48FC
instr 57
samplestart 0
cdelay 1
ldlayer 0, layer_490B
ldlayer 1, layer_4912
ldlayer 2, layer_491F
end

.layer layer_490B
releaserate 245
notedv 28, 152, 60
end

.layer layer_4912
instr 66
env envelope_BF20, 221
transpose 48
notedv 21, 134, 88
end

.layer layer_491F
instr 22
notedv 13, 0, 53
end

.channel chan_4925
gain 40
ldi 75
panweight 0
stseq 0, layer_46F4+3
ldlayer 0, layer_46E9
ldlayer 1, layer_494E
ldlayer 2, layer_4939
end

.layer layer_4939
ldelay 40
call layer_4738
notedv 19, 217, 94

.layer layer_4942
notedv 24, 80, 78
notedv 20, 172, 90
notedv 26, 112, 85
rjump layer_4942

.layer layer_494E
stereo 20
transpose 2
jump layer_46E9

.channel chan_4955
gain 15
ldlayer 0, layer_495B
end

.layer layer_495B
instr 117
env envelope_BF98, 251
notedv 27, 48, 127
end

.channel chan_4965
ldlayer 0, layer_4969
end

.layer layer_4969
instr 12
env envelope_C054, 248
portamento 129, 32, 255
notedv 8, 127, 60
end

.channel chan_4977
ldlayer 0, layer_497B
end

.layer layer_497B
instr 11
env envelope_BF84, 250
notedv 47, 8, 110
notedv 29, 0, 92
end

.channel chan_4988
ldlayer 0, layer_498C
end

.layer layer_498C
instr 78
notedv 46, 3, 100
portamento 129, 53, 127
notedv 39, 23, 90
end

.channel chan_4999
ldlayer 0, layer_499D
end

.layer layer_499D
instr 13
notedv 39, 48, 80
end

.channel chan_49A3
gain 20
ldlayer 0, layer_49AC
ldlayer 1, layer_49B8
end

.layer layer_49AC
instr 77
releaserate 221
portamento 129, 47, 80
notedv 41, 48, 110
end

.layer layer_49B8
instr 47
releaserate 221
portamento 129, 29, 144
notedv 20, 48, 60
end

.channel chan_49C4
gain 20
ldlayer 0, layer_49CD
ldlayer 1, layer_49D7
end

.layer layer_49CD
instr 77
env envelope_BF84, 221
notedv 42, 96, 117
end

.layer layer_49D7
instr 47
releaserate 221
portamento 129, 27, 144
notedv 15, 48, 79
end

.channel chan_49E3
gain 35
ldlayer 0, layer_49EC
ldlayer 1, layer_49F7
end

.layer layer_49EC
instr 77
env envelope_BF44, 221
notedv 40, 200, 120
end

.layer layer_49F7
instr 47
releaserate 221
portamento 129, 22, 144
notedv 10, 48, 89
end

.channel chan_4A03
ldlayer 0, layer_4A07
end

.layer layer_4A07
instr 107
transpose 48
notedv 43, 9, 110
notedv 46, 8, 110
notedv 48, 5, 110
notedv 46, 0, 110
end

.channel chan_4A18
panweight 48
ldlayer 0, layer_4A24
ldlayer 1, layer_4A35
ldlayer 2, layer_4A33
end

.layer layer_4A24
instr 77
portamento 133, 41, 255
notedv 48, 600, 95
notedv 36, 1080, 95
end

.layer layer_4A33
ldelay 42

.layer layer_4A35
instr 51
transpose 48
env envelope_C190, 220
legato
portamento 129, 20, 255
notedv 36, 300, 92
portamento 133, 39, 255
notedv 44, 300, 105
notedv 36, 120, 92
notedv 32, 960, 92
end

.channel chan_4A56
ldlayer 0, layer_4A5A
end

.layer layer_4A5A
instr 107
portamento 133, 48, 53
notedv 43, 10, 80
notedv 50, 12, 80
notedv 41, 8, 80
notedv 42, 0, 80
end

.channel chan_4A6D
ldlayer 1, layer_4A74
ldlayer 0, layer_4A84
end

.layer layer_4A74
instr 72
env envelope_C1D8, 251
legato
portamento 133, 24, 200
notedv 8, 1800, 105
end

.layer layer_4A84
instr 13
env envelope_C1D8, 251
legato
portamento 133, 24, 255

.layer layer_4A8F
notedv 31, 600, 75
rjump layer_4A8F

.channel chan_4A95
instr 68
ldlayer 0, layer_2F74
ldlayer 1, layer_2F65
ldlayer 2, layer_2F91
ldi 112
call delay_varyingvol
ldi 22
call delay_varyingvol
ldlayer 0, layer_2F37
ldlayer 1, layer_2F48
ldlayer 2, layer_4ABB
ldlayer 3, layer_4AB7
end

.layer layer_4AB7
transpose 52
rjump layer_4ABD

.layer layer_4ABB
transpose 46

.layer layer_4ABD
instr 78
portamento 129, 23, 255
notedv 38, 44, 100
end

.channel chan_4AC7
ldlayer 0, layer_4AE7
ldi 6
call delay_varyingvol
ldlayer 1, layer_4AF0

.channel chan_4AD2
ldio 6
sub 255
rbeqz chan_4AD8
ldio 6

.channel chan_4AD8
stseq 32, layer_4AFF+1
stseq 32, layer_4B07+1
ldi 32
call delay_varyingvol
rjump chan_4AD2

.layer layer_4AE7
instr 75
legato

.layer layer_4AEA
notedv 24, 32000, 86
rjump layer_4AEA

.layer layer_4AF0
unk_F0 16384

.layer layer_4AF3
call layer_4AFB
call layer_4B03
rjump layer_4AF3

.layer layer_4AFB
instr 76
transpose 0

.layer layer_4AFF
notedv 24, 32, 84
end

.layer layer_4B03
instr 54
transpose 48

.layer layer_4B07
notedv 18, 32, 100
end

.channel chan_4B0B
ldlayer 0, layer_4AE7
ldi 6
call delay_varyingvol
ldlayer 1, layer_4B18
rjump chan_4AD2

.layer layer_4B18
unk_F0 16384

.layer layer_4B1B
call layer_4B03
call layer_4AFB
rjump layer_4B1B

.channel chan_4B23
ldlayer 0, layer_4B49
ldi 6
call delay_varyingvol
ldlayer 1, layer_4B54

.channel chan_4B2E
ldio 6
sub 255
rbeqz chan_4B34
ldio 6

.channel chan_4B34
stseq 32, layer_4B58+1
unk_A7 193
stseq 16, layer_4B5F+1
stseq 16, layer_4B64+1
ldi 32
call delay_varyingvol
rjump chan_4B2E

.layer layer_4B49
instr 75
portamento 131, 27, 255

.layer layer_4B4F
notedv 24, 64, 86
rjump layer_4B4F

.layer layer_4B54
instr 54
transpose 48

.layer layer_4B58
notedv 18, 32, 100
instr 32
transpose 0

.layer layer_4B5F
notedv 24, 16, 68
instr 26

.layer layer_4B64
notedv 5, 16, 68
ldelay 16
rjump layer_4B54

.channel chan_4B6B
ldlayer 0, layer_4B72
ldlayer 1, layer_4B77
end

.layer layer_4B72
transpose -5
jump layer_280B

.layer layer_4B77
instr 29
portamento 131, 19, 100

.layer layer_4B7D
notedv 6, 64, 88
rjump layer_4B7D

.channel chan_4B82
ldlayer 0, layer_3F0D
ldlayer 1, layer_4B89
end

.layer layer_4B89
instr 54
transpose 48
notedv 15, 96, 95
end

.channel chan_4B91
ldlayer 0, layer_4B98
ldlayer 1, layer_4BA3
end

.layer layer_4B98
instr 19
env envelope_C1E4, 221
notedv 27, 500, 100
end

.layer layer_4BA3
instr 51
env envelope_BF54, 221
transpose 48
notedv 27, 500, 100
end

.channel chan_4BB0
ldlayer 0, layer_4BB7
ldlayer 1, layer_4BC2
end

.layer layer_4BB7
instr 51
transpose 48
legato

.layer layer_4BBC
notedv 50, 32700, 90
rjump layer_4BBC

.layer layer_4BC2
instr 51
legato

.layer layer_4BC5
notedv 43, 32700, 48
rjump layer_4BC5

.channel chan_4BCB
gain 25
ldlayer 0, layer_4BD1
end

.layer layer_4BD1
instr 118
legato

.layer layer_4BD4
notedv 21, 32000, 110
rjump layer_4BD4

.channel chan_4BDA
ldlayer 0, layer_4BE1
ldlayer 1, layer_1314
end

.layer layer_4BE1
instr 2
notedv 36, 8, 95
instr 3
portamento 129, 39, 127
notedv 62, 24, 100
end

.channel chan_4BF0
ldlayer 0, layer_3EE7
ldlayer 1, layer_4BF7
end

.layer layer_4BF7
instr 2
portamento 129, 50, 127
notedv 34, 8, 95
end

.channel chan_4C01
instr 54
env envelope_BFF8
ldlayer 0, layer_4C11
ldlayer 1, layer_4C0D
end

.layer layer_4C0D
instr 77
transpose 22

.layer layer_4C11
legato
portamento 129, 24, 175

.layer layer_4C16
notedv 34, 96, 115
rjump layer_4C16

.channel chan_4C1B
ldlayer 0, layer_4C26
ldlayer 1, layer_4C2F
vibfreq 80
vibdepth 16
end

.layer layer_4C26
instr 68
legato

.layer layer_4C29
notedv 62, 32000, 74
rjump layer_4C29

.layer layer_4C2F
instr 64
env envelope_C070, 245
portamento 131, 3, 240

.layer layer_4C39
notedv 9, 48, 66
rjump layer_4C39

.channel chan_4C3E
panweight 112
ldlayer 0, layer_4C8C
ldlayer 1, layer_4C94

.channel chan_4C46
ldi 40
call delay_varyingvol
rand 80
stseq 20, layer_4CA5+1
rand 10
stseq 5, layer_4CAC+1
rand 6
stseq 16, layer_4CAE+1
ldi 40
call delay_varyingvol
rand 5
stseq 5, layer_4CBB+1
rand 6
stseq 20, layer_4CBD+1
rand 6
stseq 84, layer_4CC4
ldi 20
call delay_varyingvol
rand 127
stseq 0, layer_4CA8+1
ldi 20
call delay_varyingvol
rand 127
stseq 0, layer_4CB3+1
rjump chan_4C46

.layer layer_4C8C
call layer_4CA8
call layer_4CA5
rjump layer_4C8C

.layer layer_4C94
loop 5
call layer_4CA5
call layer_4CB3
loopend
call layer_4CA5
call layer_4CC2
rjump layer_4C94

.layer layer_4CA5
ldelay 100
end

.layer layer_4CA8
notepan 64
instr 38

.layer layer_4CAC
loop 5

.layer layer_4CAE
notedv 46, 20, 100
loopend
end

.layer layer_4CB3
notepan 64
instr 36
env envelope_BF30, 240

.layer layer_4CBB
loop 10

.layer layer_4CBD
notedv 44, 24, 100
loopend
end

.layer layer_4CC2
instr 63

.layer layer_4CC4
notedv 36, 200, 110
end

.channel chan_4CC9
ldlayer 0, layer_4CCD
end

.layer layer_4CCD
instr 75
legato
portamento 129, 15, 48

.layer layer_4CD4
notedv 19, 500, 100
rjump layer_4CD4
instr 77
env envelope_BFE4, 247
notedv 48, 10, 95
notedv 36, 6, 95
notedv 50, 8, 95
notedv 38, 5, 95

.layer layer_4CEC
notedv 51, 5, 95
notedv 39, 3, 95
rjump layer_4CEC

.channel chan_4CF4
ldlayer 0, layer_36A5
ldlayer 1, layer_35D3
ldlayer 2, layer_36A7
end

.channel chan_4CFE
ldlayer 0, layer_4D02
end

.layer layer_4D02
instr 66
portamento 129, 24, 255
notedv 17, 20, 100
end

.channel chan_4D0C
ldlayer 0, layer_4D10
end

.layer layer_4D10
instr 66
portamento 130, 24, 255
notedv 17, 20, 100
end

.channel chan_4D1A
ldlayer 0, layer_4D2A
ldlayer 1, layer_4D3B
ldlayer 2, layer_4D48

.channel chan_4D23
panweight 64
vibfreq 200
vibdepth 16
end

.layer layer_4D2A
transpose 24

.layer layer_4D2C
instr 68
env envelope_C168, 251
legato

.layer layer_4D33
notedv 45, 32000, 100
rjump layer_4D33

.layer layer_4D39
transpose -4

.layer layer_4D3B
instr 129
portamento 131, 9, 255

.layer layer_4D41
notedv 21, 48, 48
rjump layer_4D41

.layer layer_4D46
transpose -4

.layer layer_4D48
instr 42
env envelope_C080, 251
legato

.layer layer_4D4F
notedv 21, 32000, 58
rjump layer_4D4F

.channel chan_4D55
ldlayer 0, layer_4D63
ldlayer 1, layer_4D75
ldlayer 2, layer_4D86
vibfreq 255
vibdepth 20
end

.layer layer_4D63
instr 68
env envelope_C0C0, 251
legato
transpose 36
portamento 129, 0, 255
notedv 60, 480, 110
end

.layer layer_4D75
instr 129
env envelope_C0C0, 251
transpose 24
portamento 129, 0, 255
notedv 60, 480, 75
end

.layer layer_4D86
instr 74
env envelope_C0C0, 251
legato
portamento 129, 3, 255
notedv 51, 480, 116
end

.channel chan_4D96
panweight 64
ldlayer 0, layer_4DEF
ldlayer 1, layer_4DE7
ldi 80
stseq 0, layer_2EB1+3
ldlayer 2, layer_2EA4

.channel chan_4DA7
rand 59
stseq 6, layer_4DF8+1
unk_A7 193
stseq 3, chan_4DE0+1
rand 59
and 1
rbeqz chan_4DBF
rand 59
sub 255
rjump chan_4DC1

.channel chan_4DBF
rand 59

.channel chan_4DC1
unk_A7 193
stseq 3, chan_4DC7+1

.channel chan_4DC7
ldi 32
call delay_varyingvol
rand 12
subio 6
rbeqz chan_4DD3
rjump chan_4DD9

.channel chan_4DD3
rand 12
sub 255
rjump chan_4DDB

.channel chan_4DD9
rand 12

.channel chan_4DDB
stio 6
stseq 103, layer_4DF8

.channel chan_4DE0
ldi 32
call delay_varyingvol
rjump chan_4DA7

.layer layer_4DE7
transpose 60
notepan 54
instr 15
rjump layer_4DF3

.layer layer_4DEF
instr 60
notepan 74

.layer layer_4DF3
legato
portamento 133, 39, 255

.layer layer_4DF8
notedv 39, 100, 50
rjump layer_4DF8

.channel chan_4DFD
gain 32
ldlayer 0, layer_4E06
ldlayer 1, layer_4E0E
end

.layer layer_4E06
instr 70
transpose 48
notedv 21, 25, 75
end

.layer layer_4E0E
instr 15
legato
portamento 129, 39, 255
notedv 26, 32, 120
end

.channel chan_4E19
ldlayer 0, layer_4E1D
end

.layer layer_4E1D
instr 114
env envelope_BF74, 231

.layer layer_4E23
notedv 48, 192, 104
notedv 44, 96, 88
notevg 41, 78, 0
notevg 44, 78, 0
notevg 48, 94, 0
notedv 53, 192, 100
call layer_4E89
call layer_4E89
rjump layer_4E23

.channel chan_4E3F
ldlayer 0, layer_4E44
rjump chan_4E75

.layer layer_4E44
instr 114
env envelope_BF74, 231

.layer layer_4E4A
portamento 131, 42, 255
notedv 44, 28, 84
notedvg 36, 76, 104, 127
portamento 132, 46, 255
notedv 43, 21, 97
notedv 39, 68, 76
notedvg 41, 91, 85, 24
portamento 129, 46, 127
notedv 39, 114, 93
notedv 41, 76, 77
call layer_4E89
call layer_4E89
rjump layer_4E4A

.channel chan_4E75
ldi 15
stio 1

.channel chan_4E78
rand 96
stseq 32, chan_4E82+1
stseq 32, layer_4E89+1

.channel chan_4E82
ldi 127
call delay_varyingvol
rjump chan_4E78

.layer layer_4E89
ldelay 127
end

.channel chan_4E8C
ldlayer 0, layer_4E91
rjump chan_4E75

.layer layer_4E91
instr 114
env envelope_BF74, 231

.layer layer_4E97
portamento 129, 48, 255
notedv 44, 58, 84
portamento 131, 44, 221
notedv 38, 21, 97
notedv 50, 44, 76
portamento 131, 46, 24
notedv 44, 23, 93
notedv 39, 31, 77
notedv 36, 51, 77
call layer_4E89
call layer_4E89
rjump layer_4E97

.channel chan_4EBD
ldlayer 0, layer_4EC2
rjump chan_4E75

.layer layer_4EC2
instr 114
env envelope_BF74, 231

.layer layer_4EC8
portamento 129, 42, 226
notedv 44, 111, 84
portamento 129, 38, 255
notedv 36, 21, 84
notedv 32, 27, 84
portamento 129, 41, 214
notedv 46, 127, 84
call layer_4E89
call layer_4E89
rjump layer_4EC8

.channel chan_4EE8
instr 54
env envelope_BFF8
ldlayer 0, layer_4EF8
ldlayer 1, layer_4EF4
end

.layer layer_4EF4
instr 77
transpose 22

.layer layer_4EF8
legato
portamento 129, 19, 255

.layer layer_4EFD
notedv 36, 192, 115
rjump layer_4EFD

.channel chan_4F03
instr 54
env envelope_BFF8
ldlayer 0, layer_4F13
ldlayer 1, layer_4F0F
end

.layer layer_4F0F
instr 77
transpose 22

.layer layer_4F13
legato
portamento 129, 36, 255

.layer layer_4F18
notedv 19, 192, 115
rjump layer_4F18

.channel chan_4F1E
call chan_35FA
ldlayer 0, layer_4F2B
ldlayer 1, layer_4F36
ldlayer 2, layer_4F41
end

.layer layer_4F2B
instr 46
portamento 129, 55, 255
notedv 27, 576, 95
end

.layer layer_4F36
instr 77
portamento 129, 55, 231
notedv 39, 576, 88
end

.layer layer_4F41
instr 47
env envelope_C054, 231
portamento 129, 51, 255
notedv 20, 576, 102
end

.channel chan_4F50
gain 20
ldlayer 2, layer_4F61
ldlayer 1, layer_3A2A
ldi 88
stseq 0, chan_30CB+1
jump chan_30AB

.layer layer_4F61
instr 17
env envelope_C094, 251
portamento 129, 3, 255
notedv 27, 960, 115
end

.channel chan_4F70
panweight 64
ldlayer 0, layer_4F7C
ldlayer 1, layer_4F89
ldlayer 2, layer_4F8F
end

.layer layer_4F7C
instr 24

.layer layer_4F7E
legato
env envelope_C000, 221

.layer layer_4F83
notedv 42, 32000, 65
rjump layer_4F83

.layer layer_4F89
instr 69
notepan 0
rjump layer_4F7E

.layer layer_4F8F
instr 69
notepan 127
transpose 5
rjump layer_4F7E

.channel chan_4F97
ldlayer 0, layer_4FA1
ldlayer 1, layer_4FC5
ldlayer 2, layer_4FC9
end

.layer layer_4FA1
instr 24

.layer layer_4FA3
env envelope_C00C, 221
transpose 0
call layer_4FBD
transpose 2
call layer_4FBD
transpose 4
call layer_4FBD
transpose 6

.layer layer_4FB8
call layer_4FBD
rjump layer_4FB8

.layer layer_4FBD
portamento 129, 42, 255
notedv 49, 22, 75
end

.layer layer_4FC5
instr 69
rjump layer_4FA3

.layer layer_4FC9
instr 46
env envelope_C080, 221
portamento 1, 49, 127
legato

.layer layer_4FD4
notedv 54, 32000, 45
rjump layer_4FD4

.channel chan_4FDA
ldlayer 0, layer_4FE1
ldlayer 1, layer_4FEC
end

.layer layer_4FE1
instr 45
notedv 53, 10, 100
instr 63
notedv 23, 30, 100
end

.layer layer_4FEC
ldelay 5
instr 66
notedv 43, 16, 68
end

.channel chan_4FF4
ldlayer 0, layer_4FF8
end

.layer layer_4FF8
instr 2
portamento 129, 50, 127
notedv 43, 11, 95
end

.channel chan_5002
ldlayer 0, layer_5006
end

.layer layer_5006
transpose 24
instr 42
env envelope_C070, 221
portamento 129, 48, 64
notedv 51, 200, 65
end

.channel chan_5017
env envelope_BFF8
ldlayer 0, layer_501E
end

.layer layer_501E
instr 66
transpose 48

.layer layer_5022
notedv 19, 22, 100
rjump layer_5022

.channel chan_5027
gain 25
ldlayer 0, layer_3232
end

.channel chan_502D
ldlayer 0, layer_5031
end

.layer layer_5031
instr 63
notedv 41, 12, 100
end

.channel chan_5037
ldlayer 0, layer_503B
end

.layer layer_503B
instr 6
portamento 129, 62, 127
notedv 58, 10, 100
end

.channel chan_5045
ldlayer 0, layer_5049
end

.layer layer_5049
instr 36
notedv 47, 4, 84
notedv 38, 20, 100
end

.channel chan_5052
ldlayer 0, layer_AE93
end

.channel chan_5056
panweight 48
ldlayer 0, layer_3740
ldlayer 1, layer_0756
end

.channel chan_505F
ldlayer 0, layer_0601
end

.channel chan_5063
ldlayer 0, layer_5067
end

.layer layer_5067
instr 90
env envelope_C018, 240
transpose 53
portamento 130, 20, 120
notedv 14, 313, 100
end

.channel chan_5078
instr 127
ldlayer 0, layer_50C4
ldlayer 1, layer_50C9

.channel chan_5080
rand 3
stseq 74, layer_50C4
ldi 3
call delay_varyingvol
rand 2
stseq 16, layer_50C4+1
ldi 3
call delay_varyingvol
rand 25
stseq 90, layer_50C4+2
ldi 3
call delay_varyingvol
rand 3
stseq 77, layer_50CB
ldi 3
call delay_varyingvol
rand 2
stseq 16, layer_50CB+1
ldi 3
call delay_varyingvol
rand 25
stseq 90, layer_50CB+2
ldi 3
call delay_varyingvol
rjump chan_5080

.layer layer_50C4
notedv 10, 12, 100
rjump layer_50C4

.layer layer_50C9
ldelay 3

.layer layer_50CB
notedv 11, 12, 100
rjump layer_50CB

.channel chan_50D0
ldlayer 0, layer_07B9
end

.channel chan_50D4
ldlayer 0, layer_50D8
end

.layer layer_50D8
instr 24
env envelope_BFD0, 251
transpose 48

.layer layer_50E0
notedvg 3, 7, 45, 64
rjump layer_50E0

.channel chan_50E6
ldlayer 0, layer_50EA
end

.layer layer_50EA
instr 68
env envelope_BFF8, 251
legato
portamento 133, 27, 255
notedv 32, 58, 90

.layer layer_50F8
notedv 36, 600, 90
rjump layer_50F8

.channel chan_50FE
gain 25
ldlayer 0, layer_335C
ldlayer 1, layer_2F44
vibdepth 5
vibfreq 127
end

.channel chan_510B
gain 35
ldlayer 0, layer_5117
ldlayer 1, layer_5125
ldlayer 2, layer_5130
end

.layer layer_5117
instr 47
env envelope_C080, 200
portamento 129, 12, 255
notedv 8, 100, 100
end

.layer layer_5125
transpose -4
instr 65
notedv 12, 12, 110
notedv 24, 100, 110
end

.layer layer_5130
instr 47
env envelope_BF84, 251
notedv 20, 12, 75
notedv 27, 0, 75
end

.channel chan_513D
gain 30
ldlayer 0, layer_517E
ldlayer 1, layer_5187
ldlayer 2, layer_519C

.channel chan_5148
rand 4
rbeqz chan_5150
rand 100
rjump chan_5152

.channel chan_5150
rand 10

.channel chan_5152
stseq 28, layer_51A8+1
stseq 28, layer_5194+1
stseq 28, chan_5168+1
unk_A7 195
stseq 7, layer_51A4+2
stseq 7, layer_5190+2

.channel chan_5168
ldi 64
call delay_varyingvol
ldi 127
call delay_varyingvol
ldi 127
call delay_varyingvol
ldi 46
call delay_varyingvol
rjump chan_5148

.layer layer_517E
instr 77
legato

.layer layer_5181
notedv 39, 32000, 105
rjump layer_5181

.layer layer_5187
instr 66
env envelope_C080, 200
transpose 48
legato

.layer layer_5190
portamento 131, 17, 255

.layer layer_5194
notedv 15, 127, 105
ldelay 300
rjump layer_5190

.layer layer_519C
instr 47
env envelope_C080, 200

.layer layer_51A2
ldelay 20

.layer layer_51A4
portamento 129, 12, 255

.layer layer_51A8
notedv 6, 127, 105
ldelay 280
rjump layer_51A2

.channel chan_51B0
instr 77
samplestart 0
cdelay 1
ldlayer 0, layer_51C2
ldlayer 1, layer_51CD
vibfreq 127
vibdepth 6
end

.layer layer_51C0
transpose 4

.layer layer_51C2
env envelope_C070, 241
legato

.layer layer_51C7
notedv 44, 32000, 100
rjump layer_51C7

.layer layer_51CD
instr 65
notedv 22, 11, 90
notedv 24, 10, 90

.layer layer_51D5
notedvg 26, 9, 90, 16
rjump layer_51D5

.channel chan_51DB
instr 77
samplestart 0
cdelay 1
ldlayer 0, layer_51C2
ldlayer 1, layer_51EB
vibfreq 127
vibdepth 6
end

.layer layer_51EB
instr 65
notedv 29, 11, 90
notedv 27, 10, 90
rjump layer_51D5

.channel chan_51F5
instr 77
samplestart 0
cdelay 1
ldlayer 0, layer_51C0
ldlayer 1, layer_5205
vibfreq 255
vibdepth 10
end

.layer layer_5205
instr 65
notedv 29, 11, 90
notedv 29, 10, 90
transpose 3
rjump layer_51D5

.channel chan_5211
gain 20
ldlayer 0, layer_5217
end

.layer layer_5217
instr 65
notedv 27, 7, 100
notedv 31, 21, 100
end

.channel chan_5220
gain 20
ldlayer 0, layer_5229
ldlayer 1, layer_5234
end

.layer layer_5229
instr 65
releaserate 241
notedv 45, 8, 100
notedv 27, 100, 100
end

.layer layer_5234
instr 26
notedv 7, 9, 75
portamento 1, 10, 24
notedv 1, 72, 75
end

.channel chan_5241
instr 24
ldlayer 0, layer_5247
end

.layer layer_5247
transpose 48
notedv 50, 11, 95
notedv 62, 11, 95

.layer layer_524F
notedv 50, 11, 95
rjump layer_524F

.channel chan_5254
ldlayer 0, layer_525B
ldlayer 1, layer_5268
end

.layer layer_525B
instr 65
notedv 45, 11, 105
env envelope_BFD0, 251
notedv 36, 40, 105
end

.layer layer_5268
instr 26
env envelope_BFD0, 251
notedvg 15, 4, 102, 96
notedv 4, 40, 86
end

.channel chan_5276
panweight 115
ldlayer 0, layer_5283
ldlayer 1, layer_5292
vibfreq 120
vibdepth 120
end

.layer layer_5283
notepan 64
instr 121
transpose 4

.layer layer_5289
portamento 129, 27, 160
notedv 41, 9, 90
rjump layer_5289

.layer layer_5292
notepan 127
instr 121
transpose 4
ldelay 2

.layer layer_529A
portamento 129, 27, 160
notedv 40, 19, 90
rjump layer_529A

.channel chan_52A3
ldi 30
stio 1
ldlayer 0, layer_52AD
ldlayer 1, layer_384B
end

.layer layer_52AD
transpose -12
jump layer_3830

.channel chan_52B2
ldlayer 0, layer_2A41
end

.channel chan_52B6
ldlayer 0, layer_52BA
end

.layer layer_52BA
instr 66
env envelope_BF20, 221
transpose 48

.layer layer_52C2
notedv 15, 10, 100
rjump layer_52C2

.channel chan_52C7
ldlayer 0, layer_52CB
end

.layer layer_52CB
instr 75
portamento 129, 44, 244
notedv 51, 80, 80
end

.channel chan_52D5
ldlayer 0, layer_52D9
end

.layer layer_52D9
instr 75
portamento 129, 51, 244
notedv 44, 80, 80
end

.channel chan_52E3
ldlayer 0, layer_52E7
end

.layer layer_52E7
instr 80
env envelope_C000, 240
legato
portamento 133, 32, 15
notedv 39, 32, 100
end

.channel chan_52F6
ldlayer 0, layer_5301
ldlayer 2, layer_5303
vibfreq 200
vibdepth 26
end

.layer layer_5301
ldelay 1

.layer layer_5303
instr 131
env envelope_C1A0, 251
portamento 129, 24, 255
notedv 36, 120, 40
end

.channel chan_5311
ldlayer 0, layer_5326
ldlayer 1, layer_5318
end

.layer layer_5318
instr 135
env envelope_BFC0, 245
portamento 130, 41, 255
notedv 17, 48, 45
end

.layer layer_5326
instr 20
env envelope_BF98, 251
portamento 129, 41, 200
notedv 29, 48, 75
end

.channel chan_5334
ldlayer 0, layer_533D
ldlayer 1, layer_534D
end

.layer layer_533B
transpose 5

.layer layer_533D
instr 129
env envelope_BFC0, 251
portamento 129, 25, 255
notedv 49, 20, 45
end

.layer layer_534B
transpose 5

.layer layer_534D
instr 72
env envelope_BF98, 251
notedv 49, 20, 65
end

.channel chan_5357
gain 30
ldlayer 0, layer_5369
ldlayer 1, layer_538A
ldlayer 2, layer_53A0
vibfreq 40
vibdepthgrad 0, 128, 127
end

.layer layer_5369
instr 47
env envelope_C080, 221
portamento 129, 12, 255
notedv 24, 250, 85
instr 13
legato
env envelope_C080, 180
portamento 133, 0, 255
notedv 41, 650, 100
notedv 60, 100, 100
end

.layer layer_538A
instr 74
env envelope_C094, 180
ldelay 162
legato
portamento 133, 0, 255
notedv 41, 930, 100
notedv 60, 100, 100
end

.layer layer_53A0
instr 69
env envelope_C094, 180
ldelay 162
legato
portamento 133, 0, 255
notedv 41, 930, 75
notedv 60, 100, 75
end

.channel chan_53B6
panweight 16
ldlayer 0, layer_53CC
ldlayer 1, layer_53BF
end

.layer layer_53BF
instr 68
env envelope_C200, 190
legato
notedv 58, 3696, 60
rjump layer_53D7

.layer layer_53CC
instr 64
env envelope_C1F0, 190
legato
notedv 32, 3696, 33

.layer layer_53D7
ldelay 127
rjump layer_53D7

.channel chan_53DB
ldlayer 0, layer_5403
ldlayer 1, layer_53F1
samplestart 0
cdelay 1
rand 6
stseq 4, layer_53FF+1
rand 3
stseq 0, layer_5401+1
end

.layer layer_53F1
instr 5
env envelope_C034, 250
portamento 129, 50, 127
notedv 35, 12, 70
end

.layer layer_53FF
ldelay 2

.layer layer_5401
transpose 1

.layer layer_5403
instr 15
releaserate 221
notedv 16, 15, 104
end

.channel chan_540B
ldi 40
stio 1
ldlayer 0, layer_5412
end

.layer layer_5412
instr 114
env envelope_BF30, 251
notedv 29, 96, 100
end

.channel chan_541C
ldlayer 0, layer_5428
ldlayer 1, layer_4D39
ldlayer 2, layer_4D46
jump chan_4D23

.layer layer_5428
transpose 20
jump layer_4D2C

.channel chan_542D
ldlayer 0, layer_5437
ldlayer 1, layer_5445
ldlayer 2, layer_3079
end

.layer layer_5437
instr 47
env envelope_C00C, 230
portamento 129, 60, 127
notedv 43, 82, 50
end

.layer layer_5445
instr 7
notedv 31, 10, 100
notedv 38, 72, 100
end

.channel chan_544E
ldi 30
stio 1
ldlayer 0, layer_545F
ldlayer 1, layer_5474
ldlayer 2, layer_5484
vibfreq 251
vibdepth 128
end

.layer layer_545F
transpose 24
instr 68

.layer layer_5463
unk_F0 4096
env envelope_C018, 180
legato
portamento 129, 43, 255

.layer layer_546F
notedv 55, 48, 56
rjump layer_546F

.layer layer_5474
instr 74
env envelope_C018, 187
legato
portamento 129, 15, 255

.layer layer_547F
notedv 39, 48, 90
rjump layer_547F

.layer layer_5484
instr 46
rjump layer_5463

.channel chan_5488
ldi 30
stio 1
ldlayer 0, layer_5497
ldlayer 1, layer_54A7
ldlayer 2, layer_5495
end

.layer layer_5495
transpose 24

.layer layer_5497
instr 68
env envelope_C1FC, 221
notedv 34, 12, 100
legato

.layer layer_54A1
notedv 46, 32000, 95
rjump layer_54A1

.layer layer_54A7
instr 64
env envelope_C1F0, 221
legato

.layer layer_54AE
notedv 27, 32000, 45
rjump layer_54AE

.channel chan_54B4
ldi 40
stio 1
instr 34
ldlayer 0, layer_54C0
ldlayer 1, layer_54E0
end

.layer layer_54C0
transpose 48
portamento 131, 46, 255

.layer layer_54C6
notedv 36, 167, 55
notedv 38, 160, 55
notedv 37, 150, 55
notedv 35, 165, 55
notedv 35, 155, 55
notedv 35, 167, 55
rjump layer_54C6

.layer layer_54E0
ldelay 64
transpose 48
portamento 131, 46, 255

.layer layer_54E8
notedv 38, 165, 55
notedv 36, 155, 55
notedv 38, 167, 55
notedv 37, 160, 55
notedv 37, 167, 55
notedv 37, 150, 55
rjump layer_54E8

.channel chan_5502
ldi 25
stio 1
ldlayer 0, layer_5510
ldlayer 1, layer_551C
vibdepth 255
vibfreq 24
end

.layer layer_5510
instr 74
env envelope_C1A0, 200

.layer layer_5516
notedv 16, 32000, 80
rjump layer_5516

.layer layer_551C
ldelay 6
instr 52
env envelope_C168, 200

.layer layer_5524
notedv 16, 32000, 80
rjump layer_5524

.channel chan_552A
panweight 64
ldlayer 0, layer_553C
ldlayer 1, layer_554B
ldlayer 2, layer_555A
vibfreq 255
vibdepthgrad 24, 0, 18
end

.layer layer_553C
instr 46
env envelope_C1A0, 221
transpose 24
legato

.layer layer_5545
notedv 35, 32000, 75
rjump layer_5545

.layer layer_554B
transpose 36
instr 68
env envelope_C1A0, 221
legato

.layer layer_5554
notedv 23, 32000, 100
rjump layer_5554

.layer layer_555A
instr 13
env envelope_C054, 221
portamento 129, 27, 255
notedv 39, 48, 50
end

.channel chan_5568
gain 20
ldlayer 0, layer_533B
ldlayer 1, layer_534B
end

.channel chan_5571
gain 10
ldlayer 0, layer_2DD9
ldlayer 1, layer_1AF0
ldlayer 2, layer_38F5
end

.channel chan_557D
ldi 25
stio 1
ldlayer 0, layer_558D
ldlayer 1, layer_559F
vibdepth 40
vibfreqgrad 148, 240, 30
end

.layer layer_558D
instr 46
releaserate 231
legato
portamento 133, 27, 255
notedv 46, 283, 65
notedv 50, 168, 65
end

.layer layer_559F
unk_F0 4096
instr 13
env envelope_C078, 221
portamento 129, 39, 200
notedv 51, 437, 85
end

.channel chan_55B1
ldlayer 0, layer_55BA
ldlayer 1, layer_29D6
end

.layer layer_55B8
transpose -12

.layer layer_55BA
instr 24
env envelope_C22C, 251
portamento 1, 51, 256
notedv 58, 75, 80
end

.channel chan_55C9
ldlayer 0, layer_55B8
ldlayer 1, layer_29D6
end

.channel chan_55D0
instr 26
env envelope_BFF8
ldlayer 0, layer_1C7D
end

.filter filter_env0
filter 0, 0, 0, 0, 0, 0, 0, 0

.filter filter_env1
filter 0, 0, 0, 0, 0, 0, 0, 0

.filter filter_env2
filter 0, 0, 0, 0, 0, 0, 0, 0
