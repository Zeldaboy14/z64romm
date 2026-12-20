# BANK_ENEMY

.channel channel_enemy0
ldfilter filter_enemy0
ldi 8
rjump chan_5623

.channel channel_enemy1
ldfilter filter_enemy1
ldi 9
rjump chan_5623

.channel channel_enemy2
ldfilter filter_enemy2
ldi 10

.channel chan_5623
call setup_chan_common
font 1
filter 0

.channel chan_562A
delay1
ldio 0
sub 1
beqz chan_5634
jump chan_562A

.channel chan_5634
call start_playing_common
dellayer 2
dellayer 3
vibdepth 0
gain 0
panweight 127
samplestart 0
cdelay 0
ldio 5
and 127
ldseqtoptr table_enemy
stptrtoseq chan_564B+1

.channel chan_564B
dyntbl table_player_3
ldio 4
and 127
env envelope_C454
releaserate 251
dyncall

.channel chan_5657
call set_io_params
delay1
ldio 0
rbeqz chan_5668
rbltz chan_5662
rjump chan_5634

.channel chan_5662
testlayer 0
rbeqz chan_5657
ldi 255
stio 1

.channel chan_5668
dellayer 0
dellayer 1
dellayer 2
dellayer 3
rjump chan_562A

.table table_enemy
entry table_enemy_0
entry table_enemy_1
entry table_enemy_2
entry table_enemy_3
entry table_enemy_4
entry table_enemy_5
entry table_enemy_2
entry table_enemy_3

.table table_enemy_0
entry chan_5CC6                      # 0x000
entry chan_5CD7                      # 0x001
entry chan_5CE1                      # 0x002
entry chan_5CED                      # 0x003
entry chan_5D05                      # 0x004
entry chan_6D54                      # 0x005
entry chan_7968                      # 0x006
entry chan_78B9                      # 0x007
entry chan_7402                      # 0x008
entry chan_741E                      # 0x009
entry chan_7433                      # 0x00A
entry chan_743D                      # 0x00B
entry chan_744F                      # 0x00C
entry chan_5D22                      # 0x00D
entry chan_7462                      # 0x00E
entry chan_7470                      # 0x00F
entry chan_74C6                      # 0x010
entry chan_7482                      # 0x011
entry chan_74A2                      # 0x012
entry chan_74BC                      # 0x013
entry chan_740A                      # 0x014
entry chan_74FA                      # 0x015
entry chan_7509                      # 0x016
entry chan_7518                      # 0x017
entry chan_8F9B                      # 0x018
entry chan_8FAE                      # 0x019
entry chan_8FBE                      # 0x01A
entry chan_8343                      # 0x01B
entry chan_74D8                      # 0x01C
entry chan_74EB                      # 0x01D
entry chan_789A                      # 0x01E
entry chan_78D4                      # 0x01F
entry chan_5DEF                      # 0x020
entry chan_5E12                      # 0x021
entry chan_5E57                      # 0x022
entry chan_5E61                      # 0x023
entry chan_5EA1                      # 0x024
entry chan_78F4                      # 0x025
entry chan_5EC6                      # 0x026
entry chan_792B                      # 0x027
entry chan_6202                      # 0x028
entry chan_61B5                      # 0x029
entry chan_61D6                      # 0x02A
entry chan_5ED2                      # 0x02B
entry chan_5EFC                      # 0x02C
entry chan_5F0A                      # 0x02D
entry chan_5F34                      # 0x02E
entry chan_5F40                      # 0x02F
entry chan_9107                      # 0x030
entry chan_72CB                      # 0x031
entry chan_90EE                      # 0x032
entry chan_90FC                      # 0x033
entry chan_66D8                      # 0x034
entry chan_67B0                      # 0x035
entry chan_68FE                      # 0x036
entry chan_7982                      # 0x037
entry chan_9184                      # 0x038
entry chan_91DA                      # 0x039
entry chan_9191                      # 0x03A
entry chan_91AE                      # 0x03B
entry chan_6950                      # 0x03C
entry chan_9176                      # 0x03D
entry chan_6999                      # 0x03E
entry chan_695E                      # 0x03F
entry chan_5DCA                      # 0x040
entry chan_5DDA                      # 0x041
entry chan_5F93                      # 0x042
entry chan_696F                      # 0x043
entry chan_9A48                      # 0x044
entry chan_9A56                      # 0x045
entry chan_9A8A                      # 0x046
entry chan_9ABA                      # 0x047
entry chan_9AA3                      # 0x048
entry chan_841A                      # 0x049
entry chan_8433                      # 0x04A
entry chan_6984                      # 0x04B
entry chan_835D                      # 0x04C
entry chan_8372                      # 0x04D
entry chan_8394                      # 0x04E
entry chan_839F                      # 0x04F
entry chan_6A7D                      # 0x050
entry chan_6A87                      # 0x051
entry chan_8357                      # 0x052
entry chan_8A8B                      # 0x053
entry chan_9133                      # 0x054
entry chan_913D                      # 0x055
entry chan_9156                      # 0x056
entry chan_8ACC                      # 0x057
entry chan_5F87                      # 0x058
entry chan_6213                      # 0x059
entry chan_98F5                      # 0x05A
entry chan_5EC6                      # 0x05B
entry chan_7802                      # 0x05C
entry chan_780E                      # 0x05D
entry chan_781E                      # 0x05E
entry chan_7836                      # 0x05F
entry chan_7853                      # 0x060
entry chan_785D                      # 0x061
entry chan_786D                      # 0x062
entry chan_7889                      # 0x063
entry chan_5FAB                      # 0x064
entry chan_5FC8                      # 0x065
entry chan_5FDB                      # 0x066
entry chan_79E8                      # 0x067
entry chan_6012                      # 0x068
entry chan_5FF7                      # 0x069
entry chan_602F                      # 0x06A
entry chan_615A                      # 0x06B
entry chan_60F6                      # 0x06C
entry chan_68D5                      # 0x06D
entry chan_610A                      # 0x06E
entry chan_6042                      # 0x06F
entry chan_604C                      # 0x070
entry chan_605F                      # 0x071
entry chan_6072                      # 0x072
entry chan_6099                      # 0x073
entry chan_6083                      # 0x074
entry chan_60AC                      # 0x075
entry chan_60C6                      # 0x076
entry chan_6229                      # 0x077
entry chan_61A4                      # 0x078
entry chan_5D4B                      # 0x079
entry chan_5D65                      # 0x07A
entry chan_5D84                      # 0x07B
entry chan_8C03                      # 0x07C
entry chan_8C16                      # 0x07D
entry chan_8C29                      # 0x07E
entry chan_8C39                      # 0x07F

.table table_enemy_1
entry chan_8C46                      # 0x080
entry chan_8C5D                      # 0x081
entry chan_8C72                      # 0x082
entry chan_65C9                      # 0x083
entry chan_6176                      # 0x084
entry chan_618B                      # 0x085
entry chan_6596                      # 0x086
entry chan_6615                      # 0x087
entry chan_6832                      # 0x088
entry chan_8C87                      # 0x089
entry chan_6385                      # 0x08A
entry chan_64B2                      # 0x08B
entry chan_64C4                      # 0x08C
entry chan_64DF                      # 0x08D
entry chan_6794                      # 0x08E
entry chan_67A2                      # 0x08F
entry chan_623E                      # 0x090
entry chan_624E                      # 0x091
entry chan_67D6                      # 0x092
entry chan_5D96                      # 0x093
entry chan_6261                      # 0x094
entry chan_6271                      # 0x095
entry chan_628A                      # 0x096
entry chan_69F9                      # 0x097
entry chan_62A3                      # 0x098
entry chan_62B8                      # 0x099
entry chan_62E3                      # 0x09A
entry chan_6304                      # 0x09B
entry chan_633C                      # 0x09C
entry chan_65CB                      # 0x09D
entry chan_65DD                      # 0x09E
entry chan_65EF                      # 0x09F
entry chan_6E36                      # 0x0A0
entry chan_6E80                      # 0x0A1
entry chan_6E47                      # 0x0A2
entry chan_6E63                      # 0x0A3
entry chan_6D8F                      # 0x0A4
entry chan_6DA2                      # 0x0A5
entry chan_6DBF                      # 0x0A6
entry chan_6DCD                      # 0x0A7
entry chan_6DD7                      # 0x0A8
entry chan_6DE2                      # 0x0A9
entry chan_6DEF                      # 0x0AA
entry chan_6E06                      # 0x0AB
entry chan_6B15                      # 0x0AC
entry chan_6B32                      # 0x0AD
entry chan_5C9A                      # 0x0AE
entry chan_6AE9                      # 0x0AF
entry chan_6E29                      # 0x0B0
entry chan_79D6                      # 0x0B1
entry chan_5C77                      # 0x0B2
entry chan_69A3                      # 0x0B3
entry chan_79AC                      # 0x0B4
entry chan_79C4                      # 0x0B5
entry chan_69CD                      # 0x0B6
entry chan_69E0                      # 0x0B7
entry chan_5C42                      # 0x0B8
entry chan_6CA3                      # 0x0B9
entry chan_6CF3                      # 0x0BA
entry chan_6CE6                      # 0x0BB
entry chan_6D6C                      # 0x0BC
entry chan_6D7E                      # 0x0BD
entry chan_6CFE                      # 0x0BE
entry chan_6CDC                      # 0x0BF
entry chan_6393                      # 0x0C0
entry chan_6377                      # 0x0C1
entry chan_634F                      # 0x0C2
entry chan_6385                      # 0x0C3
entry chan_635D                      # 0x0C4
entry chan_636B                      # 0x0C5
entry chan_6485                      # 0x0C6
entry chan_646D                      # 0x0C7
entry chan_5DDA                      # 0x0C8
entry chan_63A1                      # 0x0C9
entry chan_63B6                      # 0x0CA
entry chan_6584                      # 0x0CB
entry chan_63C4                      # 0x0CC
entry chan_63DD                      # 0x0CD
entry chan_6555                      # 0x0CE
entry chan_5CE1                      # 0x0CF
entry chan_8AF4                      # 0x0D0
entry chan_8B21                      # 0x0D1
entry chan_8994                      # 0x0D2
entry chan_87A8                      # 0x0D3
entry chan_8A2C                      # 0x0D4
entry chan_875E                      # 0x0D5
entry chan_87C8                      # 0x0D6
entry chan_8B41                      # 0x0D7
entry chan_8A61                      # 0x0D8
entry chan_6CBE                      # 0x0D9
entry chan_6CD0                      # 0x0DA
entry chan_8A73                      # 0x0DB
entry chan_6304                      # 0x0DC
entry chan_5D84                      # 0x0DD
entry chan_A3CC                      # 0x0DE
entry chan_A101                      # 0x0DF
entry chan_9FE1                      # 0x0E0
entry chan_97DF                      # 0x0E1
entry chan_8BEE                      # 0x0E2
entry chan_6571                      # 0x0E3
entry chan_9717                      # 0x0E4
entry chan_9727                      # 0x0E5
entry chan_973E                      # 0x0E6
entry chan_9754                      # 0x0E7
entry chan_6418                      # 0x0E8
entry chan_7A99                      # 0x0E9
entry chan_7A6C                      # 0x0EA
entry chan_69B8                      # 0x0EB
entry chan_63F6                      # 0x0EC
entry chan_644F                      # 0x0ED
entry chan_6407                      # 0x0EE
entry chan_643B                      # 0x0EF
entry chan_6AB9                      # 0x0F0
entry chan_6ACE                      # 0x0F1
entry chan_6AD9                      # 0x0F2
entry chan_6FA9                      # 0x0F3
entry chan_6FCE                      # 0x0F4
entry chan_6FB5                      # 0x0F5
entry chan_700A                      # 0x0F6
entry chan_7016                      # 0x0F7
entry chan_6FE5                      # 0x0F8
entry chan_7041                      # 0x0F9
entry chan_705F                      # 0x0FA
entry chan_6D25                      # 0x0FB
entry chan_649B                      # 0x0FC
entry chan_64A5                      # 0x0FD
entry chan_7B12                      # 0x0FE
entry chan_66CA                      # 0x0FF

.table table_enemy_2
entry chan_6E8E                      # 0x100
entry chan_6EAE                      # 0x101
entry chan_6E9B                      # 0x102
entry chan_6F99                      # 0x103
entry chan_6EE1                      # 0x104
entry chan_6EFB                      # 0x105
entry chan_6EB8                      # 0x106
entry chan_7AFA                      # 0x107
entry chan_72DA                      # 0x108
entry chan_72E8                      # 0x109
entry chan_739F                      # 0x10A
entry chan_72FB                      # 0x10B
entry chan_73D9                      # 0x10C
entry chan_71CF                      # 0x10D
entry chan_711E                      # 0x10E
entry chan_7191                      # 0x10F
entry chan_73DD                      # 0x110
entry chan_7B73                      # 0x111
entry chan_72C5                      # 0x112
entry chan_7138                      # 0x113
entry chan_8333                      # 0x114
entry chan_7153                      # 0x115
entry chan_716E                      # 0x116
entry chan_7701                      # 0x117
entry chan_7669                      # 0x118
entry chan_76A6                      # 0x119
entry chan_7767                      # 0x11A
entry chan_7B80                      # 0x11B
entry chan_6A07                      # 0x11C
entry chan_6A13                      # 0x11D
entry chan_73BC                      # 0x11E
entry chan_73DD                      # 0x11F
entry chan_7229                      # 0x120
entry chan_720C                      # 0x121
entry chan_7296                      # 0x122
entry chan_7237                      # 0x123
entry chan_7243                      # 0x124
entry chan_73C9                      # 0x125
entry chan_674A                      # 0x126
entry chan_5D4B                      # 0x127
entry chan_6511                      # 0x128
entry chan_652F                      # 0x129
entry chan_722D                      # 0x12A
entry chan_7022                      # 0x12B
entry chan_66E6                      # 0x12C
entry chan_7037                      # 0x12D
entry chan_8A10                      # 0x12E
entry chan_8A1E                      # 0x12F
entry chan_661F                      # 0x130
entry chan_6630                      # 0x131
entry chan_663E                      # 0x132
entry chan_6657                      # 0x133
entry chan_6669                      # 0x134
entry chan_667F                      # 0x135
entry chan_6688                      # 0x136
entry chan_66A2                      # 0x137
entry chan_8A3C                      # 0x138
entry chan_89F2                      # 0x139
entry chan_6938                      # 0x13A
entry chan_8333                      # 0x13B
entry chan_7D9E                      # 0x13C
entry chan_7DAE                      # 0x13D
entry chan_7DC3                      # 0x13E
entry chan_7DE3                      # 0x13F
entry chan_85B4                      # 0x140
entry chan_85C9                      # 0x141
entry chan_85DD                      # 0x142
entry chan_8629                      # 0x143
entry chan_95D2                      # 0x144
entry chan_862D                      # 0x145
entry chan_8644                      # 0x146
entry chan_86CC                      # 0x147
entry chan_6736                      # 0x148
entry chan_6713                      # 0x149
entry chan_8496                      # 0x14A
entry chan_837F                      # 0x14B
entry chan_84E9                      # 0x14C
entry chan_8517                      # 0x14D
entry chan_852F                      # 0x14E
entry chan_8543                      # 0x14F
entry chan_8559                      # 0x150
entry chan_8588                      # 0x151
entry chan_873D                      # 0x152
entry chan_865E                      # 0x153
entry chan_6761                      # 0x154
entry chan_6893                      # 0x155
entry chan_676F                      # 0x156
entry chan_675D                      # 0x157
entry chan_8718                      # 0x158
entry chan_86AC                      # 0x159
entry chan_86B4                      # 0x15A
entry chan_8873                      # 0x15B
entry chan_875E                      # 0x15C
entry chan_8915                      # 0x15D
entry chan_88A6                      # 0x15E
entry chan_887F                      # 0x15F
entry chan_874C                      # 0x160
entry chan_88CA                      # 0x161
entry chan_88F3                      # 0x162
entry chan_8936                      # 0x163
entry chan_8967                      # 0x164
entry chan_8791                      # 0x165
entry chan_890A                      # 0x166
entry chan_94E3                      # 0x167
entry chan_9507                      # 0x168
entry chan_952B                      # 0x169
entry chan_9535                      # 0x16A
entry chan_953F                      # 0x16B
entry chan_9555                      # 0x16C
entry chan_956F                      # 0x16D
entry chan_9584                      # 0x16E
entry chan_959F                      # 0x16F
entry chan_680E                      # 0x170
entry chan_67FE                      # 0x171
entry chan_681E                      # 0x172
entry chan_682A                      # 0x173
entry chan_684C                      # 0x174
entry chan_6861                      # 0x175
entry chan_6832                      # 0x176
entry chan_631C                      # 0x177
entry chan_6877                      # 0x178
entry chan_8B51                      # 0x179
entry chan_8BCA                      # 0x17A
entry chan_8B57                      # 0x17B
entry chan_8B81                      # 0x17C
entry chan_8B97                      # 0x17D
entry chan_8BB4                      # 0x17E
entry chan_8BEE                      # 0x17F

.table table_enemy_3
entry chan_8CC5                      # 0x180
entry chan_8D04                      # 0x181
entry chan_8D26                      # 0x182
entry chan_8D3C                      # 0x183
entry chan_68B0                      # 0x184
entry chan_5F93                      # 0x185
entry chan_5EB9                      # 0x186
entry chan_5EAE                      # 0x187
entry chan_5E2A                      # 0x188
entry chan_68F0                      # 0x189
entry chan_67BE                      # 0x18A
entry chan_8D55                      # 0x18B
entry chan_8D69                      # 0x18C
entry chan_8D89                      # 0x18D
entry chan_8D9A                      # 0x18E
entry chan_8D9E                      # 0x18F
entry chan_684C                      # 0x190
entry chan_645D                      # 0x191
entry chan_5F76                      # 0x192
entry chan_60E0                      # 0x193
entry chan_8C29                      # 0x194
entry chan_5E2A                      # 0x195
entry chan_68C7                      # 0x196
entry chan_5C87                      # 0x197
entry chan_98CE                      # 0x198
entry chan_98DB                      # 0x199
entry chan_98E8                      # 0x19A
entry chan_7536                      # 0x19B
entry chan_7586                      # 0x19C
entry chan_7654                      # 0x19D
entry chan_70DD                      # 0x19E
entry chan_89A3                      # 0x19F
entry chan_98F5                      # 0x1A0
entry chan_89B7                      # 0x1A1
entry chan_70C9                      # 0x1A2
entry chan_70A3                      # 0x1A3
entry chan_64FA                      # 0x1A4
entry chan_6916                      # 0x1A5
entry chan_6920                      # 0x1A6
entry chan_8D7D                      # 0x1A7
entry chan_8DBC                      # 0x1A8
entry chan_89BB                      # 0x1A9
entry chan_81F2                      # 0x1AA
entry chan_8222                      # 0x1AB
entry chan_89A9                      # 0x1AC
entry chan_7AE2                      # 0x1AD
entry chan_6949                      # 0x1AE
entry chan_8235                      # 0x1AF
entry chan_5C53                      # 0x1B0
entry chan_5C53                      # 0x1B1
entry chan_5C53                      # 0x1B2
entry chan_5C53                      # 0x1B3
entry chan_825D                      # 0x1B4
entry chan_8287                      # 0x1B5
entry chan_82B6                      # 0x1B6
entry chan_5C53                      # 0x1B7
entry chan_8124                      # 0x1B8
entry chan_7FD9                      # 0x1B9
entry chan_7F50                      # 0x1BA
entry chan_7FA8                      # 0x1BB
entry chan_7F08                      # 0x1BC
entry chan_6BC5                      # 0x1BD
entry chan_6BD6                      # 0x1BE
entry chan_81E4                      # 0x1BF
entry chan_6B46                      # 0x1C0
entry chan_6BA2                      # 0x1C1
entry chan_840D                      # 0x1C2
entry chan_6C0F                      # 0x1C3
entry chan_6C1F                      # 0x1C4
entry chan_6C38                      # 0x1C5
entry chan_6C57                      # 0x1C6
entry chan_6C99                      # 0x1C7
entry chan_6D1A                      # 0x1C8
entry chan_6D2F                      # 0x1C9
entry chan_7FE0                      # 0x1CA
entry chan_809E                      # 0x1CB
entry chan_800F                      # 0x1CC
entry chan_804A                      # 0x1CD
entry chan_807B                      # 0x1CE
entry chan_811D                      # 0x1CF
entry chan_7A02                      # 0x1D0
entry chan_7A26                      # 0x1D1
entry chan_7D94                      # 0x1D2
entry chan_7D57                      # 0x1D3
entry chan_7BEA                      # 0x1D4
entry chan_7CAE                      # 0x1D5
entry chan_7CD2                      # 0x1D6
entry chan_7D34                      # 0x1D7
entry chan_7E12                      # 0x1D8
entry chan_7E37                      # 0x1D9
entry chan_6A24                      # 0x1DA
entry chan_7E5F                      # 0x1DB
entry chan_7E6D                      # 0x1DC
entry chan_7E7D                      # 0x1DD
entry chan_7E91                      # 0x1DE
entry chan_7ED3                      # 0x1DF
entry chan_6701                      # 0x1E0
entry chan_6A4B                      # 0x1E1
entry chan_6669                      # 0x1E2
entry chan_7E00                      # 0x1E3
entry chan_7C88                      # 0x1E4
entry chan_7C56                      # 0x1E5
entry chan_7C60                      # 0x1E6
entry chan_80F7                      # 0x1E7
entry chan_6A55                      # 0x1E8
entry chan_5E8C                      # 0x1E9
entry chan_6172                      # 0x1EA
entry chan_6A69                      # 0x1EB
entry chan_80C4                      # 0x1EC
entry chan_80E1                      # 0x1ED
entry chan_692A                      # 0x1EE
entry chan_80F1                      # 0x1EF
entry chan_5E94                      # 0x1F0
entry chan_80B3                      # 0x1F1
entry chan_602F                      # 0x1F2
entry chan_8E09                      # 0x1F3
entry chan_8E23                      # 0x1F4
entry chan_8E3B                      # 0x1F5
entry chan_8DD9                      # 0x1F6
entry chan_83E7                      # 0x1F7
entry chan_7A5A                      # 0x1F8
entry chan_95B1                      # 0x1F9
entry chan_9627                      # 0x1FA
entry chan_8E62                      # 0x1FB
entry chan_8E8D                      # 0x1FC
entry chan_8EA8                      # 0x1FD
entry chan_8EC3                      # 0x1FE
entry chan_8E6C                      # 0x1FF

.table table_enemy_4
entry chan_8E80                      # 0x200
entry chan_8DF1                      # 0x201
entry chan_7CFE                      # 0x202
entry chan_7B32                      # 0x203
entry chan_7B52                      # 0x204
entry chan_7B5C                      # 0x205
entry chan_7B90                      # 0x206
entry chan_7BBA                      # 0x207
entry chan_7BD2                      # 0x208
entry chan_8EEC                      # 0x209
entry chan_8F25                      # 0x20A
entry chan_8F3D                      # 0x20B
entry chan_8F57                      # 0x20C
entry chan_8F79                      # 0x20D
entry chan_8FCE                      # 0x20E
entry chan_9000                      # 0x20F
entry chan_9012                      # 0x210
entry chan_9024                      # 0x211
entry chan_9040                      # 0x212
entry chan_9063                      # 0x213
entry chan_907B                      # 0x214
entry chan_90AA                      # 0x215
entry chan_9098                      # 0x216
entry chan_7AA8                      # 0x217
entry chan_7AB5                      # 0x218
entry chan_7AD3                      # 0x219
entry chan_7A40                      # 0x21A
entry chan_7A4D                      # 0x21B
entry chan_90BD                      # 0x21C
entry chan_8FEF                      # 0x21D
entry chan_7D7A                      # 0x21E
entry chan_83AB                      # 0x21F
entry chan_91FD                      # 0x220
entry chan_9204                      # 0x221
entry chan_920B                      # 0x222
entry chan_9212                      # 0x223
entry chan_9219                      # 0x224
entry chan_9220                      # 0x225
entry chan_9288                      # 0x226
entry chan_92A0                      # 0x227
entry chan_92B8                      # 0x228
entry chan_92FF                      # 0x229
entry chan_931A                      # 0x22A
entry chan_9337                      # 0x22B
entry chan_8327                      # 0x22C
entry chan_8604                      # 0x22D
entry chan_93AC                      # 0x22E
entry chan_93BC                      # 0x22F
entry chan_9345                      # 0x230
entry chan_9345                      # 0x231
entry chan_9345                      # 0x232
entry chan_9345                      # 0x233
entry chan_9345                      # 0x234
entry chan_9345                      # 0x235
entry chan_9345                      # 0x236
entry chan_9345                      # 0x237
entry chan_9345                      # 0x238
entry chan_9345                      # 0x239
entry chan_936A                      # 0x23A
entry chan_936A                      # 0x23B
entry chan_936A                      # 0x23C
entry chan_936A                      # 0x23D
entry chan_936A                      # 0x23E
entry chan_936A                      # 0x23F
entry chan_93C8                      # 0x240
entry chan_93DA                      # 0x241
entry chan_93F6                      # 0x242
entry chan_9408                      # 0x243
entry chan_941A                      # 0x244
entry chan_942E                      # 0x245
entry chan_93F0                      # 0x246
entry chan_9440                      # 0x247
entry chan_9464                      # 0x248
entry chan_9476                      # 0x249
entry chan_9488                      # 0x24A
entry chan_94A4                      # 0x24B
entry chan_9452                      # 0x24C
entry chan_949A                      # 0x24D
entry chan_85F5                      # 0x24E
entry chan_7526                      # 0x24F
entry chan_9608                      # 0x250
entry chan_9656                      # 0x251
entry chan_9677                      # 0x252
entry chan_968E                      # 0x253
entry chan_968E                      # 0x254
entry chan_968E                      # 0x255
entry chan_968E                      # 0x256
entry chan_968E                      # 0x257
entry chan_96AE                      # 0x258
entry chan_96AE                      # 0x259
entry chan_96AE                      # 0x25A
entry chan_938E                      # 0x25B
entry chan_938E                      # 0x25C
entry chan_938E                      # 0x25D
entry chan_9893                      # 0x25E
entry chan_98A2                      # 0x25F
entry chan_96CF                      # 0x260
entry chan_96E3                      # 0x261
entry chan_9778                      # 0x262
entry chan_9781                      # 0x263
entry chan_97C8                      # 0x264
entry chan_97DF                      # 0x265
entry chan_9706                      # 0x266
entry chan_9834                      # 0x267
entry chan_9842                      # 0x268
entry chan_9842                      # 0x269
entry chan_9842                      # 0x26A
entry chan_9842                      # 0x26B
entry chan_9861                      # 0x26C
entry chan_9861                      # 0x26D
entry chan_9861                      # 0x26E
entry chan_9882                      # 0x26F
entry chan_98C2                      # 0x270
entry chan_9903                      # 0x271
entry chan_9903                      # 0x272
entry chan_9903                      # 0x273
entry chan_9903                      # 0x274
entry chan_9B3E                      # 0x275
entry chan_9B3E                      # 0x276
entry chan_9B3E                      # 0x277
entry chan_9B68                      # 0x278
entry chan_9B68                      # 0x279
entry chan_9B68                      # 0x27A
entry chan_9B68                      # 0x27B
entry chan_9B68                      # 0x27C
entry chan_9B94                      # 0x27D
entry chan_9BAF                      # 0x27E
entry chan_9BAF                      # 0x27F

.table table_enemy_5
entry chan_9C13                      # 0x280
entry chan_9ACF                      # 0x281
entry chan_9ACF                      # 0x282
entry chan_9AF6                      # 0x283
entry chan_727C                      # 0x284
entry chan_99D6                      # 0x285
entry chan_9920                      # 0x286
entry chan_995B                      # 0x287
entry chan_94B7                      # 0x288
entry chan_94C6                      # 0x289
entry chan_94D5                      # 0x28A
entry chan_94DC                      # 0x28B
entry chan_9BF0                      # 0x28C
entry chan_9998                      # 0x28D
entry chan_9B1A                      # 0x28E
entry chan_9111                      # 0x28F
entry chan_9CAA                      # 0x290
entry chan_99F5                      # 0x291
entry chan_9A10                      # 0x292
entry chan_9A2B                      # 0x293
entry chan_9A3E                      # 0x294
entry chan_9C23                      # 0x295
entry chan_9C3B                      # 0x296
entry chan_9C6D                      # 0x297
entry chan_9C7E                      # 0x298
entry chan_9C92                      # 0x299
entry chan_9CBF                      # 0x29A
entry chan_9CCB                      # 0x29B
entry chan_9D13                      # 0x29C
entry chan_9BD1                      # 0x29D
entry chan_9D54                      # 0x29E
entry chan_9D99                      # 0x29F
entry chan_9DAD                      # 0x2A0
entry chan_9DE2                      # 0x2A1
entry chan_9DF0                      # 0x2A2
entry chan_9E29                      # 0x2A3
entry chan_9E43                      # 0x2A4
entry chan_9E07                      # 0x2A5
entry chan_9E18                      # 0x2A6
entry chan_9EAE                      # 0x2A7
entry chan_9EB2                      # 0x2A8
entry chan_9E6B                      # 0x2A9
entry chan_9E57                      # 0x2AA
entry chan_9EB6                      # 0x2AB
entry chan_9EE3                      # 0x2AC
entry chan_9F14                      # 0x2AD
entry chan_9F43                      # 0x2AE
entry chan_9F73                      # 0x2AF
entry chan_9F91                      # 0x2B0
entry chan_9FB2                      # 0x2B1
entry chan_9FE1                      # 0x2B2
entry chan_A017                      # 0x2B3
entry chan_A3D8                      # 0x2B4
entry chan_A033                      # 0x2B5
entry chan_A052                      # 0x2B6
entry chan_A06C                      # 0x2B7
entry chan_A094                      # 0x2B8
entry chan_A0AF                      # 0x2B9
entry chan_A0CD                      # 0x2BA
entry chan_A0F5                      # 0x2BB
entry chan_A101                      # 0x2BC
entry chan_A13C                      # 0x2BD
entry chan_A148                      # 0x2BE
entry chan_A163                      # 0x2BF
entry chan_A1BD                      # 0x2C0
entry chan_A18A                      # 0x2C1
entry chan_A1EA                      # 0x2C2
entry chan_A24D                      # 0x2C3
entry chan_A25B                      # 0x2C4
entry chan_9E3D                      # 0x2C5
entry chan_A264                      # 0x2C6
entry chan_A289                      # 0x2C7
entry chan_A289                      # 0x2C8
entry chan_A289                      # 0x2C9
entry chan_A289                      # 0x2CA
entry chan_A289                      # 0x2CB
entry chan_6F9D                      # 0x2CC
entry chan_A2AE                      # 0x2CD
entry chan_A2CE                      # 0x2CE
entry chan_A2EC                      # 0x2CF
entry chan_A30C                      # 0x2D0
entry chan_A32A                      # 0x2D1
entry chan_A34B                      # 0x2D2
entry chan_99A9                      # 0x2D3
entry chan_A351                      # 0x2D4
entry chan_A35A                      # 0x2D5
entry chan_A371                      # 0x2D6
entry chan_A38B                      # 0x2D7
entry chan_A38B                      # 0x2D8
entry chan_A3A9                      # 0x2D9
entry chan_A3BA                      # 0x2DA
entry chan_976F                      # 0x2DB
entry chan_A3CC                      # 0x2DC

.channel chan_5C38
instr 9
ldlayer 0, layer_5C3E
end

.layer layer_5C3E
notedv 21, 32, 100
end

.channel chan_5C42
instr 13
env envelope_C354
ldlayer 0, layer_5C4B
end

.layer layer_5C4B
portamento 129, 28, 64
notedv 21, 13, 70
end

.channel chan_5C53
instr 126
ldio 4
sub 176
stseq 0, layer_5C67
ldseq unk_5C6C
stseq 0, layer_5C67+2
ldlayer 0, layer_5C67
end

.layer layer_5C67
notedvg 0, 0, 100, 0
end

.array unk_5C6C
byte 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x5F, 0x64, 0x64, 0x64

.channel chan_5C77
instr 45
ldlayer 0, layer_5C7F
gain 24
end

.layer layer_5C7F
portamento 129, 39, 50
notedv 44, 48, 100
end

.channel chan_5C87
ldlayer 0, layer_5C94
ldlayer 1, layer_5C8E
end

.layer layer_5C8E
instr 32
notedv 62, 90, 70
end

.layer layer_5C94
instr 34
notedv 41, 90, 100
end

.channel chan_5C9A
ldlayer 0, layer_5CA6
ldlayer 1, layer_5CB4
ldlayer 2, layer_8337
gain 20
end

.layer layer_5CA6
instr 35
legato
portamento 133, 39, 100
notedv 48, 30, 100
notedv 39, 60, 100
end

.layer layer_5CB4
instr 33
legato
portamento 129, 29, 100
notedv 43, 20, 68
portamento 129, 34, 255
notedv 22, 36, 68
end

.channel chan_5CC6
instr 8
env envelope_C344
ldlayer 0, layer_5CCF
end

.layer layer_5CCF
portamento 129, 34, 80
notedv 27, 30, 100
end

.channel chan_5CD7
ldlayer 0, layer_5CDB
end

.layer layer_5CDB
instr 9
notedv 41, 80, 105
end

.channel chan_5CE1
instr 0
ldlayer 0, layer_5CE7
end

.layer layer_5CE7
notedv 20, 30000, 115
rjump layer_5CE7

.channel chan_5CED
instr 9
ldlayer 0, layer_5CF6
ldlayer 1, layer_8337
end

.layer layer_5CF6
portamento 129, 36, 255
notedv 43, 10, 105
portamento 129, 44, 255
notedv 38, 36, 105
end

.channel chan_5D05
instr 9
ldlayer 0, layer_5D11
ldlayer 1, layer_5D13
ldlayer 2, layer_8337
end

.layer layer_5D11
transpose -6

.layer layer_5D13
portamento 129, 38, 255
notedv 45, 10, 100
portamento 129, 46, 255
notedv 40, 90, 100
end

.channel chan_5D22
instr 13
ldlayer 0, layer_5D2E
ldlayer 1, layer_5D30
ldlayer 2, layer_5D3F
end

.layer layer_5D2E
transpose -8

.layer layer_5D30
env envelope_C3F4, 240
portamento 129, 34, 64
notedv 27, 50, 100
notedv 3, 90, 100
end

.layer layer_5D3F
env envelope_C3F4, 240
portamento 129, 38, 64
notedv 31, 50, 100
end

.channel chan_5D4B
ldlayer 0, layer_5D52
ldlayer 1, layer_5D54
end

.layer layer_5D52
transpose -8

.layer layer_5D54
unk_F0 64
instr 13
env envelope_C3F4, 250
portamento 129, 34, 64
notedv 27, 98, 100
end

.channel chan_5D65
instr 13
ldlayer 0, layer_5D6D
gain 18
end

.layer layer_5D6D
env envelope_C374, 250
portamento 129, 29, 150
notedv 27, 8, 100
env envelope_C354, 250
portamento 129, 27, 150
notedv 20, 30, 100
end

.channel chan_5D84
ldlayer 0, layer_5D88
end

.layer layer_5D88
instr 13
env envelope_C344, 250
portamento 129, 36, 64
notedv 29, 30, 100
end

.channel chan_5D96
instr 13
ldlayer 0, layer_5D9E
gain 18
end

.layer layer_5D9E
legato
env envelope_C364, 255
portamento 133, 25, 230
notedv 30, 5, 100
notedv 25, 5, 100
nolegato
ldelay 5
legato
env envelope_C364, 255
portamento 133, 25, 220
notedv 30, 5, 100
notedv 25, 10, 100
end
shortvel 1
notevg 8, 93, 198
end
notedv 41, 70, 100
end

.channel chan_5DCA
instr 15
ldlayer 0, layer_5DD2
gain 50
end

.layer layer_5DD2
portamento 129, 37, 100
notedv 42, 50, 115
end

.channel chan_5DDA
ldlayer 0, layer_5DDE
end

.layer layer_5DDE
instr 16
portamento 129, 36, 255
notedv 43, 10, 100
portamento 129, 42, 255
notedv 40, 6, 100
end

.channel chan_5DEF
ldlayer 0, layer_5DF6
ldlayer 1, layer_5E02
end

.layer layer_5DF6
instr 9
ldelay 10
portamento 129, 48, 64
notedv 53, 40, 100
end

.layer layer_5E02
instr 8
env envelope_C31C, 240
transpose 6
portamento 129, 26, 100
notedv 62, 50, 100
end

.channel chan_5E12
ldlayer 0, layer_5E19
ldlayer 1, layer_8337
end

.layer layer_5E19
instr 9
portamento 129, 48, 255
notedv 53, 10, 100
portamento 129, 55, 255
notedv 44, 72, 100
end

.channel chan_5E2A
ldlayer 0, layer_5E46
ldlayer 1, layer_5E34
ldlayer 2, layer_8337
end

.layer layer_5E34
instr 17
legato
portamento 129, 42, 64
notedv 49, 20, 80
portamento 129, 47, 255
notedv 35, 36, 80
end

.layer layer_5E46
instr 10
portamento 129, 39, 255
notedv 46, 15, 100
portamento 129, 44, 255
notedv 38, 36, 100
end

.channel chan_5E57
ldlayer 0, layer_5E5B
end

.layer layer_5E5B
instr 18
notedv 17, 30, 70
end

.channel chan_5E61
ldlayer 0, layer_5E65
end

.layer layer_5E65
instr 18
notedv 25, 25, 100
notedv 23, 20, 100
notedv 25, 15, 100
notedv 23, 15, 100
notedv 25, 10, 100
notedv 23, 15, 100
notedv 25, 15, 70

.layer layer_5E7C
notedv 23, 15, 70
notedv 25, 15, 70
notedv 23, 15, 70
notedv 25, 10, 60
notedv 23, 10, 60
end

.channel chan_5E8C
ldlayer 0, layer_5E90
end

.layer layer_5E90
instr 18
rjump layer_5E7C

.channel chan_5E94
ldlayer 0, layer_5E98
end

.layer layer_5E98
instr 18
notedv 23, 8, 40
notedv 22, 8, 40
end

.channel chan_5EA1
ldlayer 0, layer_5EA5
end

.layer layer_5EA5
instr 18
notedv 21, 25, 100
notedv 23, 20, 100
end

.channel chan_5EAE
ldlayer 0, layer_5EB5
ldlayer 1, layer_5E65
end

.layer layer_5EB5
transpose -5
rjump layer_5E65

.channel chan_5EB9
ldlayer 0, layer_5EC0
ldlayer 1, layer_5EA5
end

.layer layer_5EC0
transpose -2
ldelay 3
rjump layer_5EA5

.channel chan_5EC6
ldlayer 0, layer_5ECC
end

.layer layer_5ECA
transpose -12

.layer layer_5ECC
instr 24
notedv 27, 48, 100
end

.channel chan_5ED2
ldlayer 0, layer_5EDC
ldlayer 1, layer_5EED
ldlayer 2, layer_8337
end

.layer layer_5EDC
instr 21
portamento 129, 33, 255
notedv 40, 15, 100
portamento 129, 38, 255
notedv 23, 40, 100
end

.layer layer_5EED
instr 19
notedv 51, 5, 100
notedv 50, 5, 100
notedv 48, 5, 100
notedv 43, 5, 100
end

.channel chan_5EFC
ldlayer 0, layer_5F00
end

.layer layer_5F00
instr 20
portamento 129, 44, 255
notedv 39, 20, 100
end

.channel chan_5F0A
ldlayer 0, layer_5F14
ldlayer 1, layer_5F25
ldlayer 2, layer_8337
end

.layer layer_5F14
instr 21
portamento 129, 35, 255
notedv 31, 15, 100
portamento 129, 31, 255
notedv 27, 30, 100
end

.layer layer_5F25
instr 19
notedv 59, 5, 100
notedv 56, 5, 100
notedv 52, 5, 100
notedv 49, 5, 100
end

.channel chan_5F34
ldlayer 0, layer_5F38
end

.layer layer_5F38
instr 21
transpose 48
notedv 40, 10, 80
end

.channel chan_5F40
ldlayer 0, layer_5F55
ldlayer 1, layer_5F4A
ldlayer 2, layer_5F65
end

.layer layer_5F4A
instr 21
transpose 48
notedv 43, 10, 100
notedv 45, 10, 100
end

.layer layer_5F55
instr 8
env envelope_C31C, 240
transpose 4
portamento 129, 26, 50
notedv 62, 80, 100
end

.layer layer_5F65
instr 19
ldelay 10
notedv 42, 5, 100
notedv 41, 5, 100
notedv 39, 5, 100
notedv 39, 5, 100
end

.channel chan_5F76
instr 24
ldlayer 0, layer_5F81
ldlayer 1, layer_5F83
gain 24
end

.layer layer_5F81
transpose -2

.layer layer_5F83
notedv 27, 70, 100
end

.channel chan_5F87
instr 2
ldlayer 0, layer_5F8D
end

.layer layer_5F8D
notedv 31, 30000, 100
rjump layer_5F8D

.channel chan_5F93
ldlayer 0, layer_5F9A
ldlayer 1, layer_8337
end

.layer layer_5F9A
instr 27
portamento 129, 44, 255
notedv 51, 10, 100
portamento 129, 53, 255
notedv 44, 30, 100
end

.channel chan_5FAB
instr 3
ldlayer 0, layer_5FC2
vibfreq 64
vibdepth 128
end

.layer layer_5FB5
unk_F0 64
transpose -15
jump layer_5FC2

.layer layer_5FBD
unk_F0 64
transpose -25

.layer layer_5FC2
notedv 25, 30000, 80
rjump layer_5FC2

.channel chan_5FC8
ldlayer 0, layer_5FD1
end

.layer layer_5FCC
unk_F0 4096
transpose -6

.layer layer_5FD1
instr 11
portamento 129, 14, 60
notedv 19, 50, 100
end

.channel chan_5FDB
ldlayer 0, layer_5FE6
ldlayer 1, layer_8337
vibfreq 112
vibdepth 112
end

.layer layer_5FE6
instr 27
portamento 129, 35, 96
notedv 51, 20, 100
portamento 129, 44, 207
notedv 39, 48, 100
end

.channel chan_5FF7
instr 11
ldlayer 0, layer_6000
ldlayer 1, layer_6008
end

.layer layer_6000
portamento 129, 39, 100
notedv 43, 50, 100
end

.layer layer_6008
ldelay 5
portamento 129, 37, 100
notedv 41, 50, 100
end

.channel chan_6012
ldlayer 0, layer_6019
ldlayer 1, layer_6023
end

.layer layer_6019
instr 11
portamento 129, 43, 100
notedv 39, 50, 100
end

.layer layer_6023
instr 11
ldelay 5
portamento 129, 41, 100
notedv 37, 50, 100
end

.channel chan_602F
instr 20
env envelope_C3C4
ldlayer 0, layer_603E
gain 16
vibfreq 100
vibdepth 127
end

.layer layer_603E
notedv 8, 100, 100
end

.channel chan_6042
ldlayer 0, layer_6046
end

.layer layer_6046
instr 18
notedv 39, 10, 70
end

.channel chan_604C
ldlayer 0, layer_6053
ldlayer 1, layer_6059
end

.layer layer_6053
instr 16
notedv 32, 25, 100
end

.layer layer_6059
instr 23
notedv 32, 10, 30
end

.channel chan_605F
instr 1
env envelope_C3D4
ldlayer 0, layer_606C
vibfreq 20
vibdepth 127
end

.layer layer_606C
notedv 32, 135, 100
rjump layer_606C

.channel chan_6072
instr 1
ldlayer 0, layer_607C
vibfreq 60
vibdepth 100
end

.layer layer_607C
notedv 43, 50, 100
ldelay 10
rjump layer_607C

.channel chan_6083
instr 1
env envelope_C3E4
ldlayer 0, layer_6090
vibfreq 100
vibdepth 100
end

.layer layer_6090
portamento 129, 43, 255
notedv 15, 150, 100
end

.channel chan_6099
instr 1
ldlayer 0, layer_60A3
vibfreq 100
vibdepth 100
end

.layer layer_60A3
portamento 129, 15, 200
notedv 43, 150, 100
end

.channel chan_60AC
instr 1
ldlayer 0, layer_60B7
ldlayer 1, layer_8337
gain 24
end

.layer layer_60B7
portamento 129, 49, 200
notedv 60, 10, 100
portamento 129, 60, 155
notedv 55, 30, 100
end

.channel chan_60C6
ldlayer 0, layer_60CF
ldlayer 1, layer_8337
gain 24
end

.layer layer_60CF
instr 1
portamento 129, 49, 200
notedv 60, 10, 100
portamento 129, 60, 155
notedv 55, 60, 100
end

.channel chan_60E0
instr 12
ldlayer 0, layer_60ED
ldlayer 1, layer_60EB
gain 18
end

.layer layer_60EB
transpose 4

.layer layer_60ED
portamento 129, 3, 200
notedv 7, 140, 100
end

.channel chan_60F6
ldlayer 0, layer_60FA
end

.layer layer_60FA
instr 8
env envelope_C31C, 255
transpose 4
portamento 129, 26, 50
notedv 62, 80, 100
end

.channel chan_610A
ldlayer 0, layer_6114
ldlayer 1, layer_6125
ldlayer 2, layer_8337
end

.layer layer_6114
instr 9
portamento 129, 32, 255
notedv 39, 10, 100
portamento 129, 40, 255
notedv 34, 92, 100
end

.layer layer_6125
instr 27
portamento 129, 43, 255
notedv 50, 15, 80
portamento 129, 48, 255
notedv 42, 36, 80
end
notevg 8, 97, 68
notevg 9, 97, 85
notevg 10, 131, 55
ldshortvel 7

.layer layer_6140

.array raw_6140
byte 0x30, 0xD8, 0x30, 0xFF

.layer layer_6144
instr 9
portamento 129, 22, 127
notedv 40, 40, 100
portamento 129, 38, 255
notedv 24, 127, 100
end
transpose -12
rjump layer_6125
end

.channel chan_615A
ldlayer 0, layer_8337
ldlayer 1, layer_6161
end

.layer layer_6161
instr 2
portamento 129, 51, 255
notedv 62, 10, 100
portamento 129, 60, 255
notedv 55, 20, 100
end

.channel chan_6172
ldlayer 0, layer_6161
end

.channel chan_6176
instr 16
ldlayer 0, layer_617C
end

.layer layer_617C
portamento 129, 51, 255
notedv 62, 20, 90
portamento 129, 60, 255
notedv 55, 20, 90
end

.channel chan_618B
ldlayer 0, layer_6196
ldlayer 1, layer_8337
vibfreq 100
vibdepth 127
end

.layer layer_6196
instr 17
legato
portamento 133, 29, 255
notedv 37, 20, 90
notedv 25, 60, 90
end

.channel chan_61A4
instr 0
env envelope_C344
ldlayer 0, layer_61AD
end

.layer layer_61AD
portamento 129, 7, 100
notedv 12, 25, 100
end

.channel chan_61B5
ldlayer 0, layer_61C0
ldlayer 1, layer_61CC
vibfreq 50
vibdepth 60
end

.layer layer_61C0
instr 3
transpose 48
portamento 129, 32, 100
notedv 29, 35, 80
end

.layer layer_61CC
instr 21
portamento 129, 39, 100
notedv 36, 40, 100
end

.channel chan_61D6
ldlayer 1, layer_61E0
ldlayer 0, layer_61EC
ldlayer 2, layer_61F6
end

.layer layer_61E0
instr 3
transpose 48
portamento 129, 34, 200
notedv 38, 35, 80
end

.layer layer_61EC
instr 21
portamento 129, 39, 255
notedv 44, 50, 100
end

.layer layer_61F6
instr 31
env envelope_C2FC, 240
ldelay 10
notedv 41, 30, 100
end

.channel chan_6202
ldlayer 0, layer_6208
end

.layer layer_6206
transpose -5

.layer layer_6208
instr 21
transpose 48
notedv 43, 10, 80
notedv 41, 10, 80
end

.channel chan_6213
instr 8
env envelope_C31C
ldlayer 0, layer_621E
gain 20
end

.layer layer_621E
transpose 5
portamento 129, 26, 200
notedv 62, 200, 100
end

.channel chan_6229
instr 1
env envelope_C3E4
ldlayer 0, layer_6236
vibfreq 100
vibdepth 100
end

.layer layer_6236
portamento 129, 55, 255
notedv 27, 80, 100
end

.channel chan_623E
instr 1
ldlayer 0, layer_6247
ldlayer 1, layer_6249
end

.layer layer_6247
transpose -6

.layer layer_6249
notedv 27, 416, 100
end

.channel chan_624E
instr 1
env envelope_C404
ldlayer 0, layer_6259
gain 16
end

.layer layer_6259
portamento 129, 36, 100
notedv 39, 120, 100
end

.channel chan_6261
instr 12
ldlayer 0, layer_6269
gain 20
end

.layer layer_6269
portamento 129, 9, 128
notedv 12, 15, 100
end

.channel chan_6271
instr 17
ldlayer 0, layer_627E
ldlayer 1, layer_8337
vibfreq 100
vibdepth 70
end

.layer layer_627E
legato
portamento 133, 42, 128
notedv 47, 30, 100
notedv 39, 40, 100
end

.channel chan_628A
ldlayer 0, layer_6295
ldlayer 1, layer_8337
vibfreq 132
vibdepth 70
end

.layer layer_6295
instr 17
legato
portamento 133, 46, 128
notedv 51, 40, 100
notedv 43, 48, 100
end

.channel chan_62A3
instr 28
env envelope_C414
ldlayer 0, layer_62AC
end

.layer layer_62AC
legato
portamento 133, 31, 255
notedv 36, 50, 100
notedv 23, 70, 100
end

.channel chan_62B8
ldlayer 0, layer_62D1
ldlayer 1, layer_62BF
end

.layer layer_62BF
instr 0
env envelope_C414, 220
legato
portamento 133, 27, 200
notedv 32, 20, 60
notedv 19, 50, 60
end

.layer layer_62D1
instr 28
env envelope_C414, 128
legato
portamento 133, 31, 200
notedv 36, 50, 100
notedv 23, 70, 100
end

.channel chan_62E3
instr 33
ldlayer 0, layer_62FF

.channel chan_62E8
rand 6
stseq 3, layer_62FF+1
stseq 3, chan_62F8+1
rand 8
stseq 91, layer_62FF

.channel chan_62F8
ldi 1
call delay_varyingvol
rjump chan_62E8

.layer layer_62FF
notedv 27, 80, 80
rjump layer_62FF

.channel chan_6304
ldlayer 0, layer_8337
ldlayer 1, layer_630B
end

.layer layer_630B
instr 27
portamento 129, 32, 255
notedv 39, 10, 100
portamento 129, 41, 255
notedv 32, 14, 100
end

.channel chan_631C
ldlayer 0, layer_6326
ldlayer 1, layer_6338
ldlayer 2, layer_8337
end

.layer layer_6326
instr 17
legato
portamento 129, 32, 64
notedv 39, 20, 80
portamento 129, 37, 255
notedv 25, 36, 80
end

.layer layer_6338
transpose -8
rjump layer_630B

.channel chan_633C
ldlayer 0, layer_6340
end

.layer layer_6340
instr 41
env envelope_C424, 249
portamento 129, 25, 255
notedv 34, 144, 100
end

.channel chan_634F
instr 36
ldlayer 0, layer_6355
end

.layer layer_6355
portamento 129, 40, 100
notedv 47, 100, 80
end

.channel chan_635D
instr 36
ldlayer 0, layer_6363
end

.layer layer_6363
portamento 129, 38, 100
notedv 31, 48, 100
end

.channel chan_636B
ldlayer 0, layer_6371
end

.layer layer_636F
transpose -12

.layer layer_6371
instr 37
notedv 14, 102, 100
end

.channel chan_6377
instr 37
ldlayer 0, layer_637D
end

.layer layer_637D
portamento 129, 23, 100
notedv 25, 48, 68
end

.channel chan_6385
instr 36
ldlayer 0, layer_638B
end

.layer layer_638B
portamento 129, 47, 100
notedv 40, 80, 80
end

.channel chan_6393
ldlayer 0, layer_6397
end

.layer layer_6397
instr 38
env envelope_C354, 251
notedv 24, 44, 100
end

.channel chan_63A1
instr 23
ldlayer 0, layer_63A7
end

.layer layer_63A7
portamento 129, 8, 255
notedv 15, 6, 70
portamento 129, 14, 255
notedv 12, 8, 70
end

.channel chan_63B6
ldlayer 0, layer_63BE
vibfreq 96
vibdepth 128
end

.layer layer_63BE
instr 30
notedv 43, 84, 100
end

.channel chan_63C4
instr 9
env envelope_C414
ldlayer 0, layer_63D5
vibfreqgrad 70, 110, 18
vibdepthgrad 20, 80, 10
end

.layer layer_63D5
portamento 129, 19, 255
notedv 23, 70, 100
end

.channel chan_63DD
instr 9
env envelope_C414
ldlayer 0, layer_63EE
vibfreqgrad 70, 110, 18
vibdepthgrad 20, 80, 10
end

.layer layer_63EE
portamento 129, 23, 255
notedv 19, 70, 100
end

.channel chan_63F6
instr 40
gain 20
ldlayer 0, layer_6401
ldlayer 1, layer_6403
end

.layer layer_6401
ldelay 22

.layer layer_6403
notedv 61, 98, 100
end

.channel chan_6407
instr 8
env envelope_C31C
ldlayer 0, layer_6410
end

.layer layer_6410
portamento 129, 33, 200
notedv 45, 34, 100
end

.channel chan_6418
ldlayer 0, layer_641F
ldlayer 1, layer_642D
end

.layer layer_641F
instr 39
env envelope_C354, 250
portamento 129, 30, 255
notedv 26, 48, 100
end

.layer layer_642D
instr 13
env envelope_C384, 250
portamento 129, 17, 50
notedv 5, 30, 100
end

.channel chan_643B
instr 40
ldlayer 0, layer_6447
ldlayer 1, layer_6449
ldlayer 2, layer_644B
end

.layer layer_6447
ldelay 22

.layer layer_6449
ldelay 22

.layer layer_644B
notedv 57, 114, 100
end

.channel chan_644F
instr 1
ldlayer 0, layer_6455
end

.layer layer_6455
portamento 129, 53, 120
notedv 46, 68, 100
end

.channel chan_645D
instr 29
ldlayer 0, layer_6465
gain 16
end

.layer layer_6465
portamento 129, 30, 255
notedv 27, 114, 100
end

.channel chan_646D
instr 21
env envelope_C364
ldlayer 0, layer_6476
end

.layer layer_6476
portamento 129, 17, 255
notedv 25, 8, 100
portamento 129, 26, 255
notedv 6, 12, 100
end

.channel chan_6485
instr 21
ldlayer 0, layer_6492
ldlayer 1, layer_8337
vibfreq 100
vibdepth 100
end

.layer layer_6492
portamento 129, 38, 255
notedv 34, 132, 100
end

.channel chan_649B
ldlayer 0, layer_649F
end

.layer layer_649F
instr 43
notedv 33, 32, 90
end

.channel chan_64A5
ldlayer 0, layer_64A9
end

.layer layer_64A9
instr 43
transpose 48
notedv 37, 132, 100
end

.channel chan_64B2
ldlayer 0, layer_64B8
gain 20
end

.layer layer_64B8
instr 32
transpose 6
portamento 129, 48, 54
notedv 61, 44, 100
end

.channel chan_64C4
instr 11
ldlayer 0, layer_64CD
ldlayer 1, layer_64D5
end

.layer layer_64CD
portamento 129, 31, 100
notedv 27, 50, 64
end

.layer layer_64D5
ldelay 5
portamento 129, 33, 100
notedv 29, 50, 64
end

.channel chan_64DF
instr 11
ldlayer 0, layer_64E8
ldlayer 1, layer_64F0
end

.layer layer_64E8
portamento 129, 27, 100
notedv 31, 50, 64
end

.layer layer_64F0
ldelay 5
portamento 129, 29, 100
notedv 33, 50, 64
end

.channel chan_64FA
instr 26
ldlayer 0, layer_6500
end

.layer layer_6500
legato
portamento 133, 10, 102
transpose 10
notedv 56, 40, 100
transpose 0

.layer layer_650C
notedv 56, 100, 100
rjump layer_650C

.channel chan_6511
ldlayer 0, layer_6521
ldlayer 1, layer_6518
end

.layer layer_6518
instr 4
notedv 13, 8, 64
notedv 22, 20, 64
end

.layer layer_6521
instr 8
env envelope_C344, 249
portamento 129, 26, 96
notedv 16, 30, 100
end

.channel chan_652F
ldlayer 0, layer_6539
ldlayer 1, layer_6543
ldlayer 2, layer_654F
end

.layer layer_6539
instr 31
portamento 129, 27, 255
notedv 24, 120, 100
end

.layer layer_6543
instr 4
notedv 13, 4, 64
notedv 22, 6, 64
notedv 28, 20, 64
end

.layer layer_654F
instr 126
notedv 4, 0, 100
end

.channel chan_6555
ldlayer 0, layer_6563
ldlayer 2, layer_657B

.channel chan_655B
ldlayer 1, layer_8337
vibfreq 128
vibdepth 48
end

.layer layer_6563
instr 29
legato
portamento 133, 46, 200
notedv 51, 32, 100
notedv 43, 108, 100
end

.channel chan_6571
ldlayer 0, layer_6576
rjump chan_655B

.layer layer_6576
transpose 5
rjump layer_6563
end

.layer layer_657B
instr 23
notedv 34, 5, 100
notedv 34, 5, 100
end

.channel chan_6584
ldlayer 0, layer_6588
end

.layer layer_6588
instr 28
legato
portamento 133, 30, 30
notedv 47, 8, 100
notedv 45, 18, 100
end

.channel chan_6596
ldlayer 3, layer_8337

.channel chan_6599
ldlayer 0, layer_65A3
ldlayer 1, layer_65A5
ldlayer 2, layer_65BB
end

.layer layer_65A3
ldelay 8

.layer layer_65A5
instr 40
transpose 12
portamento 129, 48, 100
notedv 55, 30, 100
portamento 133, 51, 100
notedv 56, 20, 100
notedv 50, 30, 100
end

.layer layer_65BB
instr 42
legato
portamento 133, 47, 200
notedv 53, 32, 100
notedv 26, 100, 100
end

.channel chan_65C9
rjump chan_6599

.channel chan_65CB
instr 31
ldlayer 0, layer_65D1
end

.layer layer_65D1
legato
portamento 133, 19, 200
notedv 18, 24, 100
notedv 26, 60, 100
end

.channel chan_65DD
instr 1
ldlayer 0, layer_65E7
vibfreq 196
vibdepth 196
end

.layer layer_65E7
portamento 129, 62, 255
notedv 30, 64, 100
end

.channel chan_65EF
ldlayer 0, layer_65F6
ldlayer 1, layer_8337
end

.layer layer_65F6
instr 27

.layer layer_65F8
portamento 129, 32, 255
notedv 39, 10, 100
portamento 129, 34, 255
notedv 41, 10, 100
portamento 129, 36, 255
notedv 43, 10, 100
portamento 129, 45, 255
notedv 36, 14, 100
end

.channel chan_6615
ldlayer 0, layer_6619
end

.layer layer_6619
instr 24
transpose 4
rjump layer_65F8

.channel chan_661F
instr 9
ldlayer 0, layer_662C
env envelope_C3C4
vibfreq 112
vibdepth 96
end

.layer layer_662C
notedv 19, 100, 100
end

.channel chan_6630
instr 12
ldlayer 0, layer_6636
end

.layer layer_6636
portamento 129, 21, 128
notedv 24, 8, 100
end

.channel chan_663E
instr 17
ldlayer 0, layer_664B
ldlayer 1, layer_8337
vibfreq 132
vibdepth 70
end

.layer layer_664B
legato
portamento 133, 56, 128
notedv 61, 20, 100
notedv 53, 44, 100
end

.channel chan_6657
instr 17
ldlayer 0, layer_6664
env envelope_C3F4
vibfreq 62
vibdepth 96
end

.layer layer_6664
notedv 35, 60, 80
rjump layer_6664

.channel chan_6669
ldlayer 0, layer_666D
end

.layer layer_666D
instr 38
env envelope_C394, 249
legato
portamento 133, 7, 150
notedv 4, 10, 100
notedv 16, 22, 100
end

.channel chan_667F
ldlayer 0, layer_6683
end

.layer layer_6683
transpose 12
rjump layer_666D
end

.channel chan_6688
instr 17
ldlayer 0, layer_6695
env envelope_C404
vibfreq 80
vibdepth 64
end

.layer layer_6695
legato
portamento 133, 6, 255
notedv 30, 42, 69
notedv 22, 64, 69
rjump layer_6695

.channel chan_66A2
instr 13
ldlayer 0, layer_66A8
end

.layer layer_66A8
legato
env envelope_C364, 255
portamento 133, 25, 230
notedv 30, 5, 80
notedv 25, 5, 80
nolegato
ldelay 5
legato
env envelope_C364, 255
portamento 133, 25, 220
notedv 30, 5, 80
notedv 25, 10, 80
end

.channel chan_66CA
instr 16
ldlayer 0, layer_66D0
end

.layer layer_66D0
portamento 129, 35, 200
notedv 38, 32, 100
end

.channel chan_66D8
instr 4
ldlayer 0, layer_66DE
end

.layer layer_66DE
transpose 48

.layer layer_66E0
notedv 39, 30000, 100
rjump layer_66E0

.channel chan_66E6
gain 20
ldlayer 0, layer_66F9
ldlayer 1, layer_66EF
end

.layer layer_66EF
instr 23
portamento 129, 8, 200
notedv 13, 32, 100
end

.layer layer_66F9
instr 4
ldelay 14
notedv 6, 20, 64
end

.channel chan_6701
instr 31
ldlayer 0, layer_670B
vibfreq 128
vibdepth 160
end

.layer layer_670B
portamento 129, 22, 255
notedv 16, 127, 100
end

.channel chan_6713
ldlayer 0, layer_6727
ldlayer 1, layer_671D
ldlayer 2, layer_672C
end

.layer layer_671D
instr 8
portamento 129, 54, 100
notedv 62, 96, 100
end

.layer layer_6727
ldelay 2
rjump layer_671D
end

.layer layer_672C
instr 37
portamento 129, 27, 255
notedv 32, 20, 100
end

.channel chan_6736
instr 41
ldlayer 0, layer_673F
env envelope_C384
end

.layer layer_673F
portamento 133, 39, 100
notedv 36, 22, 100
notedv 50, 22, 100
end

.channel chan_674A
instr 16
ldlayer 0, layer_6755
ldlayer 1, layer_6753
end

.layer layer_6753
transpose 2

.layer layer_6755
portamento 129, 23, 200
notedv 26, 44, 100
end

.channel chan_675D
ldlayer 0, layer_5D52
end

.channel chan_6761
instr 13
ldlayer 0, layer_6767
end

.layer layer_6767
portamento 129, 15, 104
notedv 38, 64, 100
end

.channel chan_676F
ldlayer 0, layer_678A
ldlayer 1, layer_677D
ldlayer 2, layer_8337
vibfreq 112
vibdepth 160
end

.layer layer_677D
instr 17
portamento 133, 40, 255
notedv 47, 32, 80
notedv 34, 64, 80
end

.layer layer_678A
instr 10
portamento 129, 41, 100
notedv 30, 96, 100
end

.channel chan_6794
instr 36
ldlayer 0, layer_679A
end

.layer layer_679A
portamento 129, 35, 100
notedv 52, 56, 80
end

.channel chan_67A2
instr 36
ldlayer 0, layer_67A8
end

.layer layer_67A8
portamento 129, 49, 100
notedv 42, 56, 80
end

.channel chan_67B0
instr 37
ldlayer 0, layer_67B6
end

.layer layer_67B6
portamento 129, 16, 100
notedv 19, 48, 68
end

.channel chan_67BE
instr 2
ldlayer 0, layer_67C8
vibfreq 112
vibdepth 240
end

.layer layer_67C8
transpose -19
legato
portamento 133, 0, 255
notedv 24, 32, 100
notedv 0, 32, 100
end

.channel chan_67D6
ldlayer 0, layer_67E2
ldlayer 1, layer_67E0
ldlayer 2, layer_67F0
end

.layer layer_67E0
transpose 2

.layer layer_67E2
instr 13
env envelope_C3A4, 250
portamento 129, 19, 50
notedv 7, 32, 100
end

.layer layer_67F0
instr 12
env envelope_C3A4, 250
portamento 129, 15, 50
notedv 12, 32, 100
end

.channel chan_67FE
instr 133
ldlayer 0, layer_6808
vibfreq 128
vibdepth 116
end

.layer layer_6808
notedv 44, 30000, 64
rjump layer_6808

.channel chan_680E
instr 3
ldlayer 0, layer_6818
vibfreq 208
vibdepth 96
end

.layer layer_6818
notedv 8, 30000, 64
rjump layer_6818

.channel chan_681E
instr 2
ldlayer 0, layer_6824
end

.layer layer_6824
notedv 4, 30000, 100
rjump layer_6824

.channel chan_682A
ldlayer 0, layer_9734
vibfreq 160
vibdepth 160
end

.channel chan_6832
instr 41
ldlayer 0, layer_683F
ldlayer 1, layer_6841
vibfreq 176
vibdepth 160
end

.layer layer_683F
transpose -5

.layer layer_6841
portamento 133, 39, 100
notedv 31, 16, 100
notedv 52, 19, 100
end

.channel chan_684C
ldlayer 0, layer_685D
ldlayer 1, layer_6853
end

.layer layer_6853
instr 12
portamento 129, 8, 255
notedv 15, 64, 100
end

.layer layer_685D
ldelay 8
rjump layer_6853

.channel chan_6861
ldlayer 0, layer_6869
vibfreq 64
vibdepth 96
end

.layer layer_6869
instr 17
legato
portamento 133, 39, 255
notedv 41, 8, 100
notedv 36, 32, 100
end

.channel chan_6877
ldlayer 0, layer_6885
ldlayer 1, layer_630B
ldlayer 2, layer_8337
vibfreq 64
vibdepth 192
end

.layer layer_6885
instr 17
legato
portamento 133, 25, 255
notedv 33, 20, 80
notedv 21, 96, 80
end

.channel chan_6893
instr 34
ldlayer 0, layer_6899
end

.layer layer_6899
notedv 55, 6, 100
notedv 57, 6, 100
notedv 59, 6, 100
notedv 60, 6, 100
notedv 59, 6, 100
notedv 57, 6, 100
notedv 55, 6, 100
rjump layer_6899

.channel chan_68B0
instr 34
ldlayer 0, layer_68B9
env envelope_C3B4
end

.layer layer_68B9
notedv 57, 6, 80
notedv 59, 6, 80
notedv 61, 6, 80
notedv 59, 6, 80
rjump layer_68B9

.channel chan_68C7
ldlayer 0, layer_6144
ldlayer 1, layer_6885
ldlayer 2, layer_8337
vibfreq 64
vibdepth 192
end

.channel chan_68D5
instr 27
env envelope_BF20
ldlayer 0, layer_68E1
ldlayer 1, layer_8337
end

.layer layer_68E1
portamento 129, 36, 255
notedv 43, 10, 100
portamento 129, 44, 255
notedv 38, 30, 100
end

.channel chan_68F0
ldlayer 0, layer_6114
ldlayer 1, layer_6196
ldlayer 2, layer_8337
vibfreq 112
vibdepth 48
end

.channel chan_68FE
ldlayer 0, layer_6906
vibfreq 208
vibdepth 208
end

.layer layer_6906
instr 2
legato
transpose 15
portamento 133, 39, 239
notedv 28, 24, 100
notedv 62, 56, 100
end

.channel chan_6916
ldlayer 0, layer_9AC1
ldlayer 1, layer_91A5
ldlayer 2, layer_8337
end

.channel chan_6920
ldlayer 0, layer_9A91
ldlayer 1, layer_91A5
ldlayer 2, layer_8337
end

.channel chan_692A
ldlayer 0, layer_692E
end

.layer layer_692E
instr 38
env envelope_C32C, 220
notedv 41, 100, 100
end

.channel chan_6938
ldlayer 0, layer_6943
ldlayer 1, layer_8337
vibfreq 224
vibdepth 96
end

.layer layer_6943
instr 4
notedv 24, 64, 100
end

.channel chan_6949
ldlayer 0, layer_5D88
ldlayer 1, layer_6943
end

.channel chan_6950
instr 44
ldlayer 0, layer_6956
end

.layer layer_6956
portamento 129, 42, 40
notedv 46, 127, 100
end

.channel chan_695E
ldlayer 0, layer_6965
ldlayer 1, layer_61F6
end

.layer layer_6965
instr 44
portamento 129, 35, 72
notedv 44, 64, 100
end

.channel chan_696F
instr 44
ldlayer 0, layer_6978
ldlayer 1, layer_8337
end

.layer layer_6978
legato
portamento 133, 39, 192
notedv 44, 32, 100
notedv 40, 32, 100
end

.channel chan_6984
instr 44
ldlayer 0, layer_698D
ldlayer 1, layer_8337
end

.layer layer_698D
legato
portamento 133, 39, 128
notedv 50, 28, 100
notedv 47, 96, 100
end

.channel chan_6999
instr 44
ldlayer 0, layer_699F
end

.layer layer_699F
notedv 41, 112, 75
end

.channel chan_69A3
ldlayer 0, layer_69AA
ldlayer 1, layer_8337
end

.layer layer_69AA
instr 27
legato
portamento 133, 34, 255
notedv 39, 10, 100
notedv 36, 30, 100
end

.channel chan_69B8
ldlayer 0, layer_69BF
ldlayer 1, layer_8337
end

.layer layer_69BF
instr 27
legato
portamento 133, 39, 255
notedv 34, 15, 100
notedv 16, 96, 100
end

.channel chan_69CD
ldlayer 0, layer_69D5
vibfreq 112
vibdepth 64
end

.layer layer_69D5
instr 44
transpose 48
notedv 39, 12, 100
notedv 41, 20, 100
end

.channel chan_69E0
ldlayer 0, layer_69E8
vibfreq 112
vibdepth 64
end

.layer layer_69E8
instr 44
transpose 48
notedv 44, 12, 100
notedv 41, 18, 100
notedv 43, 12, 100
notedv 41, 16, 100
end

.channel chan_69F9
instr 16
ldlayer 0, layer_69FF
end

.layer layer_69FF
portamento 129, 22, 200
notedv 29, 38, 68
end

.channel chan_6A07
ldlayer 0, layer_6A0B
end

.layer layer_6A0B
instr 43
transpose 48
notedv 37, 69, 100
end

.channel chan_6A13
ldlayer 0, layer_6A1A
ldlayer 1, layer_6A1C
end

.layer layer_6A1A
ldelay 12

.layer layer_6A1C
instr 39
transpose 48
notedv 39, 127, 100
end

.channel chan_6A24
ldlayer 0, layer_6A2B
ldlayer 1, layer_6A35
end

.layer layer_6A2B
instr 11
portamento 129, 31, 100
notedv 27, 50, 70
end

.layer layer_6A35
instr 4
ldelay 16
transpose 24
notedv 15, 6, 26
notedv 20, 6, 26
notedv 27, 6, 26
notedv 32, 6, 26
notedv 39, 6, 26
end

.channel chan_6A4B
instr 14
ldlayer 0, layer_6A51
end

.layer layer_6A51
notedv 30, 64, 100
end

.channel chan_6A55
instr 17
ldlayer 0, layer_6A5F
vibfreq 56
vibdepth 64
end

.layer layer_6A5F
env envelope_C434, 230

.layer layer_6A63
notedv 16, 208, 56
rjump layer_6A63

.channel chan_6A69
ldlayer 0, layer_6A71
vibfreq 54
vibdepth 128
end

.layer layer_6A71
instr 43
transpose 48
portamento 129, 46, 255
notedv 33, 112, 88
end

.channel chan_6A7D
ldlayer 0, layer_6A81
end

.layer layer_6A81
instr 50
notedv 41, 96, 100
end

.channel chan_6A87
ldlayer 0, layer_6A95
ldlayer 1, layer_6AA7
ldlayer 2, layer_8337
vibfreq 128
vibdepth 192
end

.layer layer_6A95
instr 10
portamento 129, 34, 255
notedv 41, 48, 100
portamento 129, 39, 255
notedv 33, 192, 100
end

.layer layer_6AA7
instr 17
legato
portamento 129, 39, 64
notedv 46, 32, 80
portamento 129, 44, 255
notedv 32, 96, 80
end

.channel chan_6AB9
instr 53
samplestart 0
cdelay 1
ldlayer 0, layer_6AC5
ldlayer 1, layer_6AC7
end

.layer layer_6AC5
transpose -6

.layer layer_6AC7
legato

.layer layer_6AC8
notedv 51, 30000, 80
rjump layer_6AC8

.channel chan_6ACE
instr 13
ldlayer 0, layer_6AD4
end

.layer layer_6AD4
notedv 40, 13, 80
rjump layer_6AD4

.channel chan_6AD9
instr 6
ldlayer 0, layer_6AE2
ldlayer 1, layer_6AE4
end

.layer layer_6AE2
transpose -6

.layer layer_6AE4
notedv 51, 288, 100
end

.channel chan_6AE9
ldlayer 0, layer_6AF9
ldlayer 1, layer_6B07
ldlayer 2, layer_8337
gain 16
vibfreq 100
vibdepth 100
end

.layer layer_6AF9
instr 21
legato
portamento 133, 25, 255
notedv 28, 24, 100
notedv 9, 28, 100
end

.layer layer_6B07
instr 35
legato
portamento 133, 30, 100
notedv 35, 12, 100
notedv 30, 18, 100
end

.channel chan_6B15
ldlayer 0, layer_6B25
ldlayer 1, layer_6B07
ldlayer 2, layer_8337
gain 16
vibfreq 100
vibdepth 100
end

.layer layer_6B25
instr 21
portamento 133, 27, 255
notedv 35, 24, 100
notedv 11, 102, 100
end

.channel chan_6B32
ldlayer 0, layer_6B3C
gain 18
vibfreq 100
vibdepth 100
end

.layer layer_6B3C
instr 35
portamento 133, 42, 100
notedv 30, 112, 100
end

.channel chan_6B46
end

.channel chan_6B47
rand 3
rbeqz chan_6B59
ldlayer 0, layer_6B5A
ldlayer 1, layer_6B7B
gain 10
vibfreq 106
vibdepthgrad 13, 10, 255

.channel chan_6B59
end

.layer layer_6B5A
instr 74
legato
portamento 133, 38, 50
notedv 39, 6, 127
portamento 133, 39, 50
notedv 40, 6, 127
portamento 133, 40, 50
notedv 41, 6, 127
portamento 133, 41, 50
notedv 42, 72, 127
nolegato
end

.layer layer_6B7B
ldelay 120
portamento 133, 38, 50
instr 74
legato
portamento 133, 38, 50
notedv 39, 6, 127
portamento 133, 39, 50
notedv 40, 6, 127
portamento 133, 40, 50
notedv 41, 6, 127
portamento 133, 41, 242
notedv 42, 72, 127
nolegato
end

.channel chan_6BA2
instr 1
gain 30
ldlayer 0, layer_6BAE
vibfreq 244
vibdepth 154
end

.layer layer_6BAE
releaserate 255
notedv 51, 6, 100
portamento 133, 35, 132
notedv 55, 4, 100
notedv 52, 6, 100
portamento 133, 37, 132
notedv 56, 11, 100
end

.channel chan_6BC5
instr 1
env envelope_C3D4
releaserate 235
gain 28
vibfreq 20
vibdepth 127
ldlayer 0, layer_606C
end

.channel chan_6BD6
ldi 255
stio 6
instr 1
gain 23
ldlayer 0, layer_6BF7
ldlayer 1, layer_6C02
vibfreq 100
vibdepth 100

.channel chan_6BE7
ldi 15
call delay_varyingvol
ldio 6
bltz chan_6BE7
ldlayer 0, layer_6BFD
ldlayer 1, layer_6C0A
end

.layer layer_6BF7
noteldv 43, 15, 127
rjump layer_6BF7

.layer layer_6BFD
noteldv 43, 32, 127
end

.layer layer_6C02
ldelay 1

.layer layer_6C04
noteldv 43, 15, 127
rjump layer_6C04

.layer layer_6C0A
noteldv 43, 32, 127
end

.channel chan_6C0F
gain 21
ldlayer 0, layer_6C15
end

.layer layer_6C15
instr 75
portamento 133, 36, 255
notedv 39, 112, 120
end

.channel chan_6C1F
gain 25
ldlayer 0, layer_6C28
ldlayer 1, layer_6C32
end

.layer layer_6C28
instr 73
portamento 133, 39, 1
notedv 39, 112, 90
end

.layer layer_6C32
instr 74
notedv 39, 112, 100
end

.channel chan_6C38
gain 25
ldlayer 0, layer_6C49
ldlayer 1, layer_8337
vibfreqgrad 120, 90, 255
vibdepthgrad 28, 0, 150
end

.layer layer_6C49
instr 74
legato
portamento 133, 39, 97
notedv 44, 41, 100
notedv 41, 40, 100
end

.channel chan_6C57
gain 22
releaserate 210
ldlayer 0, layer_6C69
ldlayer 1, layer_6C80
ldlayer 2, layer_8337
vibfreq 120
vibdepth 60
end

.layer layer_6C69
instr 74
portamento 133, 39, 97
notedv 47, 30, 100
notedv 50, 30, 100
notedv 46, 30, 100
legato
notedv 40, 30, 100
notedv 36, 30, 80
end

.layer layer_6C80
instr 74
ldelay 15
portamento 133, 39, 97
notedv 46, 30, 100
notedv 49, 30, 100
notedv 45, 30, 100
legato
notedv 39, 30, 90
notedv 37, 30, 70
end

.channel chan_6C99
ldlayer 0, layer_6C9D
end

.layer layer_6C9D
instr 77
notedv 32, 100, 110
end

.channel chan_6CA3
ldlayer 0, layer_6CAF
vibfreqgrad 116, 255, 127
vibdepthgrad 244, 255, 127
end

.layer layer_6CAF
instr 79
notedv 50, 32, 100

.layer layer_6CB4
instr 80
portamento 129, 50, 180
notedv 46, 22, 100
end

.channel chan_6CBE
ldlayer 0, layer_6CCA
vibfreqgrad 116, 255, 127
vibdepthgrad 244, 255, 127
end

.layer layer_6CCA
instr 79
notedv 50, 32, 100
end

.channel chan_6CD0
ldlayer 0, layer_6CB4
vibfreqgrad 200, 255, 127
vibdepthgrad 244, 255, 127
end

.channel chan_6CDC
ldlayer 0, layer_6CE0
end

.layer layer_6CE0
instr 81
notedv 39, 36, 100
end

.channel chan_6CE6
ldlayer 0, layer_6CEA
end

.layer layer_6CEA
unk_F0 4096
instr 71
notedv 34, 100, 100
end

.channel chan_6CF3
ldlayer 0, layer_6AA7
ldlayer 1, layer_8337
vibfreq 128
vibdepth 192
end

.channel chan_6CFE
ldlayer 0, layer_6D09
ldlayer 1, layer_8337
vibdepth 96
vibfreq 128
end

.layer layer_6D09
instr 64
portamento 129, 53, 255
notedv 62, 10, 100
portamento 129, 58, 255
notedv 52, 48, 100
end

.channel chan_6D1A
ldlayer 0, layer_6D1E
end

.layer layer_6D1E
instr 38
notedv 44, 160, 110
end

.channel chan_6D25
ldlayer 0, layer_6D29
end

.layer layer_6D29
instr 78
notedv 39, 50, 110
end

.channel chan_6D2F
ldlayer 0, layer_6D3C
ldlayer 1, layer_6D3A
vibfreq 20
vibdepth 100
end

.layer layer_6D3A
transpose 12

.layer layer_6D3C
instr 76
notedv 39, 15, 85
notedv 39, 15, 85
notedv 39, 15, 85
notedv 39, 10, 85
notedv 39, 10, 85
notedv 39, 5, 85
notedv 39, 5, 85
end

.channel chan_6D54
releaserate 200
ldlayer 0, layer_6D63
ldlayer 1, layer_6D61
vibfreq 20
vibdepth 100
end

.layer layer_6D61
transpose 12

.layer layer_6D63
instr 76

.layer layer_6D65
notedv 39, 30000, 85
rjump layer_6D65
end

.channel chan_6D6C
ldlayer 0, layer_6D74
vibfreq 80
vibdepth 64
end

.layer layer_6D74
instr 72
legato

.layer layer_6D77
notedv 41, 30000, 70
rjump layer_6D77
end

.channel chan_6D7E
instr 56
ldlayer 0, layer_6D84
end

.layer layer_6D84
portamento 133, 53, 255
notedv 57, 8, 100
notedv 60, 16, 100
end

.channel chan_6D8F
ldlayer 0, layer_6D97
vibfreq 80
vibdepth 64
end

.layer layer_6D97
portamento 129, 39, 255
instr 63
notedv 62, 255, 100
end

.channel chan_6DA2
ldlayer 0, layer_6DAB
ldlayer 1, layer_6DB5
end

.layer layer_6DA9
transpose -8

.layer layer_6DAB
instr 67
legato

.layer layer_6DAE
notedv 39, 30000, 100
rjump layer_6DAE
end

.layer layer_6DB5
instr 68
legato

.layer layer_6DB8
notedv 26, 30000, 100
rjump layer_6DB8
end

.channel chan_6DBF
ldlayer 0, layer_6DC3
end

.layer layer_6DC3
instr 69
legato

.layer layer_6DC6
notedv 36, 30000, 100
rjump layer_6DC6
end

.channel chan_6DCD
ldlayer 0, layer_6DD1
end

.layer layer_6DD1
instr 66
notedv 47, 112, 100
end

.channel chan_6DD7
ldlayer 0, layer_6DDB
end

.layer layer_6DDB
instr 84
noteldv 39, 57, 100
end

.channel chan_6DE2
ldlayer 0, layer_6DE9
ldlayer 1, layer_8337
end

.layer layer_6DE9
instr 85
notedv 39, 48, 127
end

.channel chan_6DEF
ldlayer 0, layer_6DF6
ldlayer 1, layer_8337
end

.layer layer_6DF6
instr 86
notedv 37, 5, 100
notedv 37, 5, 100
notedv 37, 5, 100
notedv 37, 144, 100
end

.channel chan_6E06
ldlayer 0, layer_6E10
ldlayer 1, layer_6E12
ldlayer 2, layer_6E1E
end

.layer layer_6E10
transpose -12

.layer layer_6E12
instr 0
env envelope_C454, 200

.layer layer_6E18
notedv 34, 30000, 100
rjump layer_6E18

.layer layer_6E1E
instr 70
env envelope_C444, 200
notedv 21, 384, 100
end

.channel chan_6E29
ldlayer 0, layer_6E2D
end

.layer layer_6E2D
instr 91
ldelay 58
notedv 39, 133, 120
end

.channel chan_6E36
instr 3
ldlayer 0, layer_6E40
vibfreq 80
vibdepth 64
end

.layer layer_6E40
legato

.layer layer_6E41
notedv 35, 30000, 100
rjump layer_6E41

.channel chan_6E47
ldlayer 0, layer_6E52
ldlayer 1, layer_8337
vibfreq 128
vibdepth 96
end

.layer layer_6E52
instr 7
portamento 129, 46, 96
notedv 62, 22, 100
portamento 129, 55, 207
notedv 50, 96, 100
end

.channel chan_6E63
ldlayer 0, layer_6E6E
ldlayer 1, layer_8337
vibfreq 128
vibdepth 96
end

.layer layer_6E6E
instr 56
portamento 129, 41, 160
notedv 58, 64, 100
portamento 129, 50, 207
notedv 36, 160, 100
end

.channel chan_6E80
instr 47
ldlayer 0, layer_6E8A
vibfreq 192
vibdepth 160
end

.layer layer_6E8A
notedv 43, 120, 100
end

.channel chan_6E8E
instr 126
ldlayer 0, layer_6E94
end

.layer layer_6E94
unk_F0 64
notedv 19, 0, 100
end

.channel chan_6E9B
instr 89
ldlayer 0, layer_6EA4
ldlayer 1, layer_6EA8
end

.layer layer_6EA4
notedv 51, 15, 85
end

.layer layer_6EA8
instr 88
notedv 38, 3, 35
end

.channel chan_6EAE
instr 88
ldlayer 0, layer_6EB4
end

.layer layer_6EB4
notedv 39, 100, 100
end

.channel chan_6EB8
instr 2
vibfreq 127
vibdepth 84
ldlayer 0, layer_6ED1
ldlayer 1, layer_6EDB
ldi 100
call delay_varyingvol
ldi 40
call delay_varyingvol
jump chan_6EE1

.layer layer_6ED1
legato
portamento 133, 15, 120
noteldv 39, 127, 100
end

.layer layer_6EDB
lldelay 127
jump layer_7841

.channel chan_6EE1
instr 9
vibfreq 96
vibdepth 128
ldlayer 0, layer_6EEB
end

.layer layer_6EEB
env envelope_C480, 230
notedv 9, 112, 80
env envelope_C434, 230

.layer layer_6EF6
notedv 9, 112, 80
rjump layer_6EF6

.channel chan_6EFB
instr 31
vibfreq 96
vibdepth 128
ldlayer 0, layer_6F1D
ldlayer 1, layer_6F0E
ldlayer 2, layer_6F13
ldlayer 3, layer_6F18
end

.layer layer_6F0E
ldelay 95
jump layer_74B0

.layer layer_6F13
ldelay 95
jump layer_74B4

.layer layer_6F18
ldelay 95
jump layer_74B6

.layer layer_6F1D
instr 9
legato
portamento 133, 9, 255
notedv 19, 25, 100
portamento 133, 19, 255
notedv 15, 70, 100
nolegato
notedv 12, 10, 80
notedv 13, 10, 80
notedv 14, 7, 60
notedv 15, 7, 60
notedv 16, 7, 60
notedv 17, 7, 60
notedv 18, 7, 60
notedv 19, 7, 60
notedv 20, 7, 60
notedv 21, 7, 60
notedv 22, 7, 60
notedv 23, 7, 55
notedv 24, 7, 55
notedv 25, 7, 55
notedv 26, 7, 55
notedv 27, 7, 40
notedv 28, 7, 40
notedv 29, 6, 30
notedv 30, 6, 20
notedv 31, 5, 15
notedv 32, 5, 10
notedv 33, 5, 10
notedv 34, 5, 10
notedv 35, 5, 10
notedv 36, 5, 10
notedv 37, 5, 10
notedv 37, 5, 10
notedv 38, 5, 10
notedv 38, 5, 10
notedv 40, 5, 10
notedv 40, 5, 10
notedv 40, 5, 10
notedv 40, 5, 10
notedv 40, 5, 10
notedv 40, 5, 10
end

.channel chan_6F99
ldlayer 0, layer_6FA1
end

.channel chan_6F9D
ldlayer 0, layer_6FA3
end

.layer layer_6FA1
ldelay 50

.layer layer_6FA3
instr 126
notedv 51, 0, 100
end

.channel chan_6FA9
gain 7
instr 92
ldlayer 0, layer_6FB1
end

.layer layer_6FB1
notedv 39, 62, 127
end

.channel chan_6FB5
gain 16
vibfreq 100
vibdepth 127
ldlayer 0, layer_6FC2
ldlayer 1, layer_6FC8
end

.layer layer_6FC2
instr 11
notedv 25, 19, 52
end

.layer layer_6FC8
instr 20
notedv 8, 15, 100
end

.channel chan_6FCE
instr 34
ldlayer 0, layer_6FD7
env envelope_C3B4
end

.layer layer_6FD7
notedv 57, 6, 80
notedv 59, 6, 80
notedv 61, 6, 80
notedv 59, 6, 80
rjump layer_6FD7

.channel chan_6FE5
gain 7
ldlayer 0, layer_6FF2
ldlayer 1, layer_7001
vibfreq 224
vibdepth 96
end

.layer layer_6FF2
unk_F0 4096
instr 92
notedv 39, 10, 127
notedv 40, 8, 127
notedv 42, 10, 127
end

.layer layer_7001
unk_F0 64
instr 56
notedv 30, 52, 100
end

.channel chan_700A
gain 7
instr 93
ldlayer 0, layer_7012
end

.layer layer_7012
notedv 39, 66, 127
end

.channel chan_7016
gain 7
instr 93
ldlayer 0, layer_701E
end

.layer layer_701E
notedv 39, 84, 127
end

.channel chan_7022
ldi 55
stseq 0, layer_80DD+2
ldlayer 0, layer_80D0
ldi 15
call delay_varyingvol
ldlayer 1, layer_7B77
ldlayer 2, layer_91A5
end

.channel chan_7037
ldi 64
stseq 0, layer_80ED+2
ldlayer 0, layer_80E7
end

.channel chan_7041
gain 7
ldlayer 0, layer_704E
ldlayer 1, layer_8337
vibfreq 100
vibdepth 100
end

.layer layer_704E
instr 92
transpose 3
notedv 39, 7, 127
notedv 44, 5, 127
notedv 43, 4, 127
notedv 42, 15, 127
end

.channel chan_705F
gain 7
vibfreq 78
vibdepth 78
ldlayer 0, layer_707F
ldlayer 3, layer_7083
ldlayer 1, layer_7092
ldlayer 2, layer_8337
ldi 5
call delay_varyingvol
ldlayer 1, layer_707A
end

.layer layer_707A
transpose -12
jump layer_7083

.layer layer_707F
ldelay 20
transpose -3

.layer layer_7083
instr 93
env envelope_C580, 250
portamento 133, 37, 255
notedv 22, 400, 127
end

.layer layer_7092
instr 92
transpose 3
notedv 39, 7, 127
notedv 44, 5, 127
notedv 43, 4, 127
notedv 42, 15, 127
end

.channel chan_70A3
gain 12
ldlayer 0, layer_70B0
ldlayer 1, layer_70C1
vibfreq 224
vibdepth 96
end

.layer layer_70B0
unk_F0 4096
instr 92
transpose -3
notedv 39, 10, 127
notedv 40, 8, 127
notedv 42, 10, 127
end

.layer layer_70C1
transpose -5
instr 56
notedv 30, 127, 100
end

.channel chan_70C9
gain 25
instr 92
ldlayer 0, layer_70D6
ldlayer 1, layer_70D4
end

.layer layer_70D4
transpose 3

.layer layer_70D6
notedv 29, 13, 127
notedv 30, 26, 127
end

.channel chan_70DD
vibfreq 128
vibdepth 112
gain 10

.channel chan_70E3
ldlayer 0, layer_7106
ldi 6
call delay_varyingvol
ldlayer 1, layer_7110
ldi 5
call delay_varyingvol
ldlayer 2, layer_7112
ldi 6
call delay_varyingvol
ldlayer 3, layer_7118
ldi 5
call delay_varyingvol
rjump chan_70E3

.array unk_7105
byte 0xFF

.layer layer_7106
instr 31
portamento 129, 27, 255
notedv 22, 80, 70
end

.layer layer_7110
transpose -4

.layer layer_7112
instr 31
notedv 43, 30, 70
end

.layer layer_7118
instr 31
notedv 45, 30, 70
end

.channel chan_711E
ldlayer 0, layer_7125
ldlayer 1, layer_712F
end

.layer layer_7125
transpose -5
instr 21
transpose 48
notedv 32, 10, 66
end

.layer layer_712F
instr 12
notedv 23, 6, 50
notedv 28, 2, 50
end

.channel chan_7138
ldlayer 0, layer_713F
ldlayer 1, layer_7148
end

.layer layer_713F
instr 12
notedv 19, 15, 90
notedv 24, 3, 90
end

.layer layer_7148
instr 12
ldelay 5
notedv 30, 15, 90
notedv 35, 3, 90
end

.channel chan_7153
ldlayer 0, layer_715A
ldlayer 1, layer_7163
end

.layer layer_715A
instr 12
notedv 24, 15, 70
notedv 19, 3, 70
end

.layer layer_7163
instr 12
ldelay 5
notedv 35, 15, 70
notedv 30, 3, 70
end

.channel chan_716E
instr 12
ldlayer 0, layer_7177
ldlayer 1, layer_717F
end

.layer layer_7177
ldelay 15
transpose 0
call layer_7187
end

.layer layer_717F
ldelay 5
transpose -3
call layer_7187
end

.layer layer_7187
notedv 23, 6, 80
notedv 28, 2, 80
notedv 35, 6, 80
end

.channel chan_7191
ldlayer 0, layer_7195
end

.layer layer_7195
instr 12
ldelay 36
notedv 17, 6, 55
notedv 34, 2, 55
ldelay 4
notedv 17, 4, 55
notedv 34, 5, 55
ldelay 22
notedv 17, 6, 75
notedv 34, 10, 75
ldelay 248
transpose 2
notedv 17, 6, 75
notedv 34, 2, 75
ldelay 5
notedv 17, 4, 75
notedv 34, 2, 75
notedv 34, 2, 75
notedv 17, 2, 75
notedv 34, 2, 75
notedv 34, 2, 75
end

.channel chan_71CF
ldlayer 0, layer_71D8
ldlayer 1, layer_7204
end

.layer layer_71D6
ldelay 10

.layer layer_71D8
instr 12
notedv 28, 6, 100
notedv 28, 6, 100
notedv 33, 2, 100
ldelay 3

.layer layer_71E5
instr 12
transpose -2
notedv 28, 9, 100
notedv 28, 9, 100
ldelay 14
transpose -2
notedv 28, 9, 70
notedv 30, 3, 70
ldelay 7
transpose -1
notedv 28, 7, 50
notedv 26, 3, 50
end

.layer layer_7204
instr 126
transpose 0
notedv 63, 0, 100
end

.channel chan_720C
ldlayer 0, layer_90F4
ldlayer 1, layer_7213
end

.layer layer_7213
instr 12
notedv 28, 6, 100
notedv 28, 6, 100
notedv 33, 2, 100
ldelay 3
transpose -2
notedv 28, 9, 100
notedv 28, 9, 100
end

.channel chan_7229
ldlayer 0, layer_71D8
end

.channel chan_722D
ldlayer 0, layer_7231
end

.layer layer_7231
instr 12
notedv 36, 7, 56
end

.channel chan_7237
ldlayer 0, layer_723B
end

.layer layer_723B
instr 21
transpose 58
notedv 43, 10, 50
end

.channel chan_7243
ldlayer 0, layer_7247
end

.layer layer_7247
instr 12
notedv 28, 6, 90
notedv 28, 6, 70
notedv 33, 2, 90
ldelay 3
transpose 4
notedv 28, 9, 90
notedv 28, 9, 60
lldelay 107
transpose 2
notedv 17, 6, 90
notedv 34, 2, 90
ldelay 4
notedv 17, 4, 90
notedv 34, 2, 60
notedv 34, 2, 70
notedv 17, 2, 80
notedv 34, 2, 70
notedv 34, 2, 50
end

.channel chan_727C
ldlayer 0, layer_7280
end

.layer layer_7280
instr 12
notedv 28, 6, 90
notedv 28, 6, 70
notedv 33, 2, 90
ldelay 3
transpose 4
notedv 28, 9, 90
notedv 28, 9, 60
end

.channel chan_7296
instr 40
panweight 10
vibdepth 96
vibfreq 56
ldlayer 0, layer_72A8
ldlayer 1, layer_72B0
ldlayer 2, layer_72B8
end

.layer layer_72A8
notepan 10
ldelay 48
call layer_72BE
end

.layer layer_72B0
notepan 117
ldelay 24
call layer_72BE
end

.layer layer_72B8
notepan 64
call layer_72BE
end

.layer layer_72BE
notedv 51, 112, 100
notedv 58, 112, 100
end

.channel chan_72C5
ldlayer 0, layer_90F4
jump chan_9197

.channel chan_72CB
ldlayer 0, layer_72D2
ldlayer 1, layer_61F6
end

.layer layer_72D2
instr 40
transpose 14
notedv 51, 48, 100
end

.channel chan_72DA
ldlayer 0, layer_72DE
end

.layer layer_72DE
instr 52
portamento 129, 31, 255
notedv 43, 80, 100
end

.channel chan_72E8
ldlayer 0, layer_72F0
vibdepth 224
vibfreq 160
end

.layer layer_72F0
instr 39
portamento 133, 39, 255
notedv 44, 208, 100
end

.channel chan_72FB
ldlayer 0, layer_72FF
end

.layer layer_72FF
instr 12
notedv 28, 9, 85
notedv 33, 3, 85
end
shortvel 12
nodrumpan

.layer chan_730B

.array raw_730B
byte 0x50, 0x71

.channel chan_730D
env envelope_C49C
panweight 10
gain 30
ldlayer 0, layer_731C
vibfreq 100
vibdepth 100
end

.layer layer_731C
transpose 0
call layer_732B
notepan 69
transpose -3
call layer_732B
rjump layer_731C
end

.layer layer_732B
notepan 59
notedv 29, 9, 100
notedv 34, 3, 100
notedv 28, 9, 95
notedv 33, 10, 95
notedv 28, 9, 100
notedv 38, 9, 100
notedv 31, 5, 64
notepan 69
notedv 29, 9, 85
notedv 34, 3, 85
notedv 28, 9, 80
notedv 33, 10, 80
notedv 28, 9, 85
notedv 38, 9, 85
notedv 31, 5, 49
notepan 79
notedv 29, 9, 70
notedv 34, 3, 70
notedv 28, 9, 65
notedv 33, 10, 65
notedv 28, 9, 70
notedv 38, 9, 70
notedv 31, 5, 34
notepan 49
notedv 29, 9, 55
notedv 34, 3, 55
notedv 28, 9, 50
notedv 33, 10, 50
notedv 28, 9, 55
notedv 38, 9, 55
notedv 31, 5, 19
notepan 39
notedv 29, 9, 40
notedv 34, 3, 40
notedv 28, 9, 35
notedv 33, 10, 35
notedv 28, 9, 40
notedv 38, 9, 40
notedv 31, 5, 4
end

.channel chan_739F
font 40
ldlayer 0, layer_73AF
ldlayer 1, layer_73B1
ldlayer 2, layer_73B3
vibdepth 96
vibfreq 56
end

.layer layer_73AF
ldelay 24

.layer layer_73B1
ldelay 24

.layer layer_73B3
unk_F0 4096
instr 40
notedv 59, 112, 100
end

.channel chan_73BC
font 40
ldlayer 0, layer_73B1
ldlayer 1, layer_73B3
vibdepth 96
vibfreq 56
end

.channel chan_73C9
font 40
ldlayer 2, layer_71D6
ldlayer 0, layer_73B1
ldlayer 1, layer_73B3
vibdepth 96
vibfreq 56
end

.channel chan_73D9
ldlayer 0, layer_6206
end

.channel chan_73DD
ldi 255
stio 6
instr 98
ldlayer 0, layer_73F2

.channel chan_73E5
ldi 2
call delay_varyingvol
ldio 6
bltz chan_73E5
ldlayer 0, layer_73F8
end

.layer layer_73F2
legato

.layer layer_73F3
notedv 39, 2, 40
rjump layer_73F3

.layer layer_73F8
portamento 133, 39, 255

.layer layer_73FC
notedv 40, 450, 45
rjump layer_73FC

.channel chan_7402
ldlayer 0, layer_7412
vibfreq 80
vibdepth 80
end

.channel chan_740A
vibfreq 80
vibdepth 80
ldlayer 0, layer_7414
end

.layer layer_7412
transpose -16

.layer layer_7414
legato

.layer layer_7415
instr 6
notedv 47, 30000, 100
rjump layer_7415
end

.channel chan_741E
ldlayer 0, layer_7428
ldlayer 1, layer_7428
ldlayer 2, layer_8337
end

.layer layer_7428
unk_F0 4096
instr 126
transpose 1
notedv 13, 47, 80
end

.channel chan_7433
instr 47
ldlayer 0, layer_7439
end

.layer layer_7439
notedv 39, 100, 100
end

.channel chan_743D
instr 48
ldlayer 0, layer_744A
ldlayer 1, layer_8337
vibfreq 54
vibdepth 16
end

.layer layer_744A
notedv 36, 832, 120
end

.channel chan_744F
ldlayer 0, layer_7456
ldlayer 1, layer_745C
end

.layer layer_7456
instr 49
notedv 39, 80, 100
end

.layer layer_745C
instr 61
notedv 39, 32, 100
end

.channel chan_7462
instr 50
ldlayer 0, layer_746B
ldlayer 1, layer_745C
end

.layer layer_746B
notedv 34, 176, 100
end

.channel chan_7470
instr 51
ldlayer 0, layer_747D
ldlayer 1, layer_747D
vibfreq 120
vibdepth 80
end

.layer layer_747D
notedv 39, 200, 100
end

.channel chan_7482
ldlayer 0, layer_7490
ldlayer 1, layer_749A
ldlayer 2, layer_749C
vibfreq 128
vibdepth 112
end

.layer layer_7490
instr 31
portamento 129, 27, 255
notedv 22, 80, 100
end

.layer layer_749A
transpose -4

.layer layer_749C
instr 31
notedv 43, 30, 100
end

.channel chan_74A2
ldlayer 0, layer_74B0
ldlayer 1, layer_74B4
ldlayer 2, layer_74B6
vibfreq 128
vibdepth 112
end

.layer layer_74B0
transpose 2
rjump layer_7490

.layer layer_74B4
transpose -4

.layer layer_74B6
instr 31
notedv 45, 30, 100
end

.channel chan_74BC
ldlayer 0, layer_74C0
end

.layer layer_74C0
instr 52
notedv 35, 84, 100
end

.channel chan_74C6
instr 126
ldlayer 0, layer_74CF
ldlayer 1, layer_74CF
end

.layer layer_74CF
legato

.layer layer_74D0
transpose 1
notedv 5, 100, 100
rjump layer_74D0
end

.channel chan_74D8
instr 55
ldlayer 0, layer_74E7
ldlayer 1, layer_74E5
vibfreq 16
vibdepth 16
end

.layer layer_74E5
transpose 3

.layer layer_74E7
notedv 57, 80, 100
end

.channel chan_74EB
instr 54
ldlayer 0, layer_74F6
ldlayer 1, layer_74F4
end

.layer layer_74F4
transpose 6

.layer layer_74F6
notedv 51, 80, 100
end

.channel chan_74FA
instr 59
ldlayer 0, layer_7503
ldlayer 1, layer_7503
end

.layer layer_7503
notedv 39, 143, 100
rjump layer_7503

.channel chan_7509
instr 60
ldlayer 0, layer_7512
ldlayer 1, layer_7512
end

.layer layer_7512
notedv 39, 163, 100
rjump layer_7512

.channel chan_7518
instr 61
ldlayer 0, layer_7521
ldlayer 1, layer_7521
end

.layer layer_7521
notedv 39, 94, 100
rjump layer_7521

.channel chan_7526
instr 1
ldlayer 0, layer_65E7
ldlayer 1, layer_7428
ldlayer 2, layer_7428
vibfreq 196
vibdepth 196
end

.channel chan_7536
panweight 100
ldlayer 0, layer_7549
ldlayer 1, layer_7555
ldlayer 2, layer_7564
ldlayer 3, layer_7575
vibfreq 120
vibdepth 120
end

.layer layer_7549
unk_F0 4096
instr 0
legato

.layer layer_754F
notedv 37, 200, 120
rjump layer_754F

.layer layer_7555
notepan 64
instr 11
transpose 28

.layer layer_755B
portamento 129, 27, 160
notedv 41, 9, 90
rjump layer_755B

.layer layer_7564
notepan 0
instr 11
transpose 28
ldelay 1

.layer layer_756C
portamento 129, 27, 160
notedv 42, 13, 90
rjump layer_756C

.layer layer_7575
notepan 127
instr 11
transpose 28
ldelay 2

.layer layer_757D
portamento 129, 27, 160
notedv 40, 19, 90
rjump layer_757D

.channel chan_7586
panweight 100
ldlayer 0, layer_7596
ldlayer 1, layer_75E3
ldlayer 2, layer_7621
vibfreq 120
vibdepth 120
end

.layer layer_7596
notepan 64
instr 11
transpose 28
portamento 129, 27, 160
notedv 48, 9, 95
portamento 129, 27, 160
notedv 48, 9, 95
portamento 129, 27, 160
notedv 48, 9, 95
portamento 129, 27, 160
notedv 48, 9, 95
portamento 129, 27, 160
notedv 48, 9, 95
portamento 129, 27, 160
notedv 48, 9, 95
portamento 129, 27, 160
notedv 48, 9, 95
portamento 129, 27, 160
notedv 48, 9, 95
portamento 129, 27, 160
notedv 48, 9, 95
portamento 129, 27, 160
notedv 48, 9, 95
end

.layer layer_75E3
notepan 0
instr 11
transpose 28
ldelay 1
portamento 129, 27, 160
notedv 54, 13, 95
portamento 129, 27, 160
notedv 54, 13, 95
portamento 129, 27, 160
notedv 54, 13, 95
portamento 129, 27, 160
notedv 54, 13, 95
portamento 129, 27, 160
notedv 54, 13, 95
portamento 129, 27, 160
notedv 54, 13, 95
portamento 129, 27, 160
notedv 54, 13, 95
portamento 129, 27, 160
end

.layer layer_7621
notepan 127
instr 11
transpose 28
ldelay 2
portamento 129, 27, 160
notedv 45, 19, 95
portamento 129, 27, 160
notedv 45, 19, 95
portamento 129, 27, 160
notedv 45, 19, 95
portamento 129, 27, 160
notedv 45, 19, 95
portamento 129, 27, 160
notedv 45, 19, 95
portamento 129, 27, 160
notedv 45, 19, 95
end

.channel chan_7654
gain 13
ldlayer 0, layer_765D
ldlayer 1, layer_7663
end

.layer layer_765D
transpose -7
call layer_7941
end

.layer layer_7663
transpose -23
call layer_7941
end

.channel chan_7669
instr 11
ldi 80
stio 1
panweight 0
ldlayer 0, layer_7677
ldlayer 1, layer_7681
end

.layer layer_7677
transpose -2
ldelay 13
notepan 1
call layer_7689
end

.layer layer_7681
transpose -4
notepan 24
call layer_7689
end

.layer layer_7689
legato
notedv 36, 8, 50
notedv 39, 10, 50
nolegato
ldelay 5
legato
notedv 36, 8, 35
notedv 39, 10, 35
nolegato
ldelay 5
legato
notedv 36, 8, 20
notedv 39, 10, 20
nolegato
end

.channel chan_76A6
instr 11
ldi 80
stio 1
panweight 0
ldlayer 0, layer_76B4
ldlayer 1, layer_76BE
end

.layer layer_76B4
transpose -2
ldelay 16
notepan 126
call layer_76C6
end

.layer layer_76BE
transpose -4
notepan 103
call layer_76C6
end

.layer layer_76C6
legato
notedv 36, 8, 65
notedv 39, 10, 65
nolegato
ldelay 5
legato
notedv 36, 8, 50
notedv 39, 10, 50
nolegato
ldelay 5
legato
notedv 36, 8, 35
notedv 39, 10, 35
nolegato
ldelay 1
legato
notedv 36, 8, 80
notedv 39, 10, 80
nolegato
ldelay 5
legato
notedv 36, 8, 65
notedv 39, 10, 65
nolegato
ldelay 5
legato
notedv 36, 8, 50
notedv 39, 10, 50
nolegato
end

.channel chan_7701
instr 11
env envelope_C48C
ldi 80
stio 1
panweight 0

.channel chan_770B
ldlayer 0, layer_7724
ldlayer 1, layer_772E
ldlayer 2, layer_7738
ldlayer 3, layer_7742
ldi 35
call delay_varyingvol
ldi 35
call delay_varyingvol
rjump chan_770B

.array unk_7723
byte 0xFF

.layer layer_7724
transpose 0
ldelay 20
notepan 98
call layer_774A
end

.layer layer_772E
transpose 2
ldelay 12
notepan 10
call layer_774A
end

.layer layer_7738
transpose -2
ldelay 5
notepan 108
call layer_774A
end

.layer layer_7742
transpose -4
notepan 40
call layer_774A
end

.layer layer_774A
legato
notedv 36, 8, 100
notedv 39, 10, 100
nolegato
ldelay 5
legato
notedv 36, 8, 70
notedv 39, 10, 70
nolegato
ldelay 5
legato
notedv 36, 8, 40
notedv 39, 10, 40
nolegato
end

.channel chan_7767
instr 11
env envelope_C48C
call chan_77B6
ldi 49
call delay_varyingvol
call chan_77B6
ldi 49
call delay_varyingvol
call chan_77B6
ldi 49
call delay_varyingvol
env envelope_C49C
call chan_77B6
ldi 49
call delay_varyingvol
call chan_77B6
ldi 49
call delay_varyingvol
call chan_77B6
ldi 49
call delay_varyingvol
env envelope_C470
call chan_77B6
ldi 49
call delay_varyingvol
call chan_77B6
ldi 49
call delay_varyingvol
call chan_77B6
end

.channel chan_77B6
vibreset
ldi 80
stio 1
panweight 0
ldlayer 0, layer_77C9
ldlayer 1, layer_77D3
ldlayer 2, layer_77DD
ldlayer 3, layer_77E7
end

.layer layer_77C9
transpose -10
ldelay 20
notepan 98
call layer_774A
end

.layer layer_77D3
transpose -12
ldelay 12
notepan 10
call layer_774A
end

.layer layer_77DD
transpose -16
ldelay 5
notepan 108
call layer_774A
end

.layer layer_77E7
transpose -14
notepan 40
call layer_774A
end
notevg 8, 119, 247
ldshortvel 7
notedv 36, 22628, 255
instr 1
portamento 129, 15, 200
notedv 43, 150, 100
end

.channel chan_7802
ldlayer 0, layer_7808
end

.array unk_7806
byte 0xC2, 0xF4

.layer layer_7808
instr 25
notedv 32, 30, 100
end

.channel chan_780E
ldlayer 0, layer_7812
end

.layer layer_7812
instr 3
transpose 48
portamento 129, 39, 200
notedv 43, 50, 100
end

.channel chan_781E
ldlayer 0, layer_7825
ldlayer 1, layer_8337
end

.layer layer_7825
instr 27
portamento 129, 44, 255
notedv 51, 10, 100
portamento 129, 53, 255
notedv 44, 30, 100
end

.channel chan_7836
ldlayer 0, layer_7841
ldlayer 1, layer_8337
vibfreq 100
vibdepth 127
end

.layer layer_7841
instr 10
env envelope_C3D4, 220
legato
portamento 133, 31, 255
notedv 39, 30, 100
notedv 27, 120, 100
end

.channel chan_7853
ldlayer 0, layer_7857
end

.layer layer_7857
instr 25
notedv 44, 15, 100
end

.channel chan_785D
ldlayer 0, layer_7861
end

.layer layer_7861
instr 3
transpose 48
portamento 129, 48, 255
notedv 51, 30, 100
end

.channel chan_786D
instr 10
env envelope_C30C
ldlayer 0, layer_787D
ldlayer 1, layer_8337
vibfreq 100
vibdepth 127
end

.layer layer_787D
legato
portamento 133, 49, 200
notedv 57, 30, 100
notedv 45, 50, 100
end

.channel chan_7889
ldlayer 0, layer_7892
instr 18
env envelope_C334
end

.layer layer_7892
portamento 129, 13, 255
notedv 10, 56, 80
end

.channel chan_789A
env envelope_C30C
ldlayer 0, layer_78A8
ldlayer 1, layer_8337
vibfreq 100
vibdepth 40
end

.layer layer_78A8
instr 106
portamento 133, 51, 200
notedv 45, 15, 120
portamento 133, 55, 200
notedv 39, 39, 120
end

.channel chan_78B9
env envelope_C30C
ldlayer 0, layer_78C7
ldlayer 1, layer_8337
vibfreq 100
vibdepth 30
end

.layer layer_78C7
instr 106
portamento 133, 49, 200
notedv 43, 37, 120
notedv 31, 8, 120
end

.channel chan_78D4
env envelope_C30C
ldlayer 0, layer_78E2
ldlayer 1, layer_8337
vibfreq 100
vibdepth 40
end

.layer layer_78E2
instr 106
notedv 51, 8, 120
notedv 50, 7, 120
notedv 49, 6, 120
notedv 48, 6, 120
notedv 49, 19, 120
end

.channel chan_78F4
ldlayer 0, layer_790A
ldlayer 2, layer_7919
ldlayer 1, layer_78FE
end

.layer layer_78FE
instr 107
transpose 0
portamento 129, 44, 176
notedv 8, 32, 96
end

.layer layer_790A
instr 38
transpose 0
portamento 129, 46, 192
notedv 10, 10, 80
notedv 10, 32, 80
end

.layer layer_7919
instr 106
notedv 48, 5, 120
notedv 48, 5, 120
notedv 52, 7, 120
notedv 52, 7, 120
notedv 54, 7, 120
end

.channel chan_792B
ldlayer 0, layer_7857
ldlayer 2, layer_795E
ldi 15
call delay_varyingvol
ldlayer 0, layer_7941
ldlayer 1, layer_794E
gain 23
end

.layer layer_793F
transpose 3

.layer layer_7941
instr 15

.layer layer_7943
portamento 129, 37, 100
notedv 42, 35, 111
rjump layer_7943

.layer layer_794C
transpose 3

.layer layer_794E
instr 25

.layer layer_7950
notedv 48, 10, 74
notedv 45, 11, 32
notedv 49, 9, 74
notedv 45, 10, 32
rjump layer_7950

.layer layer_795E
instr 106
portamento 133, 28, 170
notedv 38, 31, 120
end

.channel chan_7968
ldlayer 0, layer_797C
ldlayer 1, layer_7857
ldi 72
call delay_varyingvol
gain 23
ldlayer 0, layer_793F
ldlayer 1, layer_794C
end

.layer layer_797C
instr 106
notedv 39, 50, 120
end

.channel chan_7982
ldlayer 0, layer_798F
ldlayer 1, layer_7999
vibfreq 160
vibdepth 160
gain 20
end

.layer layer_798F
instr 17
portamento 129, 30, 255
notedv 37, 46, 70
end

.layer layer_7999
instr 25
unk_F0 4096

.layer layer_799E
notedv 48, 10, 106
notedv 45, 11, 74
notedv 49, 9, 106
notedv 45, 10, 74
rjump layer_799E

.channel chan_79AC
ldlayer 0, layer_79B8
vibfreqgrad 96, 132, 16
vibdepthgrad 32, 100, 16
end

.layer layer_79B8
instr 43
transpose 48
portamento 133, 39, 255
notedv 44, 59, 100
end

.channel chan_79C4
ldlayer 0, layer_79CC
vibfreq 80
vibdepth 32
end

.layer layer_79CC
instr 108
portamento 133, 46, 136
notedv 51, 66, 100
end

.channel chan_79D6
ldlayer 0, layer_79DA
end

.layer layer_79DA
instr 13
env envelope_C344, 250
portamento 129, 35, 48
notedv 18, 30, 100
end

.channel chan_79E8
ldlayer 0, layer_79EC
end

.layer layer_79EC
instr 13
env envelope_C344, 250
notedv 13, 10, 90
ldelay 3
notedv 13, 10, 90
portamento 129, 35, 48
notedv 1, 30, 100
end

.channel chan_7A02
instr 38
env envelope_C344
ldlayer 0, layer_7A14
ldlayer 1, layer_7A1C
vibfreq 100
vibdepth 100
end

.layer layer_7A12
transpose 6

.layer layer_7A14
portamento 129, 36, 64
notedv 15, 30, 100
end

.layer layer_7A1C
instr 47
portamento 133, 39, 255
notedv 7, 30, 91
end

.channel chan_7A26
instr 38
env envelope_C344
ldlayer 0, layer_7A12
ldlayer 1, layer_7A36
vibfreq 132
vibdepth 84
end

.layer layer_7A36
instr 47
portamento 133, 31, 255
notedv 34, 30, 46
end

.channel chan_7A40
gain 10
ldlayer 0, layer_7A46
end

.layer layer_7A46
instr 82
notedv 13, 200, 125
end

.channel chan_7A4D
gain 10
ldlayer 0, layer_7A53
end

.layer layer_7A53
instr 82
notedv 37, 300, 115
end

.channel chan_7A5A
ldlayer 0, layer_7A5E
end

.layer layer_7A5E
instr 13
env envelope_C344, 250
portamento 129, 35, 48
notedv 18, 8, 67
end

.channel chan_7A6C
gain 20
ldlayer 0, layer_7A8A
rand 105
stseq 150, layer_7A8E+3
rand 4
stseq 103, layer_7A92
rand 30
stseq 0, layer_7A96+1
rand 16
stseq 28, layer_7A92+2
end

.layer layer_7A8A
instr 115
releaserate 236

.layer layer_7A8E
portamento 133, 39, 255

.layer layer_7A92
notedv 39, 256, 127

.layer layer_7A96
ldelay 0
end

.channel chan_7A99
ldlayer 0, layer_7A9D
end

.layer layer_7A9D
instr 126
notedv 18, 0, 80
ldelay 10
notedv 18, 0, 100
end

.channel chan_7AA8
ldlayer 0, layer_7AAC
end

.layer layer_7AAC
instr 126
notedv 17, 0, 110
notedv 18, 0, 90
end

.channel chan_7AB5
ldlayer 0, layer_7ABD
vibfreq 48
vibdepth 80
end

.layer layer_7ABD
instr 43
transpose 48
legato
portamento 133, 51, 255
notedv 56, 26, 100
portamento 133, 56, 255
transpose 24
notedv 51, 80, 100
end

.channel chan_7AD3
ldlayer 0, layer_7AD7
end

.layer layer_7AD7
instr 82
noteldv 27, 127, 115
notedv 51, 250, 115
end

.channel chan_7AE2
gain 25
ldlayer 0, layer_7AEF
ldlayer 1, layer_7AF1
vibfreq 38
vibdepth 96
end

.layer layer_7AEF
ldelay 12

.layer layer_7AF1
instr 43
transpose 48
notedv 41, 132, 127
end

.channel chan_7AFA
gain 25
ldlayer 0, layer_7B07
ldlayer 1, layer_7B09
vibfreq 0
vibdepth 0
end

.layer layer_7B07
ldelay 12

.layer layer_7B09
instr 39
transpose 46
notedv 39, 150, 127
end

.channel chan_7B12
gain 25
ldlayer 0, layer_7B1F
ldlayer 1, layer_7B21
vibfreq 22
vibdepth 147
end

.layer layer_7B1F
ldelay 12

.layer layer_7B21
instr 43
transpose 42

.layer layer_7B25
portamento 133, 37, 255
notedv 23, 132, 127
ldelay 200
rjump layer_7B25

.channel chan_7B32
ldlayer 0, layer_7B41
ldlayer 1, layer_7B39
end

.layer layer_7B39
transpose 1
ldelay 15
call layer_7B43
end

.layer layer_7B41
transpose 7

.layer layer_7B43
instr 38
env envelope_C5E8, 240

.layer layer_7B49
portamento 129, 32, 48
notedv 15, 35, 100
rjump layer_7B49

.channel chan_7B52
ldlayer 0, layer_7B56
end

.layer layer_7B56
instr 126
notedv 14, 0, 100
end

.channel chan_7B5C
ldlayer 0, layer_7B67
ldlayer 1, layer_7B6D
vibfreq 80
vibdepth 200
end

.layer layer_7B67
transpose 12
call layer_6DAB
end

.layer layer_7B6D
transpose 6
call layer_6DB5
end

.channel chan_7B73
ldlayer 0, layer_7B77
end

.layer layer_7B77
unk_F0 4096
instr 114
notedv 39, 40, 127
end

.channel chan_7B80
ldlayer 0, layer_7B88
vibfreq 100
vibdepth 100
end

.layer layer_7B88
instr 100
legato

.layer layer_7B8B
notedv 29, 100, 100
rjump layer_7B8B

.channel chan_7B90
ldlayer 0, layer_7BA8
ldlayer 1, layer_7B9A
ldlayer 2, layer_7BB2
end

.layer layer_7B9A
instr 13
env envelope_C344, 250
portamento 129, 36, 64
notedv 29, 30, 78
end

.layer layer_7BA8
instr 23
portamento 129, 8, 200
notedv 10, 32, 70
end

.layer layer_7BB2
instr 4
ldelay 14
notedv 3, 20, 54
end

.channel chan_7BBA
instr 12
ldlayer 0, layer_7BC5
ldlayer 1, layer_7BC9
gain 18
end

.layer layer_7BC5
transpose -8
ldelay 3

.layer layer_7BC9
portamento 129, 6, 200
noteldv 10, 62, 100
end

.channel chan_7BD2
instr 12
ldlayer 0, layer_7BDD
ldlayer 1, layer_7BE1
gain 18
end

.layer layer_7BDD
transpose -8
ldelay 3

.layer layer_7BE1
portamento 129, 7, 200
noteldv 4, 48, 100
end

.channel chan_7BEA
gain 20
ldlayer 0, layer_7C32
ldlayer 1, layer_7C3A
ldlayer 2, layer_7C4B
ldi 120
call delay_varyingvol
ldlayer 0, layer_7C12
ldlayer 2, layer_7C0A
ldlayer 3, layer_7C04
end

.layer layer_7C04
instr 99
notedv 39, 120, 127
end

.layer layer_7C0A
instr 54
transpose 8
call layer_7C1A
end

.layer layer_7C12
ldelay 15
instr 54
call layer_7C1A
end

.layer layer_7C1A
legato
notedv 39, 10, 10
notedv 39, 10, 20
notedv 39, 10, 30
notedv 39, 10, 40
notedv 39, 10, 60
notedv 39, 10, 80
notedv 39, 240, 90
end

.layer layer_7C32
instr 1
transpose -1
call layer_7C42
end

.layer layer_7C3A
instr 1
transpose 2
call layer_7C42
end

.layer layer_7C42
portamento 133, 27, 255
notedv 34, 416, 127
end

.layer layer_7C4B
instr 47
portamento 133, 27, 255
notedv 34, 416, 95
end

.channel chan_7C56
ldlayer 0, layer_7C12
ldlayer 1, layer_7C0A
ldlayer 2, layer_7C04
end

.channel chan_7C60
ldlayer 0, layer_7C6B
ldlayer 1, layer_7C6D
vibfreq 116
vibdepth 47
end

.layer layer_7C6B
ldelay 90

.layer layer_7C6D
instr 54
env envelope_C4BC, 250
transpose 2

.layer layer_7C75
legato
portamento 133, 39, 255
noteldv 46, 80, 90
portamento 133, 46, 255
noteldv 39, 80, 90
rjump layer_7C75

.channel chan_7C88
ldlayer 0, layer_7C93
ldlayer 1, layer_7C95
vibfreq 3
vibdepth 127
end

.layer layer_7C93
ldelay 111

.layer layer_7C95
instr 54
env envelope_C4BC, 250

.layer layer_7C9B
legato
portamento 133, 39, 255
noteldv 46, 80, 85
portamento 133, 46, 255
noteldv 39, 80, 85
rjump layer_7C9B

.channel chan_7CAE
ldlayer 0, layer_7CC2
ldlayer 1, layer_7CBC
ldlayer 2, layer_8337
vibfreq 100
vibdepth 50
end

.layer layer_7CBC
instr 99
call layer_7CCA
end

.layer layer_7CC2
instr 99
transpose -6
call layer_7CCA
end

.layer layer_7CCA
portamento 133, 27, 255
notedv 36, 92, 110
end

.channel chan_7CD2
ldlayer 0, layer_7CE9
ldlayer 3, layer_7CE9
ldlayer 1, layer_7CE3
ldlayer 2, layer_8337
vibfreq 100
vibdepth 50
end

.layer layer_7CE3
instr 99
call layer_7CED
end

.layer layer_7CE9
instr 99
transpose -6

.layer layer_7CED
legato
portamento 133, 27, 255
notedv 41, 70, 110
portamento 133, 41, 3
notedv 27, 180, 110
end

.channel chan_7CFE
gain 27
ldlayer 0, layer_7D1F
ldlayer 1, layer_7D11
ldlayer 3, layer_7D17
ldlayer 2, layer_8337
vibfreq 110
vibdepth 60
end

.layer layer_7D11
instr 99
call layer_7D23
end

.layer layer_7D17
instr 99
transpose -48
call layer_7D23
end

.layer layer_7D1F
instr 99
transpose -32

.layer layer_7D23
legato
portamento 133, 31, 200
notedv 45, 127, 127
portamento 133, 45, 150
notedv 55, 756, 127
end

.channel chan_7D34
ldlayer 0, layer_7D3F
ldlayer 1, layer_7D46
vibfreq 100
vibdepth 66
end

.layer layer_7D3F
instr 1
transpose -6
call layer_7D4B

.layer layer_7D46
instr 47
call layer_7D4B

.layer layer_7D4B
portamento 133, 34, 255
notedv 19, 250, 100

.layer layer_7D53
ldelay 10
rjump layer_7D53

.channel chan_7D57
ldlayer 0, layer_7D6D
ldlayer 1, layer_7D6B
ldlayer 2, layer_7D65
vibfreq 3
vibdepth 7
end

.layer layer_7D65
transpose -12
call layer_7D6D
end

.layer layer_7D6B
transpose -24

.layer layer_7D6D
instr 125
env envelope_C5DC, 210
legato

.layer layer_7D74
notedv 39, 125, 70
rjump layer_7D74
end

.channel chan_7D7A
gain 20
ldlayer 0, layer_6E10
ldlayer 1, layer_6E12
ldlayer 2, layer_7D86
end

.layer layer_7D86
instr 70
unk_F0 64
env envelope_C444, 200
notedv 21, 384, 45
end

.channel chan_7D94
instr 2
vibfreq 127
vibdepth 84
ldlayer 0, layer_6ED1
end

.channel chan_7D9E
ldlayer 0, layer_7DA5
ldlayer 1, layer_790A
end

.layer layer_7DA5
unk_F0 4096
instr 112
notedv 39, 100, 100
end

.channel chan_7DAE
instr 112
ldlayer 0, layer_7DBC
ldlayer 1, layer_7DB7
end

.layer layer_7DB7
notedv 27, 150, 124
end

.layer layer_7DBC
instr 38
notedv 27, 400, 124
end

.channel chan_7DC3
ldlayer 0, layer_7DCA
ldlayer 1, layer_7DD4
end

.layer layer_7DCA
instr 38
notedv 32, 127, 100
notedv 34, 300, 122
end

.layer layer_7DD4
instr 112
notedv 24, 70, 100
notedv 27, 20, 90
notedv 24, 30, 50
notedv 26, 50, 95
end

.channel chan_7DE3
instr 41
ldlayer 0, layer_7DA5
ldlayer 1, layer_683F
ldlayer 2, layer_6841
ldlayer 3, layer_7DF6
vibfreq 176
vibdepth 160
end

.layer layer_7DF6
instr 110
env envelope_C4CC, 250
notedv 39, 100, 110
end

.channel chan_7E00
ldlayer 0, layer_7E04
end

.layer layer_7E04
instr 38
env envelope_C344, 250
portamento 129, 37, 64
notedv 29, 30, 70
end

.channel chan_7E12
ldlayer 0, layer_7E26
ldlayer 1, layer_7E20
ldlayer 2, layer_8337
vibfreq 100
vibdepth 50
end

.layer layer_7E20
instr 99
call layer_7E2E
end

.layer layer_7E26
instr 99
transpose -4
call layer_7E2E
end

.layer layer_7E2E
legato
portamento 133, 59, 255
notedv 41, 70, 110
end

.channel chan_7E37
gain 9
ldlayer 0, layer_7E40
ldlayer 1, layer_7E59
end

.layer layer_7E40
instr 100
legato
portamento 133, 39, 255
notedv 62, 10, 90
portamento 133, 46, 255
notedv 39, 10, 90
portamento 133, 39, 255
notedv 15, 18, 90
end

.layer layer_7E59
instr 102
notedv 43, 30, 127
end

.channel chan_7E5F
ldlayer 0, layer_7E63
end

.layer layer_7E63
instr 101

.layer layer_7E65
notedv 39, 29, 127
notedv 38, 29, 127
rjump layer_7E65

.channel chan_7E6D
ldlayer 0, layer_7E71
end

.layer layer_7E71
instr 102

.layer layer_7E73
notedv 39, 35, 127
notedv 43, 5, 127
ldelay 12
rjump layer_7E73

.channel chan_7E7D
ldlayer 0, layer_7E85
vibfreq 100
vibdepth 100
end

.layer layer_7E85
instr 102
notedv 39, 5, 127
notedv 43, 35, 100
notedv 46, 5, 127
end

.channel chan_7E91
ldlayer 0, layer_7EA2
ldlayer 1, layer_7EC9
ldlayer 2, layer_7EB4
ldlayer 3, layer_834B
vibdepth 224
vibfreq 160
end

.layer layer_7EA2
instr 103
unk_F0 4096

.layer layer_7EA7
notedv 39, 10, 40
notedv 38, 10, 40
notedv 36, 10, 40
ldelay 20
rjump layer_7EA7

.layer layer_7EB4
instr 105
unk_F0 4096

.layer layer_7EB9
notedv 43, 15, 40
notedv 36, 15, 40
notedv 41, 15, 40
notedv 34, 15, 40
ldelay 20
rjump layer_7EB9

.layer layer_7EC9
unk_F0 4096
instr 104

.layer layer_7ECE
notedv 39, 50, 60
rjump layer_7ECE

.channel chan_7ED3
ldlayer 0, layer_7EDE
ldlayer 1, layer_7EF0
vibdepth 224
vibfreq 160
end

.layer layer_7EDE
instr 103
unk_F0 4096

.layer layer_7EE3
transpose 4
notedv 39, 5, 50
notedv 38, 5, 50
notedv 36, 5, 50
rjump layer_7EE3

.layer layer_7EF0
instr 105
unk_F0 4096

.layer layer_7EF5
transpose 4
notedv 46, 8, 50
notedv 39, 8, 50
notedv 44, 8, 50
notedv 37, 8, 50
notedv 42, 8, 50
rjump layer_7EF5

.channel chan_7F08
ldlayer 0, layer_7F0C
end

.layer layer_7F0C
instr 89
notedv 35, 17, 60
notedv 35, 17, 60
ldelay 14
notedv 36, 16, 70
notedv 38, 18, 70
ldelay 11
notedv 36, 15, 80
notedv 36, 19, 80
ldelay 8
notedv 35, 14, 90
notedv 35, 20, 90
ldelay 5
notedv 36, 13, 100
notedv 38, 21, 100
ldelay 2
notedv 36, 12, 110
notedv 36, 22, 110

.layer layer_7F3C
notedv 35, 12, 115
notedv 35, 23, 120
notedv 36, 12, 122
notedv 38, 21, 127
notedv 36, 15, 110
notedv 36, 20, 115
rjump layer_7F3C

.channel chan_7F50
instr 41
ldlayer 0, layer_7F99
ldlayer 1, layer_7F6E
ldlayer 2, layer_7F72
ldlayer 3, layer_7F8A
ldi 30
call delay_varyingvol
ldlayer 0, layer_7F88
ldlayer 3, layer_7F8A
vibfreq 176
vibdepth 160
end

.layer layer_7F6E
transpose -5
ldelay 12

.layer layer_7F72
portamento 133, 21, 100
notedv 33, 64, 115

.layer layer_7F79
portamento 133, 33, 150
notedv 38, 64, 115
portamento 133, 38, 255
notedv 26, 80, 105
end

.layer layer_7F88
ldelay 32

.layer layer_7F8A
instr 81
unk_F0 4096
notedv 19, 64, 90
notedv 20, 30, 95
notedv 34, 90, 100
end

.layer layer_7F99
unk_F0 4096
instr 113
notedv 35, 10, 117
notedv 39, 10, 122
notedv 44, 10, 127
end

.channel chan_7FA8
vibfreq 176
vibdepth 160
instr 41
ldlayer 0, layer_7FC9
ldlayer 1, layer_7FBB
ldlayer 2, layer_7F79
ldlayer 3, layer_7FC2
end

.layer layer_7FBB
transpose -5
ldelay 6
jump layer_7F79

.layer layer_7FC2
transpose 1
ldelay 12
jump layer_7F79

.layer layer_7FC9
ldelay 40
unk_F0 4096
instr 63
portamento 129, 45, 255
notedv 50, 224, 100
end

.channel chan_7FD9
ldlayer 0, layer_7C32
ldlayer 1, layer_7C3A
end

.channel chan_7FE0
instr 94
gain 23
ldlayer 0, layer_7FF1
ldlayer 1, layer_7FF5
ldlayer 2, layer_7FFF
ldlayer 3, layer_8009
end

.layer layer_7FF1
notedv 39, 100, 85
end

.layer layer_7FF5
instr 95
portamento 129, 32, 255
notedv 20, 36, 55
end

.layer layer_7FFF
instr 96
portamento 129, 46, 44
notedv 34, 100, 45
end

.layer layer_8009
instr 110
notedv 39, 100, 127
end

.channel chan_800F
instr 94

.channel chan_8011
ldlayer 0, layer_8024
ldlayer 1, layer_802B
ldlayer 2, layer_8038
ldlayer 3, layer_8042
ldi 51
call delay_varyingvol
rjump chan_8011

.layer layer_8024
notedv 38, 30, 87
notedv 52, 100, 87
end

.layer layer_802B
instr 95
portamento 129, 32, 255
notedv 17, 30, 60
notedv 20, 36, 88
end

.layer layer_8038
instr 96
portamento 129, 46, 44
notedv 32, 96, 40
end

.layer layer_8042
instr 111
legato

.layer layer_8045
notedv 39, 100, 127
rjump layer_8045

.channel chan_804A
instr 94
ldlayer 0, layer_8061
ldlayer 1, layer_805D
ldlayer 2, layer_8067
ldlayer 3, layer_8071
vibfreq 5
vibdepth 100
end

.layer layer_805D
notedv 34, 71, 64
end

.layer layer_8061
instr 109
notedv 39, 100, 127
end

.layer layer_8067
instr 95
portamento 129, 32, 255
notedv 20, 36, 110
end

.layer layer_8071
instr 96
portamento 129, 46, 44
notedv 34, 100, 60
end

.channel chan_807B
instr 94
ldlayer 0, layer_8095
ldlayer 1, layer_8067
ldlayer 2, layer_8071
ldlayer 3, layer_808E
vibfreq 5
vibdepth 100
end

.layer layer_808E
notedv 31, 31, 93
notedv 34, 71, 64
end

.layer layer_8095
instr 109
notedv 39, 31, 127
notedv 42, 100, 127
end

.channel chan_809E
gain 23
ldlayer 0, layer_80A7
ldlayer 1, layer_80AD
end

.layer layer_80A7
instr 109
notedv 42, 67, 100
end

.layer layer_80AD
instr 97
notedv 39, 120, 127
end

.channel chan_80B3
instr 94
gain 23
ldlayer 0, layer_7FF1
ldlayer 1, layer_7FF5
ldlayer 2, layer_7FFF
ldlayer 3, layer_8009
end

.channel chan_80C4
gain 23
ldi 100
stseq 0, layer_80DD+2
ldlayer 0, layer_80D0
end

.layer layer_80D0
unk_F0 4096
instr 109
env envelope_C4DC, 255
portamento 133, 54, 80

.layer layer_80DD
notedv 42, 67, 100
end

.channel chan_80E1
gain 23
ldlayer 0, layer_80E7
end

.layer layer_80E7
instr 109
env envelope_C4DC, 255

.layer layer_80ED
notedv 44, 67, 100
end

.channel chan_80F1
gain 23
ldlayer 0, layer_80A7
end

.channel chan_80F7
gain 23
vibfreq 128
vibdepth 128
ldlayer 0, layer_8107
ldlayer 1, layer_810F
ldlayer 2, layer_8113
end

.layer layer_8107
ldelay 26
transpose 6
call layer_8113
end

.layer layer_810F
ldelay 15
transpose 3

.layer layer_8113
instr 109
portamento 133, 15, 255
notedv 39, 80, 80
end

.channel chan_811D
ldlayer 0, layer_6539
ldlayer 1, layer_654F
end

.channel chan_8124
panweight 0
vibdepth 224
vibfreq 160
ldlayer 0, layer_81A9
ldlayer 2, layer_81C1
ldi 100
call delay_varyingvol
ldi 100
call delay_varyingvol
ldlayer 0, layer_8141
ldlayer 1, layer_8175
end

.layer layer_8141
unk_F0 4096
instr 109
env envelope_C4DC, 255
notepan 20
notedv 39, 67, 100
notepan 54
notedv 44, 67, 100
notepan 107
notedv 42, 67, 100
notepan 54
notedv 37, 67, 100
notepan 40
notedv 39, 67, 100
notepan 54
notedv 44, 67, 100
notepan 107
notedv 42, 67, 100
notepan 54
notedv 36, 127, 100
ldelay 30
end

.layer layer_8175
unk_F0 4096
instr 109
env envelope_C4DC, 255
ldelay 30
notepan 50
notedv 36, 67, 80
notepan 74
notedv 41, 67, 80
notepan 88
notedv 39, 67, 80
notepan 74
notedv 46, 67, 80
notepan 50
notedv 36, 67, 80
notepan 74
notedv 41, 67, 80
notepan 88
notedv 39, 67, 80
notepan 74
notedv 33, 127, 100
end

.layer layer_81A9
unk_F0 4096
instr 109
env envelope_C4DC, 255
notepan 70
ldelay 30
notepan 60
notedv 36, 80, 60
notepan 40
notedv 35, 90, 75
end

.layer layer_81C1
instr 39
portamento 133, 23, 255
notedv 44, 230, 70
portamento 133, 26, 255
notedv 47, 200, 70
portamento 133, 29, 255
notedv 50, 170, 70
portamento 133, 32, 255
notedv 53, 140, 70
end

.channel chan_81E4
ldlayer 0, layer_81E8
end

.layer layer_81E8
instr 52
portamento 129, 0, 255
notedv 62, 127, 100
end

.channel chan_81F2
panweight 0
instr 55
env envelope_C2EC
ldlayer 0, layer_8203
ldlayer 1, layer_820D
ldlayer 2, layer_8217
end

.layer layer_8203
ldelay 20
notepan 74
transpose 8
call layer_821D
end

.layer layer_820D
ldelay 35
notepan 54
transpose 3
call layer_821D
end

.layer layer_8217
notepan 64
call layer_821D
end

.layer layer_821D
notedv 24, 404, 80
end

.channel chan_8222
panweight 0
instr 47
ldi 35
call delay_varyingvol
ldlayer 0, layer_8203
ldlayer 1, layer_820D
ldlayer 2, layer_8217
end

.channel chan_8235
panweight 0
instr 31
ldlayer 0, layer_8243
ldlayer 1, layer_824D
ldlayer 2, layer_8257
end

.layer layer_8243
ldelay 20
notepan 74
transpose 8
call layer_82B1
end

.layer layer_824D
ldelay 35
notepan 54
transpose 3
call layer_82B1
end

.layer layer_8257
notepan 64
call layer_82B1
end

.channel chan_825D
panweight 0
instr 31
ldlayer 0, layer_826B
ldlayer 1, layer_8275
ldlayer 2, layer_827F
end

.layer layer_826B
ldelay 20
notepan 74
transpose 9
call layer_82B1
end

.layer layer_8275
ldelay 35
notepan 54
transpose 4
call layer_82B1
end

.layer layer_827F
notepan 64
transpose 1
call layer_82B1
end

.channel chan_8287
panweight 0
instr 31
ldlayer 0, layer_8295
ldlayer 1, layer_829F
ldlayer 2, layer_82A9
end

.layer layer_8295
ldelay 20
notepan 74
transpose 10
call layer_82B1
end

.layer layer_829F
ldelay 35
notepan 54
transpose 5
call layer_82B1
end

.layer layer_82A9
notepan 64
transpose 2
call layer_82B1
end

.layer layer_82B1
notedv 16, 404, 85
end

.channel chan_82B6
instr 116
panweight 0
ldlayer 0, layer_82C7
ldlayer 1, layer_82DF
ldlayer 2, layer_82F7
ldlayer 3, layer_830F
end

.layer layer_82C7
env envelope_C504, 255
notepan 84
legato
portamento 133, 51, 255
notedv 53, 900, 100
portamento 133, 53, 255
notedv 48, 600, 100
end

.layer layer_82DF
env envelope_C514, 255
notepan 44
legato
portamento 133, 50, 255
notedv 52, 900, 100
portamento 133, 52, 255
notedv 47, 600, 100
end

.layer layer_82F7
env envelope_C4E8, 255
notepan 74
legato
portamento 133, 39, 255
notedv 41, 900, 95
portamento 133, 41, 255
notedv 36, 600, 95
end

.layer layer_830F
env envelope_C4F4, 255
notepan 54
legato
portamento 133, 32, 255
notedv 34, 900, 70
portamento 133, 34, 255
notedv 29, 600, 70
end

.channel chan_8327
ldlayer 0, layer_832B
end

.layer layer_832B
instr 117
legato

.layer layer_832E
notedv 39, 127, 85
rjump layer_832E

.channel chan_8333
ldlayer 0, layer_8337
end

.layer layer_8337
unk_F0 4096
unk_F0 64
instr 126
notedv 6, 0, 100
end

.channel chan_8343
ldlayer 0, layer_834B
vibdepth 224
vibfreq 160
end

.layer layer_834B
instr 39

.layer layer_834D
portamento 133, 39, 255
notedv 44, 208, 127
rjump layer_834D

.channel chan_8357
ldlayer 0, layer_5C94
gain 24
end

.channel chan_835D
ldlayer 0, layer_8365
vibfreq 128
vibdepth 128
end

.layer layer_8365
instr 0
legato
portamento 129, 37, 255

.layer layer_836C
notedv 33, 200, 120
rjump layer_836C

.channel chan_8372
ldlayer 0, layer_8378
gain 22
end

.layer layer_8378
instr 32
notedv 39, 280, 100
end

.channel chan_837F
instr 2
vibfreq 127
vibdepth 84
ldlayer 0, layer_8389
end

.layer layer_8389
legato
portamento 133, 15, 255

.layer layer_838E
noteldv 39, 127, 120
rjump layer_838E

.channel chan_8394
ldlayer 0, layer_8398
end

.layer layer_8398
instr 32
notedv 51, 140, 100
end

.channel chan_839F
instr 33
ldlayer 0, layer_83A7
gain 20
end

.layer layer_83A7
notedv 36, 80, 100
end

.channel chan_83AB
instr 0
gain 15
ldlayer 0, layer_83B8
ldlayer 1, layer_83B6
end

.layer layer_83B6
ldelay 13

.layer layer_83B8
env envelope_C618, 220
portamento 129, 7, 100
notedv 12, 26, 100
ldelay 3
notedv 12, 20, 100
notedv 12, 16, 100
ldelay 10
notedv 12, 18, 90
notedv 12, 15, 80
notedv 12, 17, 70
notedv 12, 19, 60
notedv 12, 15, 65

.layer layer_83DC
notedv 12, 15, 59
notedv 12, 16, 57
notedv 12, 13, 58
rjump layer_83DC

.channel chan_83E7
ldlayer 0, layer_83F7
ldlayer 1, layer_83F5
ldlayer 2, layer_8406
vibfreq 48
vibdepth 48
end

.layer layer_83F5
transpose -5

.layer layer_83F7
instr 125
env envelope_C5D0, 210
portamento 133, 51, 255
notedv 27, 700, 95
end

.layer layer_8406
instr 33

.layer layer_8408
notedv 36, 64, 59
rjump layer_8408

.channel chan_840D
instr 47
ldlayer 0, layer_6E8A
ldlayer 1, layer_7B77
vibfreq 120
vibdepth 80
end

.channel chan_841A
instr 11
ldlayer 0, layer_8427
ldlayer 1, layer_842B
vibfreq 120
vibdepth 120
end

.layer layer_8427
transpose 4
ldelay 20

.layer layer_842B
portamento 129, 27, 160
notedv 41, 50, 90
end

.channel chan_8433
instr 3
ldlayer 1, layer_8486
ldlayer 0, layer_846C
releaserate 225
vibfreq 128
vibdepth 16

.channel chan_8441
rand 105
stseq 150, layer_8474+3
rand 105
stseq 150, layer_847C+3
rand 100
stseq 100, layer_8478+2
call delay_varyingvol
rand 100
stseq 100, layer_8480+2
call delay_varyingvol
ldi 127
call delay_varyingvol
ldi 73
call delay_varyingvol
rjump chan_8441

.array unk_846B
byte 0xFF

.layer layer_846C
legato
portamento 133, 49, 150
notedv 47, 85, 90

.layer layer_8474
portamento 133, 47, 255

.layer layer_8478
notedv 49, 200, 90

.layer layer_847C
portamento 133, 49, 200

.layer layer_8480
notedv 47, 200, 90
rjump layer_8474

.layer layer_8486
instr 2
legato
transpose 15
portamento 133, 39, 239
notedv 28, 8, 90
notedv 62, 8, 90
end

.channel chan_8496
rand 2
stseq 80, layer_84BC
rand 2
stseq 80, layer_84BF
rand 3
stseq 80, layer_84C2
rand 2
stseq 80, layer_84C5
gain 19
ldlayer 0, layer_84C9
ldlayer 1, layer_84BA
ldlayer 2, layer_84DC
end

.layer layer_84BA
instr 4

.layer layer_84BC
notedv 16, 11, 60

.layer layer_84BF
notedv 16, 11, 75

.layer layer_84C2
notedv 16, 11, 60

.layer layer_84C5
notedv 16, 11, 75
end

.layer layer_84C9
instr 38
env envelope_C354, 251
notedv 24, 11, 110
notedv 27, 11, 127
notedv 25, 11, 120
notedv 28, 40, 115
end

.layer layer_84DC
instr 118
ldelay 11
notedv 39, 11, 125
ldelay 11
notedv 39, 11, 125
end

.channel chan_84E9
gain 25
ldlayer 0, layer_84FC
ldlayer 1, layer_84FE
ldlayer 2, layer_851B
ldlayer 3, layer_8500
vibfreq 80
vibdepth 44
end

.layer layer_84FC
ldelay 2

.layer layer_84FE
transpose -4

.layer layer_8500
instr 120
env envelope_C540, 250
legato
portamento 133, 15, 255
notedv 22, 50, 127
portamento 133, 22, 255
notedv 7, 210, 127
end

.channel chan_8517
ldlayer 0, layer_851D
end

.layer layer_851B
transpose 4

.layer layer_851D
unk_F0 4096
instr 0
env envelope_C550, 250
portamento 133, 34, 255
notedv 27, 224, 120
end

.channel chan_852F
gain 20
ldlayer 0, layer_853D
ldi 42
call delay_varyingvol
ldlayer 0, layer_851B
end

.layer layer_853D
instr 118
notedv 27, 42, 127
end

.channel chan_8543
ldlayer 0, layer_8547
end

.layer layer_8547
unk_F0 4096
instr 0
env envelope_C560, 250
portamento 133, 34, 255
notedv 46, 400, 127
end

.channel chan_8559
ldlayer 0, layer_8571
ldlayer 1, layer_856F
ldlayer 2, layer_8337
ldi 36
call delay_varyingvol
ldlayer 3, layer_851B
vibfreq 200
vibdepth 28
end

.layer layer_856F
transpose -4

.layer layer_8571
instr 120
env envelope_C530, 250
legato
portamento 133, 27, 255
notedv 31, 60, 127
portamento 133, 31, 255
notedv 10, 200, 127
end

.channel chan_8588
gain 5
ldlayer 0, layer_851D
ldlayer 3, layer_859D
ldlayer 1, layer_859B
ldlayer 2, layer_8337
vibfreq 200
vibdepth 28
end

.layer layer_859B
transpose -4

.layer layer_859D
instr 120
env envelope_C570, 250
legato
portamento 133, 21, 255
notedv 25, 46, 127
portamento 133, 27, 255
noteldv 6, 40, 127
end

.channel chan_85B4
instr 41
ldlayer 0, layer_85BC
panweight 0
end

.layer layer_85BC
legato
portamento 133, 23, 255

.layer layer_85C1
notedv 20, 44, 100
notedv 23, 44, 100
rjump layer_85C1

.channel chan_85C9
gain 25
instr 36
env envelope_C590
ldlayer 0, layer_85D4
end

.layer layer_85D4
portamento 129, 47, 100
notedv 35, 180, 127
end

.channel chan_85DD
gain 25
ldlayer 0, layer_85E3
end

.layer layer_85E3
unk_F0 4096
instr 36
env envelope_C590, 250
portamento 129, 38, 100
notedv 31, 180, 115
end

.channel chan_85F5
gain 15
ldlayer 0, layer_6E10
ldlayer 1, layer_6E12
ldlayer 2, layer_6E1E
ldlayer 3, layer_6E10
end

.channel chan_8604
gain 25
vibfreq 112
vibdepth 32
ldlayer 0, layer_8617
ldlayer 1, layer_861D
ldlayer 2, layer_8623
ldlayer 3, layer_861D
end

.layer layer_8617
transpose -37
call layer_6E12
end

.layer layer_861D
transpose -25
call layer_6E12
end

.layer layer_8623
transpose -25
call layer_6E1E
end

.channel chan_8629
ldlayer 0, layer_8A34
end

.channel chan_862D
ldlayer 0, layer_863A
ldlayer 1, layer_8337
gain 30
vibfreq 96
vibdepth 48
end

.layer layer_863A
instr 85
portamento 133, 20, 255
notedv 8, 127, 122
end

.channel chan_8644
gain 31
ldlayer 0, layer_8651
ldlayer 1, layer_8337
vibfreq 96
vibdepth 48
end

.layer layer_8651
instr 86
transpose 0
portamento 133, 20, 255
notedv 8, 400, 100
end

.channel chan_865E
ldlayer 0, layer_8669
ldlayer 1, layer_869A
vibfreq 128
vibdepth 192
end

.layer layer_8669
instr 10
portamento 129, 46, 255
notedv 41, 48, 100
portamento 129, 43, 255
notedv 41, 48, 100
portamento 129, 39, 255
noteldv 33, 96, 100
portamento 129, 35, 255
notedv 16, 144, 100
portamento 129, 35, 255
notedv 16, 144, 100
portamento 129, 35, 255
notedv 16, 300, 100
end

.layer layer_869A
instr 17
legato
portamento 129, 39, 64
notedv 46, 32, 65
portamento 129, 44, 255
notedv 32, 96, 65
end

.channel chan_86AC
ldlayer 0, layer_86C4
vibfreq 80
vibdepth 176
end

.channel chan_86B4
ldlayer 0, layer_86BC
vibfreq 80
vibdepth 176
end

.layer layer_86BC
transpose -4
instr 79
notedv 39, 70, 119
end

.layer layer_86C4
transpose -4
instr 80
notedv 39, 70, 119
end

.channel chan_86CC
ldi 1
ldseq unk_86FA
stseq 2, unk_86FB
ldi 1
ldseq unk_8703
stseq 2, unk_8704
gain 30
instr 80
sub 18
bgez chan_86F2
ldlayer 0, unk_8703
ldlayer 1, unk_86FA
vibfreq 80
vibdepth 176
end

.channel chan_86F2
ldlayer 0, unk_86FA
vibfreq 80
vibdepth 176
end

.array unk_86FA
byte 0xC2

.array unk_86FB
byte 0x00, 0xF0, 0x00, 0x40, 0x64, 0x30, 0x66, 0xFF

.array unk_8703
byte 0xC2

.array unk_8704
byte 0x00

.layer layer_8705
instr 25
unk_F0 4096

.layer layer_870A
notedv 36, 15, 70
notedv 33, 16, 38
notedv 37, 14, 70
notedv 33, 15, 38
rjump layer_870A

.channel chan_8718
ldi 1
ldseq unk_8729
stseq 2, unk_872A
ldlayer 0, unk_8729
vibfreq 208
vibdepth 208
end

.array unk_8729
byte 0xC2

.array unk_872A
byte 0x0F

.layer layer_872B
instr 2
env envelope_C5A0, 250
legato
portamento 133, 39, 239
notedv 28, 24, 65
notedv 62, 127, 65
end

.channel chan_873D
ldi 0
stseq 0, unk_86FB
stseq 0, unk_872A
stseq 0, unk_8704
end

.channel chan_874C
gain 20
ldlayer 0, layer_636F
ldlayer 2, layer_5ECA
ldlayer 3, layer_8758
end

.layer layer_8758
instr 42
notedv 0, 72, 115
end

.channel chan_875E
ldlayer 0, layer_876D
ldlayer 1, layer_877C
ldi 72
call delay_varyingvol
ldlayer 0, layer_878B
end

.layer layer_876D
instr 30
transpose 4
portamento 133, 53, 255
notedv 57, 12, 100
notedv 60, 40, 100
end

.layer layer_877C
instr 44
transpose 48
notedv 44, 18, 100

.layer layer_8783
transpose 48
instr 44
notedv 44, 10, 100
end

.layer layer_878B
instr 121
notedv 41, 95, 110
end

.channel chan_8791
ldlayer 0, layer_888F
ldi 15
call delay_varyingvol
ldlayer 1, layer_88A0
ldi 45
call delay_varyingvol
ldlayer 1, layer_877C
ldlayer 0, layer_876D
end

.channel chan_87A8
ldlayer 0, layer_87AF
ldlayer 1, layer_8337
end

.layer layer_87AF
instr 44
transpose 48
portamento 129, 41, 100
notedv 46, 20, 100
portamento 129, 44, 255
notedv 34, 14, 100
notedv 32, 12, 100
notedv 31, 12, 100
end

.channel chan_87C8
ldlayer 0, layer_87E3
ldlayer 1, layer_87FA
ldlayer 3, layer_8337
vibfreq 64
vibdepth 64
ldi 100
call delay_varyingvol
ldi 75
call delay_varyingvol
ldlayer 2, layer_885F
end

.layer layer_87E3
instr 121
legato
portamento 133, 48, 255
noteldv 43, 95, 127
portamento 133, 43, 255
notedv 31, 150, 127
ldelay 440
end

.layer layer_87FA
instr 44
transpose 48
notedv 46, 12, 127
notedv 46, 12, 127
notedv 44, 12, 127
notedv 44, 12, 127
notedv 41, 12, 127
notedv 41, 12, 127
notedv 39, 12, 127
notedv 39, 12, 127
notedv 36, 12, 127
notedv 36, 12, 127
notedv 32, 12, 127
notedv 32, 12, 127
notedv 29, 12, 127
notedv 29, 12, 127
notedv 27, 12, 127
notedv 27, 12, 127
notedv 27, 12, 127
notedv 27, 12, 127
notedv 27, 12, 127
notedv 27, 12, 127
notedv 27, 12, 127
notedv 27, 12, 127
notedv 27, 12, 127
notedv 27, 12, 127
notedv 24, 12, 127
notedv 24, 12, 110
notedv 20, 12, 100
notedv 20, 12, 90
notedv 17, 12, 80
notedv 17, 12, 70
notedv 15, 12, 60
notedv 15, 12, 50
end

.layer layer_885F
transpose 8
instr 65
portamento 129, 38, 255
notedv 62, 24, 100
portamento 129, 47, 160
notedv 36, 240, 100
end

.channel chan_8873
ldlayer 0, layer_888F
ldi 16
call delay_varyingvol
ldlayer 0, layer_8783
end

.channel chan_887F
ldlayer 0, layer_888F
ldi 15
call delay_varyingvol
vibfreq 90
vibdepth 96
ldlayer 1, layer_88A0
end

.layer layer_888F
unk_F0 4096
instr 80
portamento 129, 50, 180
notedv 55, 22, 100
ldelay 50
end

.layer layer_889E
transpose 2

.layer layer_88A0
instr 122
notedv 39, 100, 127
end

.channel chan_88A6
ldlayer 0, layer_88C1
ldlayer 1, layer_88B5
vibfreqgrad 116, 255, 127
vibdepthgrad 244, 255, 127
end

.layer layer_88B5
instr 79
portamento 133, 50, 255
notedv 42, 32, 127
end

.layer layer_88BF
transpose 2

.layer layer_88C1
unk_F0 4096
instr 123
notedv 39, 40, 127
end

.channel chan_88CA
ldlayer 0, layer_88DB
ldlayer 1, layer_88DB
ldlayer 2, layer_8337
ldlayer 3, layer_88E8
vibfreq 100
vibdepth 127
end

.layer layer_88DB
unk_F0 4096
instr 121
notedv 41, 15, 127
ldelay 20
end

.layer layer_88E6
transpose -3

.layer layer_88E8
instr 46
legato
portamento 133, 31, 255
notedv 62, 30, 58
end

.channel chan_88F3
instr 8
env envelope_C31C
ldlayer 0, layer_878B
ldlayer 1, layer_88FF
end

.layer layer_88FF
portamento 129, 33, 200
notedv 45, 20, 120
notedv 45, 34, 120
end

.channel chan_890A
ldlayer 0, layer_88E6
ldlayer 1, layer_8337
vibfreq 100
vibdepth 127
end

.channel chan_8915
ldi 100
stseq 0, layer_80DD+2
ldlayer 0, layer_80D0
ldlayer 1, layer_892A
vibfreqgrad 200, 255, 127
vibdepthgrad 244, 255, 127
end

.layer layer_892A
transpose -3
instr 80
portamento 129, 19, 180
notedv 47, 44, 127
end

.channel chan_8936
ldlayer 0, layer_8944
ldlayer 1, layer_894C
ldlayer 2, layer_8952
vibfreq 128
vibdepth 224
end

.layer layer_8944
transpose 5
ldelay 80
call layer_8958
end

.layer layer_894C
ldelay 40
call layer_8958
end

.layer layer_8952
transpose -5
call layer_8958
end

.layer layer_8958
instr 41
env envelope_C424, 249
portamento 129, 25, 255
notedv 46, 144, 120
end

.channel chan_8967
ldlayer 0, layer_8975
ldlayer 1, layer_897D
ldlayer 2, layer_8983
vibfreq 160
vibdepth 224
end

.layer layer_8975
transpose -5
ldelay 80
call layer_8985
end

.layer layer_897D
ldelay 40
call layer_8985
end

.layer layer_8983
transpose 5

.layer layer_8985
instr 41
env envelope_C424, 249
portamento 129, 46, 255
notedv 25, 144, 120
end

.channel chan_8994
ldlayer 0, layer_899B
end

.array unk_8998
byte 0xF0, 0x10, 0x00

.layer layer_899B
instr 44
transpose 48
notedv 41, 32, 100
end

.channel chan_89A3
gain 20
ldlayer 0, layer_889E
end

.channel chan_89A9
gain 20
ldlayer 0, layer_899B
ldi 20
call delay_varyingvol
ldlayer 0, layer_899B
end

.channel chan_89B7
ldlayer 0, layer_88BF
end

.channel chan_89BB
gain 20
vibfreq 250
vibdepth 250
ldlayer 0, layer_89D5
ldi 24
call delay_varyingvol
ldlayer 0, layer_89D5
ldi 24
call delay_varyingvol
ldlayer 2, layer_88BF
end

.layer layer_89D5
transpose -5
instr 1
releaserate 255
notedv 51, 6, 90
portamento 133, 35, 132
notedv 58, 4, 90
notedv 61, 6, 90
portamento 133, 37, 132
notedv 62, 11, 90
ldelay 20
end

.channel chan_89F2
ldlayer 0, layer_89FA
vibfreq 128
vibdepth 224
end

.layer layer_89FA
instr 41
env envelope_C424, 249

.layer layer_8A00
portamento 129, 25, 255
notedv 46, 116, 100
portamento 129, 28, 255
notedv 43, 116, 100
rjump layer_8A00

.channel chan_8A10
ldlayer 0, layer_8A18
vibfreq 80
vibdepth 176
end

.layer layer_8A18
instr 79
notedv 32, 80, 127
end

.channel chan_8A1E
ldlayer 0, layer_8A26
vibfreq 80
vibdepth 176
end

.layer layer_8A26
instr 80
notedv 32, 80, 127
end

.channel chan_8A2C
ldlayer 0, layer_8A36
vibfreq 80
vibdepth 176
end

.layer layer_8A34
transpose -5

.layer layer_8A36
instr 81
notedv 39, 48, 100
end

.channel chan_8A3C
ldlayer 0, layer_8A4A
ldlayer 1, layer_8A50
ldlayer 2, layer_8A52
vibfreq 80
vibdepth 176
end

.layer layer_8A4A
ldelay 30
call layer_8A52
end

.layer layer_8A50
ldelay 45

.layer layer_8A52
instr 81
notedv 33, 22, 127
notedv 32, 18, 127
notedv 36, 22, 127
notedv 35, 60, 127
end

.channel chan_8A61
ldlayer 0, layer_8A6D
end

.layer layer_8A65
unk_F0 4096
unk_F0 64
transpose 12

.layer layer_8A6D
instr 83
notedv 39, 48, 100
end

.channel chan_8A73
gain 30
ldlayer 0, layer_8A84
ldlayer 1, layer_8A82
ldlayer 2, layer_5D52
ldlayer 3, layer_5D54
end

.layer layer_8A82
transpose 5

.layer layer_8A84
instr 124
notedv 34, 144, 127
end

.channel chan_8A8B
gain 30
ldlayer 0, layer_8AAA
ldlayer 1, layer_8AB2
ldlayer 2, layer_8ABA
ldlayer 3, layer_8A9E
vibfreq 96
vibdepth 80
end

.layer layer_8A9E
instr 88
unk_F0 4096
transpose -37
notedv 38, 232, 127
end

.layer layer_8AAA
ldelay 32
transpose -12
call layer_8ABC
end

.layer layer_8AB2
ldelay 124
transpose -15
call layer_8ABC
end

.layer layer_8ABA
transpose -13

.layer layer_8ABC
instr 41
env envelope_C424, 249

.layer layer_8AC2
portamento 129, 25, 255
notedv 46, 144, 127
rjump layer_8AC2

.channel chan_8ACC
gain 30
ldlayer 0, layer_8ADE
ldlayer 1, layer_8AE6
ldlayer 2, layer_8AEE
vibfreq 160
vibdepth 224
end

.layer layer_8ADC
ldelay 40

.layer layer_8ADE
transpose -17
ldelay 80
call layer_8985
end

.layer layer_8AE6
ldelay 40
transpose -12
call layer_8985
end

.layer layer_8AEE
transpose -7
call layer_8985
end

.channel chan_8AF4
gain 33
ldlayer 0, layer_8ADC
ldlayer 2, layer_8AE6
ldlayer 1, layer_8B07
ldlayer 3, layer_8337
vibfreq 80
vibdepth 80
end

.layer layer_8B07
instr 121
env envelope_C5B0, 249
transpose -24
legato
portamento 133, 48, 255
noteldv 43, 95, 125
portamento 133, 43, 175
noteldv 24, 118, 125
end

.channel chan_8B21
gain 30
ldlayer 0, layer_8ADE
ldlayer 1, layer_8AE6
ldlayer 2, layer_8B34
ldlayer 3, layer_8337
vibfreq 100
vibdepth 30
end

.layer layer_8B34
transpose -32
instr 27
legato
portamento 133, 39, 255
notedv 34, 48, 100
end

.channel chan_8B41
gain 30
vibfreq 90
vibdepth 96
ldlayer 0, layer_8B4B
end

.layer layer_8B4B
instr 122
notedv 10, 48, 127
end

.channel chan_8B51
gain 10
ldlayer 0, layer_6DA9
end

.channel chan_8B57
gain 7
vibfreq 90
vibdepth 96
ldlayer 0, layer_8A65
ldlayer 1, layer_8B67
ldlayer 2, layer_8B7B
end

.layer layer_8B67
unk_F0 64
unk_F0 4096
instr 23
ldelay 5
notedv 34, 5, 110
notedv 34, 5, 110
notedv 36, 7, 110
end

.layer layer_8B7B
instr 122
notedv 10, 26, 110
end

.channel chan_8B81
ldlayer 0, layer_8B8B
ldlayer 1, layer_6019
ldlayer 2, layer_6023
end

.layer layer_8B8B
instr 3
transpose 48
portamento 129, 39, 200
notedv 41, 48, 70
end

.channel chan_8B97
ldlayer 0, layer_8BA2
ldlayer 1, layer_8337
vibfreq 66
vibdepth 50
end

.layer layer_8BA2
instr 85
legato
portamento 133, 15, 255
notedv 34, 16, 122
portamento 133, 30, 255
notedv 15, 48, 122
end

.channel chan_8BB4
ldlayer 0, layer_8BBF
ldlayer 1, layer_8337
vibfreq 98
vibdepth 50
end

.layer layer_8BBF
instr 86
portamento 133, 31, 255
notedv 18, 160, 115
end

.channel chan_8BCA
vibfreq 192
vibdepth 160
ldlayer 0, layer_8BD8
ldlayer 1, layer_5FCC
ldlayer 2, layer_8BE1
end

.layer layer_8BD8
unk_F0 4096
instr 84
notedv 23, 57, 110
end

.layer layer_8BE1
unk_F0 64
instr 47
portamento 133, 43, 255
notedv 55, 120, 74
end

.channel chan_8BEE
ldlayer 0, layer_8BF6
vibfreq 100
vibdepth 100
end

.layer layer_8BF6
transpose -5
instr 21
transpose 48
notedv 43, 10, 67
notedv 41, 10, 67
end

.channel chan_8C03
instr 11
ldlayer 0, layer_8C0C
ldlayer 1, layer_8C0E
end

.layer layer_8C0C
transpose -2

.layer layer_8C0E
portamento 129, 31, 64
notedv 39, 50, 100
end

.channel chan_8C16
instr 11
ldlayer 0, layer_8C1F
ldlayer 1, layer_8C21
end

.layer layer_8C1F
transpose -2

.layer layer_8C21
portamento 129, 39, 64
notedv 31, 50, 100
end

.channel chan_8C29
instr 0
ldlayer 0, layer_8C31
gain 32
end

.layer layer_8C31
portamento 129, 31, 64
notedv 39, 12, 100
end

.channel chan_8C39
ldlayer 0, layer_8C40
ldlayer 1, layer_98F9
end

.layer layer_8C40
instr 11
notedv 40, 32, 70
end

.channel chan_8C46
ldlayer 0, layer_8C4A
end

.layer layer_8C4A
transpose 4
instr 22
portamento 129, 51, 255
notedv 62, 10, 100
portamento 129, 60, 255
notedv 55, 25, 100
end

.channel chan_8C5D
ldlayer 0, layer_8C61
end

.layer layer_8C61
instr 22
portamento 129, 59, 255
notedv 55, 10, 100
portamento 129, 51, 255
notedv 44, 30, 100
end

.channel chan_8C72
ldlayer 0, layer_8C76
end

.layer layer_8C76
instr 22
portamento 129, 43, 255
notedv 54, 8, 80
portamento 129, 52, 255
notedv 47, 8, 80
end

.channel chan_8C87
ldlayer 0, layer_8C8B
end

.layer layer_8C8B
ldelay 6
instr 22
transpose 2
portamento 129, 43, 255
notedv 54, 11, 80
portamento 129, 56, 255
notedv 56, 6, 80
portamento 129, 52, 255
notedv 47, 8, 80
transpose 0
portamento 129, 43, 255
notedv 54, 7, 80
portamento 129, 56, 255
notedv 56, 8, 80
portamento 129, 44, 255
notedv 55, 8, 80
portamento 129, 52, 255
notedv 59, 14, 80
end

.channel chan_8CC5
gain 20
ldlayer 0, layer_8CE0
ldlayer 1, layer_8CD4
ldlayer 2, layer_8CF0
ldlayer 3, layer_8CF8
end

.layer layer_8CD4
transpose -13
instr 15
portamento 129, 37, 100
notedv 42, 16, 70
end

.layer layer_8CE0
transpose 5
instr 25
ldelay 8
notedv 45, 11, 57
notedv 45, 9, 99
notedv 51, 10, 32
end

.layer layer_8CF0
transpose 5
instr 11
notedv 40, 32, 60
end

.layer layer_8CF8
transpose 5
instr 13
portamento 129, 44, 64
notedv 33, 5, 48
end

.channel chan_8D04
gain 20
ldlayer 0, layer_8D15
ldlayer 1, layer_8D0D
end

.layer layer_8D0D
transpose 10
instr 11
notedv 40, 32, 72
end

.layer layer_8D15
transpose 5
instr 25
notedv 48, 10, 72
notedv 45, 11, 47
notedv 44, 10, 67
notedv 44, 21, 32
end

.channel chan_8D26
gain 20
ldlayer 0, layer_8D2C
end

.layer layer_8D2C
transpose 5
instr 25
ldelay 2
notedv 48, 10, 72
notedv 45, 11, 47
notedv 45, 5, 10
end

.channel chan_8D3C
gain 20
ldlayer 0, layer_8D42
end

.layer layer_8D42
transpose 5
instr 25
ldelay 5
notedv 41, 10, 36
notedv 45, 10, 72
notedv 48, 11, 47
notedv 48, 5, 10
end

.channel chan_8D55
ldlayer 0, layer_8D59
end

.layer layer_8D59
instr 22
notedv 53, 11, 95
notedv 58, 9, 95
portamento 129, 51, 255
notedv 62, 27, 95
end

.channel chan_8D69
ldlayer 0, layer_8D6D
end

.layer layer_8D6D
instr 22
notedv 53, 11, 95
notedv 62, 9, 95
portamento 133, 58, 255
notedv 41, 27, 95
end

.channel chan_8D7D
ldlayer 0, layer_8D6D
ldi 29
call delay_varyingvol
ldlayer 0, layer_8D6D
end

.channel chan_8D89
ldlayer 0, layer_8C40
ldlayer 1, layer_8D90
end

.layer layer_8D90
instr 13
portamento 129, 44, 64
notedv 33, 5, 55
end

.channel chan_8D9A
ldlayer 0, layer_8C40
end

.channel chan_8D9E
ldlayer 0, layer_8DA2
end

.layer layer_8DA2
transpose -35
instr 22
portamento 129, 51, 255
notedv 60, 15, 100
portamento 129, 58, 255
notedv 56, 19, 100
portamento 129, 55, 255
notedv 48, 30, 90
end

.channel chan_8DBC
vibfreq 30
vibdepth 46
ldlayer 0, layer_8DC4
end

.layer layer_8DC4
transpose -28
instr 22
portamento 129, 46, 207
notedv 60, 18, 100
transpose -28
portamento 129, 56, 255
notedv 47, 24, 100
end

.channel chan_8DD9
vibfreq 80
vibfreq 32
ldlayer 0, layer_8DE1
end

.layer layer_8DE1
transpose -18
env envelope_C5C0, 250
instr 108
portamento 133, 46, 136
notedv 51, 66, 100
end

.channel chan_8DF1
gain 20
ldlayer 0, layer_8DFB
vibfreq 140
vibdepth 30
end

.layer layer_8DFB
instr 82
transpose -4

.layer layer_8DFF
notedv 27, 152, 127
notedv 51, 300, 127
rjump layer_8DFF

.channel chan_8E09
gain 35
ldlayer 0, layer_8E0F
end

.layer layer_8E0F
instr 25

.layer layer_8E11
notedv 8, 21, 127
notedv 9, 25, 127
ldelay 31
notedv 9, 18, 127
notedv 10, 23, 127
ldelay 78
rjump layer_8E11

.channel chan_8E23
gain 25
ldlayer 0, layer_8E29
end

.layer layer_8E29
instr 25
notedv 20, 18, 127
notedv 23, 12, 127
notedv 26, 10, 127
notedv 29, 9, 127
notedv 44, 9, 127
end

.channel chan_8E3B
gain 35
ldlayer 0, layer_8E44
ldlayer 1, layer_8337
end

.layer layer_8E44
instr 25
notedv 34, 10, 127
notedv 37, 10, 127
notedv 31, 10, 127
notedv 25, 10, 127
notedv 19, 10, 127
notedv 13, 11, 127
notedv 10, 13, 127
notedv 7, 11, 127
notedv 4, 13, 127
end

.channel chan_8E62
ldlayer 0, layer_8E66
end

.layer layer_8E66
instr 126
notedv 11, 0, 95
end

.channel chan_8E6C
ldlayer 0, layer_8E70
end

.layer layer_8E70
instr 126

.layer layer_8E72
notedv 12, 0, 70
lldelay 120
notedv 13, 0, 50
ldelay 234
rjump layer_8E72

.channel chan_8E80
ldlayer 0, layer_8E84
end

.layer layer_8E84
instr 88
unk_F0 64
notedv 40, 10, 100
end

.channel chan_8E8D
ldlayer 0, layer_8E95
vibdepth 96
vibfreq 128
end

.layer layer_8E95
transpose -12
instr 64
portamento 129, 53, 255
notedv 62, 10, 100
portamento 129, 58, 255
notedv 52, 48, 100
end

.channel chan_8EA8
ldlayer 0, layer_8EB0
vibdepth 96
vibfreq 128
end

.layer layer_8EB0
transpose -12
instr 64
portamento 129, 53, 255
notedv 62, 5, 100
portamento 129, 58, 255
notedv 62, 48, 100
end

.channel chan_8EC3
ldlayer 0, layer_8ECE
ldlayer 2, layer_8ED8
vibfreq 80
vibdepth 176
end

.layer layer_8ECE
ldelay 15
transpose 10
call layer_8EDA
end
ldelay 30

.layer layer_8ED8
transpose 5

.layer layer_8EDA
instr 81
notedv 27, 22, 127
notedv 30, 18, 127
notedv 33, 20, 127
notedv 36, 22, 127
notedv 38, 20, 127
end

.channel chan_8EEC
gain 20
instr 5
ldlayer 0, layer_8EFD
ldlayer 1, layer_8F08
ldlayer 2, layer_8F15
ldlayer 3, layer_8F1B
end

.layer layer_8EFD
ldelay 40
notedv 39, 32, 127
notedv 46, 50, 127
ldelay 30
end

.layer layer_8F08
ldelay 40
ldelay 13
notedv 43, 8, 127
ldelay 4
notedv 44, 7, 127
end

.layer layer_8F15
instr 126
notedv 16, 0, 80
end

.layer layer_8F1B
ldelay 40
instr 126
ldelay 32
notedv 15, 0, 100
end

.channel chan_8F25
ldlayer 0, layer_8F2D
vibfreq 30
vibdepth 30
end

.layer layer_8F2D
unk_F0 4096
instr 125
env envelope_C5F8, 210
legato

.layer layer_8F37
notedv 6, 125, 100
rjump layer_8F37
end

.channel chan_8F3D
gain 20
ldlayer 0, layer_8F47
vibfreq 30
vibdepth 30
end

.layer layer_8F47
unk_F0 4096
instr 125
env envelope_C604, 230
legato

.layer layer_8F51
notedv 13, 125, 127
rjump layer_8F51
end

.channel chan_8F57
gain 28
instr 44
ldlayer 0, layer_8F6F
ldlayer 1, layer_8F69
ldlayer 2, layer_8337
vibfreq 64
vibdepth 72
end

.layer layer_8F69
transpose -29
call layer_8F71
end

.layer layer_8F6F
transpose -27

.layer layer_8F71
portamento 133, 42, 40
notedv 46, 60, 127
end

.channel chan_8F79
gain 28
instr 44
ldlayer 0, layer_8F91
ldlayer 1, layer_8F8B
ldlayer 2, layer_8337
vibfreq 80
vibdepth 72
end

.layer layer_8F8B
transpose -29
call layer_8F93
end

.layer layer_8F91
transpose -27

.layer layer_8F93
portamento 133, 42, 247
notedv 37, 96, 122
end

.channel chan_8F9B
instr 53
ldlayer 0, layer_8FA6
ldlayer 1, layer_8FA4
end

.layer layer_8FA4
transpose 10

.layer layer_8FA6
legato

.layer layer_8FA7
notedv 34, 30000, 75
rjump layer_8FA7
end

.channel chan_8FAE
instr 54
ldlayer 0, layer_8FB9
ldlayer 1, layer_8FB7
end

.layer layer_8FB7
transpose 8

.layer layer_8FB9
notedv 39, 288, 75
end

.channel chan_8FBE
ldlayer 0, layer_8FC7
ldlayer 1, layer_8FC5
end

.layer layer_8FC5
transpose 9

.layer layer_8FC7
instr 55
notedv 41, 192, 127
end

.channel chan_8FCE
vibfreq 40
vibdepth 40
ldlayer 0, layer_8FDC
ldlayer 1, layer_8FE2
ldlayer 2, layer_8FE4
end

.layer layer_8FDC
transpose -9
call layer_8FE4
end

.layer layer_8FE2
transpose 9

.layer layer_8FE4
instr 55
portamento 133, 44, 60
notedv 29, 600, 127
end

.channel chan_8FEF
gain 50
instr 55
env envelope_C2EC
ldlayer 0, layer_8203
ldlayer 1, layer_820D
ldlayer 2, layer_8217
end

.channel chan_9000
ldlayer 0, layer_9008
vibfreq 250
vibdepth 250
end

.layer layer_9008
instr 80
portamento 129, 62, 160
notedv 50, 22, 100
end

.channel chan_9012
ldlayer 0, layer_901A
vibfreq 250
vibdepth 250
end

.layer layer_901A
instr 79
portamento 133, 46, 150
notedv 59, 32, 100
end

.channel chan_9024
gain 15
env envelope_C30C
ldlayer 0, layer_8337
ldlayer 1, layer_9034
vibfreq 200
vibdepth 250
end

.layer layer_9034
transpose -7
instr 106
portamento 133, 39, 200
notedv 54, 30, 100
end

.channel chan_9040
gain 15
env envelope_C30C
ldlayer 0, layer_8337
ldlayer 1, layer_9050
vibfreq 200
vibdepth 250
end

.layer layer_9050
transpose -7
instr 106
portamento 133, 51, 200
notedv 45, 12, 100
portamento 133, 39, 200
notedv 52, 22, 100
end

.channel chan_9063
instr 29
ldlayer 0, layer_9073
ldlayer 1, layer_9071
ldlayer 2, layer_8337
gain 20
end

.layer layer_9071
transpose 4

.layer layer_9073
portamento 129, 30, 255
notedv 23, 100, 100
end

.channel chan_907B
instr 29
ldlayer 0, layer_908F
ldlayer 1, layer_908D
ldlayer 2, layer_8337
vibfreq 120
vibdepth 50
gain 25
end

.layer layer_908D
transpose 6

.layer layer_908F
portamento 129, 36, 255
notedv 15, 250, 100
end

.channel chan_9098
instr 1
releaserate 220
ldlayer 0, layer_90A3
ldlayer 1, layer_90A5
end

.layer layer_90A3
transpose -6

.layer layer_90A5
notedv 36, 255, 127
end

.channel chan_90AA
instr 3
ldlayer 0, layer_90B4
vibfreq 20
vibdepth 64
end

.layer layer_90B4
transpose -12
legato

.layer layer_90B7
notedv 25, 30000, 105
rjump layer_90B7

.channel chan_90BD
ldlayer 0, layer_90C8
ldlayer 1, layer_90D2
vibfreq 88
vibdepth 88
end

.layer layer_90C8
instr 99
portamento 133, 16, 170
notedv 26, 62, 127
end

.layer layer_90D2
instr 0
env envelope_C344, 225
portamento 129, 27, 100
notedv 32, 10, 100
portamento 129, 29, 100
notedv 34, 10, 110
portamento 129, 31, 100
notedv 36, 25, 127
end

.channel chan_90EE
ldlayer 0, layer_90F4
jump chan_9194

.layer layer_90F4
unk_F0 4096
transpose 19
jump layer_919B

.channel chan_90FC
ldlayer 0, layer_9102
jump chan_91B1

.layer layer_9102
transpose 14
jump layer_91BE

.channel chan_9107
ldlayer 0, layer_910B
end

.layer layer_910B
instr 12
notedv 28, 14, 70
end

.channel chan_9111
ldlayer 0, layer_9126
ldlayer 1, layer_9128
ldlayer 2, layer_912C
ldlayer 3, layer_911E
end

.layer layer_911E
ldelay 100
transpose 10
call layer_912C
end

.layer layer_9126
ldelay 127

.layer layer_9128
ldelay 50
transpose 5

.layer layer_912C
instr 62
notedv 15, 200, 95
end

.channel chan_9133
instr 57
ldlayer 0, layer_9139
end

.layer layer_9139
notedv 41, 64, 127
end

.channel chan_913D
instr 57
ldlayer 0, layer_9146
ldlayer 1, layer_9148
end

.layer layer_9146
transpose -4

.layer layer_9148
portamento 133, 47, 255
notedv 51, 12, 127
notedv 54, 16, 127
notedv 55, 32, 127
end

.channel chan_9156
ldlayer 0, layer_916D
ldlayer 1, layer_9162
ldlayer 1, layer_9160
end

.layer layer_9160
transpose 3

.layer layer_9162
instr 7
env envelope_C634, 230
legato
notedv 59, 96, 120
end

.layer layer_916D
instr 58
legato

.layer layer_9170
notedv 36, 30000, 80
rjump layer_9170

.channel chan_9176
instr 13
ldlayer 0, layer_917C
end

.layer layer_917C
portamento 129, 35, 64
notedv 28, 12, 64
end

.channel chan_9184
ldlayer 0, layer_918A
gain 16
end

.layer layer_918A
instr 30
notedv 39, 140, 100
end

.channel chan_9191
ldlayer 0, layer_919B

.channel chan_9194
ldlayer 2, layer_8337

.channel chan_9197
ldlayer 1, layer_91A5
end

.layer layer_919B
instr 29
portamento 129, 47, 100
notedv 46, 80, 100
end

.layer layer_91A5
instr 23
notedv 34, 5, 100
notedv 34, 5, 100
end

.channel chan_91AE
ldlayer 0, layer_91BE

.channel chan_91B1
ldlayer 1, layer_91D1
ldlayer 2, layer_8337
gain 20
vibfreq 50
vibdepth 10
end

.layer layer_91BE
instr 29
legato
portamento 133, 43, 200
notedv 47, 30, 100
notedv 36, 140, 100
notedv 43, 200, 100
end

.layer layer_91D1
instr 23
notedv 34, 5, 100
notedv 34, 15, 100
end

.channel chan_91DA
ldlayer 0, layer_91E3
ldlayer 1, layer_91F1
gain 20
end

.layer layer_91E3
instr 28
legato
portamento 133, 30, 30
notedv 49, 20, 90
notedv 48, 20, 90
end

.layer layer_91F1
instr 31
env envelope_C2FC, 240
ldelay 10
notedv 38, 30, 90
end

.channel chan_91FD
ldlayer 0, layer_9227
ldlayer 2, layer_923D
end

.channel chan_9204
ldlayer 0, layer_9233
ldlayer 2, layer_923D
end

.channel chan_920B
ldlayer 0, layer_9227
ldlayer 2, layer_9259
end

.channel chan_9212
ldlayer 0, layer_9233
ldlayer 2, layer_9259
end

.channel chan_9219
ldlayer 0, layer_9227
ldlayer 2, layer_926E
end

.channel chan_9220
ldlayer 0, layer_9233
ldlayer 2, layer_926E
end

.layer layer_9227
instr 12
portamento 129, 10, 200
notedv 14, 90, 75
end

.layer layer_9231
transpose 9

.layer layer_9233
instr 12
portamento 129, 10, 200
notedv 14, 45, 65
end

.layer layer_923D
instr 12
transpose -10
portamento 133, 19, 40
notedv 24, 30, 120
portamento 133, 20, 40
notedv 25, 30, 65
portamento 133, 21, 40
notedv 26, 30, 75
end

.layer layer_9257
transpose 9

.layer layer_9259
instr 12
transpose -8
portamento 133, 19, 40
notedv 24, 60, 85
portamento 133, 20, 40
notedv 25, 30, 85
end

.layer layer_926C
transpose 9

.layer layer_926E
transpose 1
instr 12
portamento 133, 19, 40
notedv 24, 20, 100
portamento 133, 20, 40
notedv 25, 20, 80
portamento 133, 21, 40
notedv 26, 20, 60
end

.channel chan_9288
gain 23
rand 15
stseq 35, layer_92D4+2
rand 15
stseq 35, layer_92D9+2
ldlayer 0, layer_92E5
ldlayer 1, layer_92D0
ldlayer 2, layer_92F9
end

.channel chan_92A0
gain 23
rand 15
stseq 35, layer_92D4+2
rand 15
stseq 35, layer_92D9+2
ldlayer 0, layer_92DD
ldlayer 1, layer_92D2
ldlayer 2, layer_92F1
end

.channel chan_92B8
gain 23
rand 15
stseq 35, layer_92D4+2
rand 15
stseq 35, layer_92D9+2
ldlayer 0, layer_92E3
ldlayer 1, layer_92D2
ldlayer 2, layer_92F7
end

.layer layer_92D0
transpose -8

.layer layer_92D2
instr 4

.layer layer_92D4
notedv 24, 9, 65
ldelay 3

.layer layer_92D9
notedv 27, 10, 70
end

.layer layer_92DD
transpose -3
call layer_92E5
end

.layer layer_92E3
transpose 7

.layer layer_92E5
instr 13
portamento 129, 35, 64
notedv 28, 12, 50
ldelay 28
end

.layer layer_92F1
transpose -7
call layer_92F9
end

.layer layer_92F7
transpose 5

.layer layer_92F9
instr 87
notedv 32, 30, 88
end

.channel chan_92FF
instr 12
ldlayer 0, layer_9312
ldlayer 1, layer_9308
end

.layer layer_9308
transpose -6
portamento 133, 19, 40
notedv 24, 18, 90
end

.layer layer_9312
portamento 129, 10, 200
notedv 14, 35, 90
end

.channel chan_931A
instr 12
ldlayer 0, layer_932B
ldlayer 1, layer_9323
end

.layer layer_9323
portamento 133, 19, 40
notedv 24, 14, 90
end

.layer layer_932B
transpose 6
ldelay 4
portamento 129, 10, 200
notedv 14, 35, 90
end

.channel chan_9337
ldlayer 0, layer_933B
end

.layer layer_933B
instr 31
env envelope_C628, 220
notedv 32, 32, 75
end

.channel chan_9345
gain 30
instr 126
ldio 4
sub 48
stseq 20, layer_935B
ldseq unk_9360
stseq 0, layer_935B+2
ldlayer 0, layer_935B
end

.layer layer_935B
notedvg 20, 0, 100, 0
end

.array unk_9360
byte 0x7F, 0x46, 0x4B, 0x6E, 0x69, 0x7F, 0x6E, 0x52, 0x73, 0x73

.channel chan_936A
gain 30
instr 126
ldio 4
sub 58
stseq 30, layer_9383
ldseq unk_9388
stseq 0, layer_9383+2
ldlayer 0, layer_9383
ldlayer 1, layer_8337
end

.layer layer_9383
notedvg 30, 0, 100, 0
end

.array unk_9388
byte 0x69, 0x69, 0x6E, 0x4B, 0x4B, 0x67

.channel chan_938E
gain 30
instr 126
ldio 4
sub 91
stseq 33, layer_93A4
ldseq unk_93A9
stseq 0, layer_93A4+2
ldlayer 0, layer_93A4
end

.layer layer_93A4
notedvg 33, 0, 100, 0
end

.array unk_93A9
byte 0x4B, 0x4B, 0x67

.channel chan_93AC
gain 30
ldlayer 0, layer_93B2
end

.layer layer_93B2
instr 126
env envelope_C644, 230
notedv 33, 60, 90
end

.channel chan_93BC
gain 30
ldlayer 0, layer_93C2
end

.layer layer_93C2
instr 126
notedv 30, 0, 100
end

.channel chan_93C8
gain 33
ldlayer 0, layer_93D4
ldlayer 1, layer_9233
ldlayer 2, layer_9259
end

.layer layer_93D4
instr 126
notedv 26, 0, 127
end

.channel chan_93DA
gain 33
ldlayer 0, layer_93E6
ldlayer 1, layer_9233
ldlayer 2, layer_9259
end

.layer layer_93E6
instr 126
env envelope_C654, 130
notedv 25, 100, 127
end

.channel chan_93F0
gain 33
ldlayer 0, layer_93E6
end

.channel chan_93F6
gain 33
ldlayer 0, layer_9402
ldlayer 1, layer_9227
ldlayer 2, layer_9259
end

.layer layer_9402
instr 126
notedv 25, 0, 127
end

.channel chan_9408
gain 30
ldlayer 0, layer_9414
ldlayer 1, layer_9233
ldlayer 2, layer_926E
end

.layer layer_9414
instr 126
notedv 29, 0, 127
end

.channel chan_941A
gain 30
releaserate 220
ldlayer 0, layer_9428
ldlayer 1, layer_9227
ldlayer 2, layer_926E
end

.layer layer_9428
instr 126
notedv 28, 0, 127
end

.channel chan_942E
gain 30
ldlayer 0, layer_943A
ldlayer 1, layer_9233
ldlayer 2, layer_923D
end

.layer layer_943A
instr 126
notedv 23, 0, 127
end

.channel chan_9440
gain 30
ldlayer 0, layer_944C
ldlayer 1, layer_9233
ldlayer 2, layer_923D
end

.layer layer_944C
instr 126
notedv 22, 0, 127
end

.channel chan_9452
gain 30
ldlayer 0, layer_945E
ldlayer 1, layer_9233
ldlayer 2, layer_923D
end

.layer layer_945E
instr 126
notedv 20, 0, 127
end

.channel chan_9464
gain 36
ldlayer 0, layer_9470
ldlayer 1, layer_91E3
ldlayer 2, layer_91F1
end

.layer layer_9470
instr 126
notedv 24, 0, 105
end

.channel chan_9476
gain 30
ldlayer 0, layer_9482
ldlayer 1, layer_91E3
ldlayer 2, layer_91F1
end

.layer layer_9482
instr 126
notedv 27, 0, 127
end

.channel chan_9488
gain 30
ldlayer 0, layer_9494
ldlayer 1, layer_91E3
ldlayer 2, layer_91F1
end

.layer layer_9494
instr 126
notedv 20, 0, 127
end

.channel chan_949A
ldlayer 0, layer_949E
end

.layer layer_949E
instr 77
notedv 25, 127, 115
end

.channel chan_94A4
vibfreq 60
vibdepth 52
gain 15
ldlayer 0, layer_64B8
ldlayer 1, layer_94B1
end

.layer layer_94B1
instr 91
notedv 37, 40, 112
end

.channel chan_94B7
instr 126
gain 30
ldlayer 0, layer_94BF
end

.layer layer_94BF
notedv 26, 30, 107
notedv 26, 0, 110
end

.channel chan_94C6
instr 126
gain 30
ldlayer 0, layer_94CE
end

.layer layer_94CE
notedv 29, 30, 113
notedv 29, 0, 115
end

.channel chan_94D5
ldlayer 0, layer_9231
ldlayer 1, layer_9257
end

.channel chan_94DC
ldlayer 0, layer_9231
ldlayer 1, layer_926C
end

.channel chan_94E3
instr 24
vibfreq 60
vibdepth 15
ldlayer 0, layer_94F5
ldlayer 1, layer_94FB
ldlayer 2, layer_9501
gain 24
end

.layer layer_94F5
transpose -3
call layer_5F83
end

.layer layer_94FB
transpose 2
call layer_5F83
end

.layer layer_9501
instr 119
notedv 39, 35, 95
end

.channel chan_9507
instr 24
vibfreq 60
vibdepth 15
ldlayer 0, layer_9519
ldlayer 1, layer_951F
ldlayer 2, layer_9525
gain 24
end

.layer layer_9519
transpose 10
call layer_5F83
end

.layer layer_951F
transpose 12
call layer_5F83
end

.layer layer_9525
instr 119
notedv 40, 20, 95
end

.channel chan_952B
instr 3
ldlayer 0, layer_5FBD
vibfreq 64
vibdepth 128
end

.channel chan_9535
instr 3
ldlayer 0, layer_5FB5
vibfreq 64
vibdepth 128
end

.channel chan_953F
gain 15
ldlayer 0, layer_954B
gain 16
vibfreq 100
vibdepth 127
end

.layer layer_954B
instr 20
env envelope_C3C4, 250
notedv 3, 60, 100
end

.channel chan_9555
gain 15
ldlayer 0, layer_9561
gain 16
vibfreq 100
vibdepth 127
end

.layer layer_9561
instr 20
env envelope_C3C4, 250
portamento 133, 12, 255
notedv 3, 60, 100
end

.channel chan_956F
gain 15
ldlayer 0, layer_6A81
ldlayer 1, layer_9578
end

.layer layer_9578
instr 24
notedv 28, 8, 100
notedv 29, 14, 100
notedv 31, 48, 100
end

.channel chan_9584
gain 15
ldlayer 0, layer_958D
ldlayer 1, layer_9599
end

.layer layer_958D
instr 24
notedv 28, 8, 100
notedv 26, 12, 100
notedv 24, 48, 100
end

.layer layer_9599
transpose -12
call layer_6A81
end

.channel chan_959F
gain 15
ldlayer 0, layer_95A5
end

.layer layer_95A5
unk_F0 4096
instr 50
notedv 51, 8, 120
notedv 53, 96, 120
end

.channel chan_95B1
gain 24
instr 1
ldlayer 0, layer_95BF
ldlayer 1, layer_8337
ldlayer 2, layer_95C9
end

.layer layer_95BF
portamento 129, 57, 255
notedv 25, 96, 70
end
transpose 12

.layer layer_95C9
instr 119
notedv 44, 5, 115
notedv 50, 40, 115
end

.channel chan_95D2
instr 24
ldlayer 0, layer_95E3
ldlayer 1, layer_95E9
ldlayer 2, layer_95EF
ldlayer 3, layer_95FE
gain 24
end

.layer layer_95E3
transpose -9
call layer_5F83
end

.layer layer_95E9
transpose -7
call layer_5F83
end

.layer layer_95EF
transpose 4
instr 12
unk_F0 64
portamento 129, 3, 200
notedv 7, 70, 106
end

.layer layer_95FE
instr 119
portamento 133, 12, 255
notedv 3, 23, 120
end

.channel chan_9608
gain 20
instr 24
ldlayer 0, layer_5F81
ldlayer 1, layer_5F83
ldlayer 2, layer_9621
ldlayer 3, layer_961F
vibfreq 20
vibdepth 20
gain 24
end

.layer layer_961F
transpose 5

.layer layer_9621
instr 119
notedv 15, 70, 100
end

.channel chan_9627
instr 1
ldlayer 0, layer_963A
ldlayer 1, layer_8337
ldlayer 2, layer_9646
ldlayer 3, layer_9644
vibfreq 196
vibdepth 196
end

.layer layer_963A
transpose -7
portamento 129, 50, 255
notedv 18, 127, 62
end

.layer layer_9644
transpose 3

.layer layer_9646
instr 119
unk_F0 4096
notedv 24, 9, 105
portamento 133, 23, 255
notedv 15, 23, 105
end

.channel chan_9656
instr 12
ldlayer 0, layer_9671
ldlayer 1, layer_966F
ldlayer 2, layer_9667
ldlayer 3, layer_9669
gain 18
end

.layer layer_9667
transpose 4

.layer layer_9669
ldelay 70
call layer_9671
end

.layer layer_966F
transpose 4

.layer layer_9671
notedv 3, 140, 100
rjump layer_9671

.channel chan_9677
gain 15
ldlayer 0, layer_9681
vibfreq 16
vibdepth 48
end

.layer layer_9681
instr 69
env envelope_C604, 230
legato

.layer layer_9688
notedv 50, 125, 127
rjump layer_9688
end

.channel chan_968E
gain 25
instr 126
ldio 4
sub 83
stseq 36, layer_96A4
ldseq unk_96A9
stseq 0, layer_96A4+2
ldlayer 0, layer_96A4
end

.layer layer_96A4
notedvg 36, 0, 100, 0
end

.array unk_96A9
byte 0x69, 0x7A, 0x7A, 0x7A, 0x7A

.channel chan_96AE
gain 25
instr 126
ldio 4
sub 88
stseq 41, layer_96C7
ldseq unk_96CC
stseq 0, layer_96C7+2
ldlayer 0, layer_96C7
ldlayer 1, layer_8337
end

.layer layer_96C7
notedvg 41, 0, 100, 0
end

.array unk_96CC
byte 0x7A, 0x7A, 0x70

.channel chan_96CF
instr 17
ldlayer 0, layer_96D9
vibfreq 24
vibdepth 52
end

.layer layer_96D9
env envelope_C434, 230

.layer layer_96DD
notedv 16, 208, 55
rjump layer_96DD

.channel chan_96E3
gain 20
ldlayer 0, layer_96F0
ldlayer 1, layer_96FE
vibfreq 100
vibdepth 100
end

.layer layer_96F0
instr 1
env envelope_C3E4, 230
portamento 129, 55, 255
notedv 27, 80, 60
end

.layer layer_96FE
unk_F0 4096
transpose 26
jump layer_919B

.channel chan_9706
ldlayer 0, layer_970A
end

.layer layer_970A
instr 13
portamento 129, 44, 64
notedv 30, 5, 72
notedv 31, 5, 72
end

.channel chan_9717
instr 39
ldlayer 0, layer_9720
ldlayer 1, layer_9722
end

.layer layer_9720
ldelay 24

.layer layer_9722
notedv 31, 368, 80
end

.channel chan_9727
ldlayer 0, layer_972E
ldlayer 1, layer_9734
end

.layer layer_972E
instr 126
notedv 5, 0, 100
end

.layer layer_9734
instr 17
portamento 129, 30, 255
notedv 37, 46, 100
end

.channel chan_973E
instr 39
ldlayer 0, layer_974A
ldlayer 1, layer_974C
ldlayer 2, layer_8337
end

.layer layer_974A
ldelay 24

.layer layer_974C
portamento 129, 34, 255
notedv 19, 68, 122
end

.channel chan_9754
instr 39
ldlayer 0, layer_9760
ldlayer 1, layer_9762
ldlayer 2, layer_8337
end

.layer layer_9760
ldelay 24

.layer layer_9762
legato
portamento 133, 30, 255
notedv 32, 30, 127
notedv 18, 132, 127
end

.channel chan_976F
instr 39
ldlayer 0, layer_9760
ldlayer 1, layer_9762
end

.channel chan_9778
instr 39
ldlayer 0, layer_974A
ldlayer 1, layer_974C
end

.channel chan_9781
instr 39
env envelope_C664
releaserate 225

.channel chan_9788
ldlayer 0, layer_97AC
ldlayer 1, layer_97B4
ldi 75
call delay_varyingvol
ldlayer 0, layer_97BA
ldlayer 1, layer_97C2
rand 48
stseq 5, chan_97A4+1
ldi 120
call delay_varyingvol

.channel chan_97A4
ldi 5
call delay_varyingvol
rjump chan_9788

.array unk_97AB
byte 0xFF

.layer layer_97AC
transpose 4
ldelay 24
call layer_974C
end

.layer layer_97B4
transpose 4
call layer_974C
end

.layer layer_97BA
transpose 6
ldelay 24
call layer_974C
end

.layer layer_97C2
transpose 6
call layer_974C
end

.channel chan_97C8
instr 39
ldlayer 0, layer_97D1
ldlayer 1, layer_97D9
end

.layer layer_97D1
transpose 1
ldelay 24
call layer_9762
end

.layer layer_97D9
transpose 1
call layer_9762
end

.channel chan_97DF
instr 39
gain 26
ldlayer 0, layer_980E
ldlayer 1, layer_9812
ldlayer 2, layer_97F4
ldlayer 3, layer_9802
vibfreq 176
vibdepth 160
end

.layer layer_97F4
unk_F0 4096
unk_F0 64
transpose 5
ldelay 24
call layer_9762
end

.layer layer_9802
unk_F0 64
unk_F0 4096
transpose 5
call layer_9762
end

.layer layer_980E
transpose -5
ldelay 30

.layer layer_9812
instr 41
releaserate 210
portamento 133, 21, 100
notedv 33, 64, 115

.layer layer_981D
portamento 133, 33, 150
notedv 38, 64, 115
portamento 133, 38, 255
notedv 26, 80, 105
portamento 133, 26, 255
notedv 33, 94, 105
rjump layer_981D

.channel chan_9834
instr 112
ldlayer 0, layer_983A
end

.layer layer_983A
portamento 133, 39, 255
notedv 23, 32, 100
end

.channel chan_9842
gain 15
instr 126
ldio 4
sub 104
stseq 44, layer_9858
ldseq unk_985D
stseq 0, layer_9858+2
ldlayer 0, layer_9858
end

.layer layer_9858
notedvg 44, 0, 100, 0
end

.array unk_985D
byte 0x64, 0x6E, 0x6E, 0x7F

.channel chan_9861
gain 25
instr 126
ldio 4
sub 108
stseq 48, layer_987A
ldseq unk_987F
stseq 0, layer_987A+2
ldlayer 0, layer_987A
ldlayer 1, layer_8337
end

.layer layer_987A
notedvg 48, 0, 100, 0
end

.array unk_987F
byte 0x7F, 0x73, 0x7A

.channel chan_9882
gain 15
instr 126
ldlayer 0, layer_988A
end

.layer layer_988A
notedv 45, 0, 110
ldelay 7
notedv 46, 0, 110
end

.channel chan_9893
gain 10
instr 126
ldlayer 0, layer_989B
end

.layer layer_989B
notedv 44, 0, 100
ldelay 68
rjump layer_989B

.channel chan_98A2
gain 25
ldlayer 0, layer_98A8
end

.layer layer_98A8
instr 90

.layer layer_98AA
notedv 15, 16, 100
notedv 39, 16, 100
ldelay 16
notedv 13, 16, 100
notedv 37, 16, 100
notedv 39, 16, 100
ldelay 16
notedv 13, 16, 100
rjump layer_98AA

.channel chan_98C2
gain 20
ldlayer 0, layer_98C8
end

.layer layer_98C8
instr 90
notedv 38, 20, 127
end

.channel chan_98CE
ldlayer 0, layer_61F6
ldlayer 1, layer_98D5
end

.layer layer_98D5
instr 126
notedv 10, 0, 105
end

.channel chan_98DB
ldlayer 0, layer_98E2
ldlayer 1, layer_8337
end

.layer layer_98E2
instr 126
notedv 9, 0, 105
end

.channel chan_98E8
ldlayer 0, layer_98EF
ldlayer 1, layer_8337
end

.layer layer_98EF
instr 126
notedv 8, 0, 105
end

.channel chan_98F5
ldlayer 0, layer_98F9
end

.layer layer_98F9
instr 13
portamento 129, 44, 64
notedv 33, 5, 72
end

.channel chan_9903
instr 126
ldio 4
sub 113
stseq 52, layer_9917
ldseq unk_991C
stseq 0, layer_9917+2
ldlayer 0, layer_9917
end

.layer layer_9917
notedvg 52, 0, 100, 0
end

.array unk_991C
byte 0x64, 0x64, 0x64, 0x64

.channel chan_9920
instr 0
gain 15
ldlayer 0, layer_992B
ldlayer 1, layer_992D
end

.layer layer_992B
ldelay 13

.layer layer_992D
env envelope_C618, 220
portamento 129, 7, 100
notedv 12, 18, 100
ldelay 3
notedv 13, 14, 100
notedv 14, 12, 100
ldelay 3
notedv 15, 9, 90
notedv 16, 8, 80
notedv 17, 7, 70
notedv 18, 9, 60
notedv 19, 8, 65
notedv 20, 7, 59
notedv 21, 9, 57
notedv 22, 8, 58
end

.channel chan_995B
instr 0
gain 15
ldlayer 0, layer_9966
ldlayer 1, layer_9968
end

.layer layer_9966
ldelay 13

.layer layer_9968
transpose -5
env envelope_C618, 220
portamento 129, 7, 100
notedv 22, 18, 100
ldelay 3
notedv 21, 14, 100
notedv 20, 12, 100
ldelay 3
notedv 19, 9, 90
notedv 18, 8, 80
notedv 18, 7, 70
notedv 17, 9, 60
notedv 16, 8, 65
notedv 15, 7, 59
notedv 14, 9, 57
notedv 13, 8, 58
end

.channel chan_9998
panweight 0
instr 55
env envelope_C2EC
ldlayer 0, layer_99BA
ldlayer 1, layer_99C4
ldlayer 2, layer_99CE
end

.channel chan_99A9
panweight 0
instr 55
env envelope_C2EC
ldlayer 0, layer_99BA
ldlayer 1, layer_99C4
ldlayer 2, layer_99CE
end

.layer layer_99BA
ldelay 20
notepan 74
transpose 3
call layer_821D
end

.layer layer_99C4
ldelay 35
notepan 54
transpose -2
call layer_821D
end

.layer layer_99CE
notepan 64
transpose -5
call layer_821D
end

.channel chan_99D6
vibfreq 192
vibdepth 240

.channel chan_99DA
ldlayer 0, layer_99EF
ldi 10
call delay_varyingvol
ldlayer 1, layer_99ED
ldi 31
call delay_varyingvol
rjump chan_99DA

.array unk_99EC
byte 0xFF

.layer layer_99ED
transpose -4

.layer layer_99EF
instr 15
notedv 39, 27, 127
end

.channel chan_99F5
ldlayer 0, layer_9A02
ldlayer 1, layer_9A00
vibfreq 240
vibdepth 96
end

.layer layer_9A00
transpose -5

.layer layer_9A02
instr 125
env envelope_C5D0, 242
portamento 133, 0, 255
notedv 60, 90, 110
end

.channel chan_9A10
ldlayer 0, layer_9A1D
ldlayer 1, layer_9A1B
vibfreq 240
vibdepth 96
end

.layer layer_9A1B
transpose -5

.layer layer_9A1D
instr 125
env envelope_C5D0, 242
portamento 133, 60, 255
notedv 26, 42, 110
end

.channel chan_9A2B
instr 3
ldlayer 0, layer_9A37
vibfreq 23
vibdepth 84
end

.layer layer_9A35
transpose 9

.layer layer_9A37
legato

.layer layer_9A38
notedv 11, 30000, 100
rjump layer_9A38

.channel chan_9A3E
instr 3
ldlayer 0, layer_9A35
vibfreq 39
vibdepth 84
end

.channel chan_9A48
instr 13
ldlayer 0, layer_9A4E
end

.layer layer_9A4E
portamento 129, 39, 200
notedv 36, 20, 100
end

.channel chan_9A56
instr 13
env envelope_C374
ldlayer 1, layer_9A62
ldlayer 0, layer_9A78
end

.layer layer_9A62
notedv 19, 10, 100
notedv 21, 10, 100
notedv 19, 10, 100
notedv 21, 10, 100
notedv 19, 10, 100
notedv 21, 10, 100
notedv 19, 10, 100
end

.layer layer_9A78
instr 35
env envelope_C3C4, 250
legato
portamento 133, 23, 255
notedv 39, 30, 100
notedv 32, 82, 100
end

.channel chan_9A8A
ldlayer 0, layer_9A91
ldlayer 1, layer_8337
end

.layer layer_9A91
instr 35
env envelope_C3C4, 240
legato
portamento 133, 37, 200
notedv 45, 30, 100
notedv 33, 100, 100
end

.channel chan_9AA3
instr 35
env envelope_C3C4
gain 19
ldlayer 0, layer_9AAE
end

.layer layer_9AAE
legato
portamento 133, 23, 255
notedv 39, 30, 100
notedv 32, 82, 100
end

.channel chan_9ABA
ldlayer 0, layer_9AC1
ldlayer 1, layer_8337
end

.layer layer_9AC1
instr 35
legato
portamento 133, 39, 100
notedv 44, 30, 100
notedv 39, 30, 100
end

.channel chan_9ACF
instr 126
panweight 30
samplestart 0
cdelay 1
ldlayer 0, layer_9AE3
ldlayer 1, layer_9AE5
ldlayer 2, layer_9AE7
ldlayer 3, layer_9AE9
end

.layer layer_9AE3
ldelay 24

.layer layer_9AE5
ldelay 24

.layer layer_9AE7
ldelay 24

.layer layer_9AE9
transpose 1
env envelope_C674, 230
notepan 64
notedv 0, 166, 90
end

.channel chan_9AF6
instr 126
vibfreq 140
vibdepth 40
ldlayer 0, layer_9B12
ldlayer 1, layer_9B14
ldlayer 2, layer_9B09
ldlayer 3, layer_9B0B
end

.layer layer_9B09
ldelay 24

.layer layer_9B0B
notedv 57, 0, 80
ldelay 44
rjump layer_9B0B

.layer layer_9B12
ldelay 24

.layer layer_9B14
ldelay 42
notedv 56, 0, 100
end

.channel chan_9B1A
ldlayer 0, layer_9B32
vibfreqgrad 64, 0, 200
vibdepthgrad 30, 0, 200
rand 100
stseq 27, layer_9B39+1
rand 50
stseq 0, layer_9B3B+1
end

.layer layer_9B32
instr 126
transpose 1
notedv 4, 0, 95

.layer layer_9B39
ldelay 27

.layer layer_9B3B
ldelay 50
end

.channel chan_9B3E
instr 126
ldio 4
sub 117
stseq 56, layer_9B60
ldseq unk_9B65
stseq 0, layer_9B60+2
ldlayer 0, layer_9B5C
ldlayer 1, layer_9B5E
ldlayer 2, layer_9B60
vibfreq 140
vibdepth 40
end

.layer layer_9B5C
ldelay 18

.layer layer_9B5E
ldelay 22

.layer layer_9B60
notedvg 56, 0, 100, 0
end

.array unk_9B65
byte 0x64, 0x64, 0x64

.channel chan_9B68
instr 126
ldio 4
sub 120
stseq 59, layer_9B8A
ldseq unk_9B8F
stseq 0, layer_9B8A+2
ldlayer 0, layer_9B86
ldlayer 1, layer_9B88
ldlayer 2, layer_9B8A
vibfreq 140
vibdepth 40
end

.layer layer_9B86
ldelay 9

.layer layer_9B88
ldelay 1

.layer layer_9B8A
notedvg 59, 0, 100, 0
end

.array unk_9B8F
byte 0x55, 0x55, 0x55, 0x55, 0x64

.channel chan_9B94
instr 126
ldlayer 0, layer_9BA4
ldlayer 1, layer_9BA6
ldlayer 2, layer_9BA8
vibfreq 128
vibdepth 20
end

.layer layer_9BA4
ldelay 24

.layer layer_9BA6
ldelay 24

.layer layer_9BA8
transpose 1
notedv 0, 322, 95
end

.channel chan_9BAF
instr 126
ldio 4
sub 126
stseq 1, layer_9BC9
ldseq unk_9BCE
stseq 0, layer_9BC9+2
ldlayer 0, layer_9BC7
vibfreq 140
vibdepth 40
end

.layer layer_9BC7
transpose 1

.layer layer_9BC9
notedvg 1, 0, 100, 0
end

.array unk_9BCE
byte 0x64, 0x64, 0x64

.channel chan_9BD1
instr 126
samplestart 0
cdelay 1
ldlayer 0, layer_9BE3
ldlayer 1, layer_9BE5
ldlayer 2, layer_9BE7
ldlayer 3, layer_9BE9
end

.layer layer_9BE3
ldelay 32

.layer layer_9BE5
ldelay 32

.layer layer_9BE7
ldelay 32

.layer layer_9BE9
transpose 1
notedv 7, 165, 87
end

.channel chan_9BF0
vibfreq 140
vibdepth 40
ldlayer 0, layer_9C03
ldi 104
call delay_varyingvol
samplestart 0
cdelay 1
ldlayer 0, layer_9C0B
end

.layer layer_9C03
instr 126
transpose 1
notedv 3, 104, 100
end

.layer layer_9C0B
instr 126
transpose 1
notedv 6, 67, 100
end

.channel chan_9C13
vibfreq 140
vibdepth 40
ldlayer 0, layer_9C03
end

.array unk_9C1B
byte 0xC6, 0x7E, 0xC2, 0x01, 0x43, 0x68, 0x64, 0xFF

.channel chan_9C23
instr 8
env envelope_C31C
ldlayer 0, layer_9C2C
end

.layer layer_9C2C
portamento 129, 45, 200
notedv 42, 42, 120
portamento 129, 47, 200
notedv 44, 68, 100
end

.channel chan_9C3B
instr 26
vibfreq 20
vibdepth 70
ldlayer 0, layer_9C45
end

.layer layer_9C45
legato
portamento 133, 32, 255
notedv 56, 550, 100
portamento 133, 56, 255
notedv 44, 180, 127
notedv 44, 100, 127
portamento 133, 44, 255
notedv 51, 100, 127
portamento 133, 51, 255
notedv 39, 200, 127

.layer layer_9C68
notedv 39, 100, 127
rjump layer_9C68

.channel chan_9C6D
ldlayer 0, layer_9C71
end

.layer layer_9C71
instr 106
notedv 31, 16, 97
portamento 133, 48, 248
notedv 28, 28, 97
end

.channel chan_9C7E
ldlayer 0, layer_9C85
ldlayer 1, layer_8337
end

.layer layer_9C85
instr 106
notedv 47, 16, 97
portamento 133, 48, 248
notedv 31, 25, 97
end

.channel chan_9C92
ldlayer 0, layer_9C9D
ldlayer 1, layer_8337
vibfreq 128
vibdepth 80
end

.layer layer_9C9D
instr 106
notedv 50, 16, 97
portamento 133, 52, 255
notedv 43, 24, 97
end

.channel chan_9CAA
ldlayer 0, layer_9CB1
ldlayer 1, layer_9CB9
end

.layer layer_9CB1
ldelay 10
instr 12
notedv 5, 29, 111
end

.layer layer_9CB9
instr 12
notedv 6, 29, 99
end

.channel chan_9CBF
ldlayer 0, layer_71E5
ldi 127
call delay_varyingvol
ldlayer 0, layer_72FF
end

.channel chan_9CCB
ldlayer 0, layer_9CF8
ldlayer 1, layer_9CF6
rand 1
stseq 0, layer_9D05+1
rand 1
stseq 0, layer_9D10+1
rand 2
stseq 7, layer_9CFC+1
rand 2
stseq 7, layer_9D07+1
rand 2
stseq 1, layer_9CFF+1
rand 2
stseq 1, layer_9D0A+1
end

.layer layer_9CF6
ldelay 12

.layer layer_9CF8
instr 12
transpose -2

.layer layer_9CFC
notedv 28, 8, 70

.layer layer_9CFF
notedv 27, 3, 60
notedv 26, 9, 40

.layer layer_9D05
ldelay 1

.layer layer_9D07
notedv 30, 8, 76

.layer layer_9D0A
notedv 28, 6, 50
notedv 26, 5, 30

.layer layer_9D10
ldelay 1
end

.channel chan_9D13
instr 12
ldlayer 0, layer_9D38
ldlayer 1, layer_9D1C
end

.layer layer_9D1C
transpose -6
portamento 133, 19, 40
notedv 24, 14, 90
transpose 0
portamento 133, 19, 40
notedv 24, 14, 90
transpose 6
portamento 133, 19, 40
notedv 24, 127, 90
end

.layer layer_9D38
transpose -6
portamento 129, 10, 200
notedv 14, 19, 90
transpose 0
portamento 129, 10, 200
notedv 14, 19, 90
transpose 6
portamento 129, 10, 200
notedv 14, 19, 90
end

.channel chan_9D54
rand 4
stseq 11, layer_9D87+1
rand 2
stseq 1, layer_9D8A+1
rand 4
stseq 11, layer_9D92+1
rand 2
stseq 1, layer_9D95+1
rand 50
stseq 30, layer_9D8A+2
rand 50
stseq 30, layer_9D92+2
rand 50
stseq 30, layer_9D95+2
ldlayer 0, layer_9D85
ldlayer 1, layer_9D8E
end

.layer layer_9D85
instr 12

.layer layer_9D87
notedv 24, 15, 65

.layer layer_9D8A
notedv 19, 3, 65
end

.layer layer_9D8E
instr 12
ldelay 5

.layer layer_9D92
notedv 35, 15, 65

.layer layer_9D95
notedv 30, 3, 65
end

.channel chan_9D99
instr 98
ldlayer 0, layer_9D9F
end

.layer layer_9D9F
legato
portamento 133, 3, 255
notedv 39, 200, 40

.layer layer_9DA8
notedv 39, 2, 40
rjump layer_9DA8

.channel chan_9DAD
instr 12
ldlayer 0, layer_9DBE
ldi 15
call delay_varyingvol
ldlayer 1, layer_9DC8
ldlayer 2, layer_9DD0
end

.layer layer_9DBE
instr 109
env envelope_C4DC, 255
notedv 44, 67, 80
end

.layer layer_9DC8
ldelay 15
transpose 0
call layer_9DD8
end

.layer layer_9DD0
ldelay 5
transpose -3
call layer_9DD8
end

.layer layer_9DD8
notedv 23, 6, 93
notedv 28, 2, 93
notedv 35, 6, 93
end

.channel chan_9DE2
gain 15
ldlayer 0, layer_9DE8
end

.layer layer_9DE8
transpose -2
instr 12
notedv 28, 16, 127
end

.channel chan_9DF0
gain 30
ldlayer 0, layer_92E5
ldlayer 1, layer_92F9
ldlayer 2, layer_9DFC
end

.layer layer_9DFC
unk_F0 64
transpose 0
instr 12
notedv 28, 16, 70
end

.channel chan_9E07
gain 20
ldlayer 0, layer_9E10
ldlayer 1, layer_8337
end

.layer layer_9E10
instr 126
transpose 1
notedv 10, 0, 127
end

.channel chan_9E18
gain 20
ldlayer 0, layer_9E21
ldlayer 1, layer_8337
end

.layer layer_9E21
instr 126
transpose 1
notedv 11, 0, 127
end

.channel chan_9E29
gain 20
ldlayer 0, layer_9E35
ldlayer 1, layer_9233
ldlayer 2, layer_923D
end

.layer layer_9E35
instr 126
transpose 1
notedv 9, 0, 127
end

.channel chan_9E3D
gain 20
ldlayer 0, layer_9E35
end

.channel chan_9E43
gain 20
ldlayer 0, layer_9E4F
ldlayer 1, layer_9227
ldlayer 2, layer_923D
end

.layer layer_9E4F
instr 126
transpose 1
notedv 8, 102, 127
end

.channel chan_9E57
gain 20
ldlayer 0, layer_9E63
ldlayer 1, layer_91E3
ldlayer 2, layer_91F1
end

.layer layer_9E63
instr 126
transpose 1
notedv 12, 0, 127
end

.channel chan_9E6B
gain 15
ldlayer 0, layer_9E7A
ldlayer 1, layer_9E82
ldlayer 2, layer_9E8A
ldlayer 3, layer_9E90
end

.layer layer_9E7A
ldelay 32
transpose -10
call layer_9E96
end

.layer layer_9E82
ldelay 5
transpose -2
call layer_9E96
end

.layer layer_9E8A
ldelay 2
call layer_9E96
end

.layer layer_9E90
transpose 2
call layer_9E96
end

.layer layer_9E96
instr 12
portamento 133, 19, 40
notedv 24, 20, 127
portamento 133, 20, 40
notedv 25, 20, 80
portamento 133, 21, 40
notedv 26, 20, 60
end

.channel chan_9EAE
ldlayer 0, layer_72D2
end

.channel chan_9EB2
ldlayer 0, layer_90F4
end

.channel chan_9EB6
instr 98
ldlayer 0, layer_9EC9
ldlayer 1, layer_9ED1
ldlayer 2, layer_9ED9
ldlayer 3, layer_9EDD
vibfreq 64
vibdepth 32
end

.layer layer_9EC9
ldelay 50
transpose 3
call layer_9EDD
end

.layer layer_9ED1
ldelay 50
transpose 6
call layer_9EDD
end

.layer layer_9ED9
ldelay 50
transpose -6

.layer layer_9EDD
legato

.layer layer_9EDE
notedv 5, 100, 115
rjump layer_9EDE

.channel chan_9EE3
panweight 80
gain 20
instr 31
releaserate 224
ldlayer 0, layer_9EF5
ldlayer 1, layer_9EFF
ldlayer 2, layer_9F09
end

.layer layer_9EF5
ldelay 10
notepan 74
transpose 8
call layer_9F0F
end

.layer layer_9EFF
ldelay 17
notepan 54
transpose 3
call layer_9F0F
end

.layer layer_9F09
notepan 64
call layer_9F0F
end

.layer layer_9F0F
noteldv 16, 48, 127
end

.channel chan_9F14
panweight 80
instr 31
releaserate 224
ldlayer 0, layer_9F24
ldlayer 1, layer_9F2E
ldlayer 2, layer_9F38
end

.layer layer_9F24
ldelay 10
notepan 74
transpose 8
call layer_9F3E
end

.layer layer_9F2E
ldelay 17
notepan 54
transpose 3
call layer_9F3E
end

.layer layer_9F38
notepan 64
call layer_9F3E
end

.layer layer_9F3E
noteldv 28, 24, 127
end

.channel chan_9F43
panweight 0
instr 31
releaserate 224
ldlayer 0, layer_9F53
ldlayer 1, layer_9F5D
ldlayer 2, layer_9F67
end

.layer layer_9F53
ldelay 2
notepan 74
transpose 8
call layer_9F6D
end

.layer layer_9F5D
ldelay 1
notepan 54
transpose 3
call layer_9F6D
end

.layer layer_9F67
notepan 64
call layer_9F6D
end

.layer layer_9F6D
noteldv 28, 27, 100
rjump layer_9F6D

.channel chan_9F73
gain 45
instr 38
env envelope_C344
ldlayer 0, layer_9F88
ldlayer 1, layer_7A12
ldlayer 2, layer_7A36
vibfreq 132
vibdepth 84
end

.layer layer_9F88
unk_F0 4096
instr 77
notedv 38, 32, 69
end

.channel chan_9F91
ldlayer 0, layer_9F9C
ldlayer 1, layer_9F9E
vibfreq 32
vibdepth 70
end

.layer layer_9F9C
ldelay 20

.layer layer_9F9E
instr 64
legato
portamento 133, 29, 255
noteldv 32, 40, 100
portamento 133, 32, 255
notedv 29, 252, 100
end

.channel chan_9FB2
ldlayer 0, layer_9FC3
ldlayer 1, layer_9FC5
ldlayer 2, layer_8337
ldlayer 3, layer_9FD3
vibfreq 32
vibdepth 22
end

.layer layer_9FC3
ldelay 20

.layer layer_9FC5
instr 55
env envelope_C2CC, 240
portamento 133, 51, 242
notedv 32, 74, 120
end

.layer layer_9FD3
instr 48
env envelope_C2BC, 240
portamento 133, 36, 100
notedv 24, 94, 120
end

.channel chan_9FE1
vibfreq 32
vibdepth 22
ldlayer 0, layer_9FC5
ldlayer 3, layer_8337
ldi 26
call delay_varyingvol
ldlayer 1, layer_A002
ldlayer 2, layer_A004
ldlayer 3, layer_A008
ldi 40
call delay_varyingvol
ldlayer 0, layer_A008
end

.layer layer_A002
ldelay 45

.layer layer_A004
ldelay 45
transpose 3

.layer layer_A008
instr 48
env envelope_C2DC, 240
portamento 133, 32, 194
notedv 8, 508, 100
end

.channel chan_A017
ldlayer 0, layer_A029
ldlayer 1, layer_A027
ldlayer 2, layer_A025
vibfreq 100
vibdepth 36
end

.layer layer_A025
ldelay 8

.layer layer_A027
ldelay 12

.layer layer_A029
instr 84
portamento 133, 26, 200
notedv 20, 73, 95
end

.channel chan_A033
instr 125
env envelope_C29C
ldlayer 0, layer_A04A
ldlayer 1, layer_A03F
end

.layer layer_A03F
instr 124
portamento 133, 40, 255
noteldv 56, 48, 125
end

.layer layer_A04A
portamento 133, 39, 255
notedv 51, 80, 110
end

.channel chan_A052
env envelope_C30C
ldlayer 0, layer_8337
ldlayer 1, layer_A060
vibfreq 100
vibdepth 40
end

.layer layer_A060
instr 56
notedv 51, 8, 115
notedv 50, 7, 115
notedv 49, 6, 115
end

.channel chan_A06C
instr 39
ldlayer 0, layer_A077
ldlayer 1, layer_A075
end

.layer layer_A075
ldelay 12

.layer layer_A077
transpose 12
env envelope_C27C, 240
portamento 129, 36, 255
notedv 28, 56, 100
ldelay 5
env envelope_C28C, 240
portamento 129, 34, 255
notedv 25, 100, 100
ldelay 40
end

.channel chan_A094
instr 39
env envelope_C26C
ldlayer 0, layer_A0A0
ldlayer 1, layer_A0A2
end

.layer layer_A0A0
ldelay 12

.layer layer_A0A2
legato
portamento 133, 42, 255
notedv 44, 30, 100
notedv 30, 132, 100
end

.channel chan_A0AF
instr 39
env envelope_C26C

.channel chan_A0B4
ldlayer 0, layer_A0A0
ldlayer 1, layer_A0A2
rand 55
stseq 50, chan_A0C0+1

.channel chan_A0C0
ldi 8
call delay_varyingvol
ldi 100
call delay_varyingvol
rjump chan_A0B4

.array unk_A0CC
byte 0xFF

.channel chan_A0CD
instr 39
ldlayer 0, layer_A0D6
ldlayer 1, layer_A0D8
end

.layer layer_A0D6
ldelay 14

.layer layer_A0D8
transpose 17
portamento 133, 32, 255
notedv 32, 80, 100
ldelay 1
portamento 133, 33, 255
notedv 32, 96, 100
ldelay 5
portamento 133, 36, 255
notedv 18, 160, 100
end

.channel chan_A0F5
ldlayer 0, layer_A0F9
end

.layer layer_A0F9
instr 126
transpose 1
notedv 14, 0, 100
end

.channel chan_A101
panweight 64
ldlayer 0, layer_A110
ldlayer 1, layer_A118
ldlayer 2, layer_A11E
ldlayer 3, layer_A126
end

.layer layer_A110
ldelay 20
notepan 24
call layer_A12E
end

.layer layer_A118
notepan 44
call layer_A134
end

.layer layer_A11E
ldelay 8
notepan 84
call layer_A12E
end

.layer layer_A126
ldelay 14
notepan 104
call layer_A134
end

.layer layer_A12E
instr 126
notedv 14, 0, 100
end

.layer layer_A134
instr 126
transpose 1
notedv 15, 0, 100
end

.channel chan_A13C
ldlayer 0, layer_A140
end

.layer layer_A140
instr 126
transpose 1
notedv 16, 0, 100
end

.channel chan_A148
ldlayer 0, layer_A14F
ldlayer 1, layer_A157
end

.layer layer_A14F
instr 126
transpose 1
notedv 17, 0, 66
end

.layer layer_A157
transpose 5
instr 95
portamento 129, 44, 64
notedv 33, 5, 21
end

.channel chan_A163
panweight 0
instr 55
env envelope_C2EC
ldlayer 0, layer_A1A0
ldlayer 1, layer_A1A0
ldlayer 2, layer_7C32
ldlayer 3, layer_7C3A
ldi 30
call delay_varyingvol
ldlayer 0, layer_A1A3
ldlayer 1, layer_A1AD
ldi 20
call delay_varyingvol
ldlayer 2, layer_A1B5
end

.channel chan_A18A
panweight 0
instr 55
env envelope_C2EC
ldlayer 0, layer_A1A3
ldlayer 1, layer_A1AD
ldi 20
call delay_varyingvol
ldlayer 2, layer_A1B5
end

.layer layer_A1A0
ldelay 80
end

.layer layer_A1A3
ldelay 35
notepan 74
transpose 3
call layer_A217
end

.layer layer_A1AD
notepan 54
transpose -2
call layer_A217
end

.layer layer_A1B5
notepan 64
transpose -5
call layer_A217
end

.channel chan_A1BD
panweight 0
instr 55
env envelope_C2EC
ldlayer 0, layer_A1CE
ldlayer 1, layer_A1D8
ldlayer 2, layer_A1E0
end

.layer layer_A1CE
ldelay 35
notepan 74
transpose 3
call layer_A229
end

.layer layer_A1D8
notepan 54
transpose -2
call layer_A229
end

.layer layer_A1E0
ldelay 20
notepan 64
transpose -5
call layer_A229
end

.channel chan_A1EA
panweight 0
instr 55
env envelope_C24C
ldlayer 0, layer_A1FB
ldlayer 1, layer_A205
ldlayer 2, layer_A20D
end

.layer layer_A1FB
ldelay 35
notepan 74
transpose 3
call layer_A23B
end

.layer layer_A205
notepan 54
transpose -2
call layer_A23B
end

.layer layer_A20D
ldelay 20
notepan 64
transpose -5
call layer_A23B
end

.layer layer_A217
legato
portamento 133, 28, 255
notedv 35, 200, 127
portamento 133, 35, 255
notedv 28, 200, 127
end

.layer layer_A229
legato
portamento 133, 28, 255
notedv 40, 200, 127
portamento 133, 40, 255
notedv 28, 200, 127
end

.layer layer_A23B
legato
portamento 133, 28, 255
noteldv 43, 50, 127
portamento 133, 43, 255
notedv 28, 400, 127
end

.channel chan_A24D
ldlayer 0, layer_A251
end

.layer layer_A251
instr 126
legato
notedv 15, 26, 0
notedv 15, 0, 90
end

.channel chan_A25B
instr 11
env envelope_C48C
call chan_77B6
end

.channel chan_A264
panweight 64
instr 40
ldlayer 0, layer_A272
ldlayer 1, layer_A27A
ldlayer 2, layer_A282
end

.layer layer_A272
notepan 34
ldelay 44
call layer_A282
end

.layer layer_A27A
notepan 94
ldelay 22
call layer_A282
end

.layer layer_A282
transpose -16
notedv 57, 369, 105
end

.channel chan_A289
instr 126
ldio 4
sub 199
stseq 18, layer_A29F
ldseq unk_A2A4
stseq 0, layer_A29F+2
ldlayer 0, layer_A29D
end

.layer layer_A29D
transpose 1

.layer layer_A29F
notedvg 18, 0, 100, 0
end

.array unk_A2A4
byte 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64, 0x64

.channel chan_A2AE
panweight 64
ldlayer 0, layer_A2BA
ldlayer 1, layer_A2C2
ldlayer 2, layer_A2C6
end

.layer layer_A2BA
notepan 34
ldelay 18
call layer_A2C6
end

.layer layer_A2C2
notepan 94
ldelay 9

.layer layer_A2C6
instr 126
transpose 1
notedv 14, 0, 95
end

.channel chan_A2CE
panweight 64
ldlayer 0, layer_A2DA
ldlayer 1, layer_A2E2
ldlayer 2, layer_A2E6
end

.layer layer_A2DA
notepan 34
ldelay 18
call layer_A2E6
end

.layer layer_A2E2
notepan 94
ldelay 9

.layer layer_A2E6
instr 43
notedv 33, 32, 90
end

.channel chan_A2EC
panweight 64
ldlayer 0, layer_A2F8
ldlayer 1, layer_A300
ldlayer 2, layer_A304
end

.layer layer_A2F8
notepan 34
ldelay 18
call layer_A304
end

.layer layer_A300
notepan 94
ldelay 9

.layer layer_A304
instr 43
transpose 48
notedv 37, 69, 95
end

.channel chan_A30C
panweight 64
ldlayer 0, layer_A318
ldlayer 1, layer_A320
ldlayer 2, layer_A324
end

.layer layer_A318
notepan 34
ldelay 18
call layer_A324
end

.layer layer_A320
notepan 94
ldelay 9

.layer layer_A324
instr 126
notedv 14, 0, 95
end

.channel chan_A32A
ldlayer 0, layer_A32E
end

.layer layer_A32E
instr 22
notedv 53, 11, 95
notedv 58, 9, 95
portamento 129, 51, 255
notedv 62, 8, 95

.layer layer_A33D
notedv 53, 11, 95
notedv 58, 9, 95
portamento 129, 51, 255
notedv 62, 11, 95
end

.channel chan_A34B
instr 22
ldlayer 0, layer_A33D
end

.channel chan_A351
instr 126
ldlayer 0, layer_A361
ldlayer 1, layer_8337
end

.channel chan_A35A
ldlayer 0, layer_8337
ldlayer 1, layer_A368
end

.layer layer_A361
unk_F0 64
notedv 19, 0, 120
end

.layer layer_A368
instr 88
unk_F0 64
notedv 40, 10, 120
end

.channel chan_A371
env envelope_C30C
ldlayer 0, layer_A37C
vibfreq 100
vibdepth 40
end

.layer layer_A37C
instr 56
notedv 51, 8, 115
notedv 50, 7, 115
notedv 49, 6, 115
notedv 48, 6, 115
end

.channel chan_A38B
instr 126
ldio 4
sub 215
stseq 0, layer_A3A2
ldseq unk_A3A7
stseq 0, layer_A3A2+2
ldlayer 0, layer_A3A2
ldlayer 1, layer_8337
end

.layer layer_A3A2
notedvg 0, 0, 110, 0
end

.array unk_A3A7
byte 0x7F, 0x6E

.channel chan_A3A9
ldlayer 0, layer_A3AD
end

.layer layer_A3AD
instr 13
portamento 129, 44, 64
notedv 30, 8, 72
notedv 31, 8, 72
end

.channel chan_A3BA
instr 38
env envelope_C23C
ldlayer 0, layer_A3C7
vibfreq 98
vibdepth 50
end

.layer layer_A3C7
notedv 15, 150, 127
end

.channel chan_A3CC
ldlayer 0, layer_A3D0
end

.layer layer_A3D0
instr 126
transpose 1
notedv 23, 0, 100
end

.channel chan_A3D8
instr 69
ldlayer 0, layer_A415
ldlayer 1, layer_A417
ldlayer 2, layer_A41B
vibfreq 100
vibdepth 36
ldi 127
call delay_varyingvol
ldi 127
call delay_varyingvol
ldi 127
call delay_varyingvol
ldi 127
call delay_varyingvol
ldi 30
call delay_varyingvol
gain 23
instr 38
env envelope_C344
ldlayer 0, layer_A428
ldlayer 1, layer_A42E
ldlayer 2, layer_A438
vibfreq 132
vibdepth 7
end

.layer layer_A415
ldelay 11

.layer layer_A417
ldelay 26
transpose 3

.layer layer_A41B
env envelope_C2AC, 240
portamento 129, 15, 200
notedv 43, 150, 100
end

.layer layer_A428
instr 77
notedv 32, 96, 100
end

.layer layer_A42E
transpose 6
portamento 129, 36, 64
notedv 15, 24, 127
end

.layer layer_A438
instr 47
portamento 133, 31, 255
notedv 34, 24, 116
end

.filter filter_enemy0
filter 0, 0, 0, 0, 0, 0, 0, 0

.filter filter_enemy1
filter 0, 0, 0, 0, 0, 0, 0, 0

.filter filter_enemy2
filter 0, 0, 0, 0, 0, 0, 0, 0
