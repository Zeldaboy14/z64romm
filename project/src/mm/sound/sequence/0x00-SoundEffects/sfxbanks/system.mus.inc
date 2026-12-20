# BANK_SYSTEM

.channel channel_system0
ldi 11
rjump chan_A486

.channel channel_system1
ldi 12

.channel chan_A486
dyntbl table_system
stio 3
noshort
mutebhv 0
notepri 14
rvrbidx 1
effects 128
font 0

.channel chan_A495
delay1
ldio 0
sub 1
beqz chan_A49F
jump chan_A495

.channel chan_A49F
reverb 0
unk_A4 0
call start_playing_common
dellayer 2
vibdepth 0
panweight 0
ldio 4
dyncall

.channel chan_A4AD
delay1
ldio 0
rbeqz chan_A4BC
rbltz chan_A4B5
rjump chan_A49F

.channel chan_A4B5
testlayer 0
beqz chan_A4AD
ldi 255
stio 1

.channel chan_A4BC
dellayer 0
dellayer 1
dellayer 2
rjump chan_A495

.table table_system
entry chan_A581                      # 0x000
entry chan_A5BE                      # 0x001
entry chan_A5FB                      # 0x002
entry chan_A629                      # 0x003
entry chan_A648                      # 0x004
entry chan_A656                      # 0x005
entry chan_A656                      # 0x006
entry chan_A667                      # 0x007
entry chan_A6B1                      # 0x008
entry chan_A6FB                      # 0x009
entry chan_A710                      # 0x00A
entry chan_A735                      # 0x00B
entry chan_A755                      # 0x00C
entry chan_A7CA                      # 0x00D
entry chan_A771                      # 0x00E
entry chan_A793                      # 0x00F
entry chan_A7AD                      # 0x010
entry chan_A7CA                      # 0x011
entry chan_A7E3                      # 0x012
entry chan_A7FC                      # 0x013
entry chan_A80F                      # 0x014
entry chan_A7FC                      # 0x015
entry chan_A7FC                      # 0x016
entry chan_A822                      # 0x017
entry chan_A82C                      # 0x018
entry chan_A83A                      # 0x019
entry chan_A84E                      # 0x01A
entry chan_A86D                      # 0x01B
entry chan_A87F                      # 0x01C
entry chan_A8A2                      # 0x01D
entry chan_A8C3                      # 0x01E
entry chan_A8E2                      # 0x01F
entry chan_A90F                      # 0x020
entry chan_A929                      # 0x021
entry chan_A941                      # 0x022
entry chan_A948                      # 0x023
entry chan_A989                      # 0x024
entry chan_A9AB                      # 0x025
entry chan_A9D5                      # 0x026
entry chan_A9E7                      # 0x027
entry chan_A9F4                      # 0x028
entry chan_AA0B                      # 0x029
entry chan_AA22                      # 0x02A
entry chan_AA33                      # 0x02B
entry chan_AA44                      # 0x02C
entry chan_AA51                      # 0x02D
entry chan_AA67                      # 0x02E
entry chan_AA81                      # 0x02F
entry chan_AA9A                      # 0x030
entry chan_AAA6                      # 0x031
entry chan_AAC0                      # 0x032
entry chan_AAF6                      # 0x033
entry chan_AB19                      # 0x034
entry chan_AB3A                      # 0x035
entry chan_AB4F                      # 0x036
entry chan_AB59                      # 0x037
entry chan_AB63                      # 0x038
entry chan_AB6E                      # 0x039
entry chan_AB96                      # 0x03A
entry chan_ABB3                      # 0x03B
entry chan_ABD3                      # 0x03C
entry chan_ABEB                      # 0x03D
entry chan_AC02                      # 0x03E
entry chan_AC0C                      # 0x03F
entry chan_AC16                      # 0x040
entry chan_AC20                      # 0x041
entry chan_AC29                      # 0x042
entry chan_AC35                      # 0x043
entry chan_AC63                      # 0x044
entry chan_AC80                      # 0x045
entry chan_AC95                      # 0x046
entry chan_AC9F                      # 0x047
entry chan_ACBA                      # 0x048
entry chan_ACCE                      # 0x049
entry chan_ACD3                      # 0x04A
entry chan_ACE7                      # 0x04B
entry chan_AD61                      # 0x04C
entry chan_AD99                      # 0x04D
entry chan_ADC6                      # 0x04E
entry chan_ADF9                      # 0x04F
entry chan_AE1A                      # 0x050
entry chan_AE30                      # 0x051
entry chan_AE37                      # 0x052
entry chan_AEA8                      # 0x053
entry chan_AEC0                      # 0x054
entry chan_AEEF                      # 0x055
entry chan_AF41                      # 0x056
entry chan_AF63                      # 0x057
entry chan_AF7B                      # 0x058
entry chan_AFAE                      # 0x059
entry chan_B007                      # 0x05A
entry chan_B021                      # 0x05B
entry chan_B035                      # 0x05C
entry chan_B081                      # 0x05D
entry chan_B0C2                      # 0x05E
entry chan_B0E6                      # 0x05F

.channel chan_A581
instr 128
env envelope_BFE4
releaserate 240
ldlayer 0, layer_A58F
ldlayer 1, layer_A5A7
end

.layer layer_A58F
instr 84
transpose 12
releaserate 225
notepan 54
notedv 37, 12, 73
notedv 39, 12, 73
notedv 41, 12, 73
notedv 42, 12, 73
notedv 44, 24, 73
end

.layer layer_A5A7
instr 84
transpose 24
env envelope_BF20, 245
notepan 74
portamento 129, 20, 255
notedv 32, 24, 73
ldelay 4
notedv 32, 24, 73
end

.channel chan_A5BE
instr 128
env envelope_BFE4
releaserate 240
ldlayer 0, layer_A5CC
ldlayer 1, layer_A5E4
end

.layer layer_A5CC
instr 84
releaserate 225
transpose 12
notepan 54
notedv 44, 4, 73
notedv 42, 4, 73
notedv 41, 4, 73
notedv 39, 4, 73
notedv 37, 12, 73
end

.layer layer_A5E4
instr 84
transpose 24
env envelope_BF20, 245
notepan 74
portamento 129, 20, 255
notedv 32, 12, 73
ldelay 4
notedv 32, 12, 73
end

.channel chan_A5FB
instr 131
env envelope_BFD0
releaserate 248
ldlayer 0, layer_A609
ldlayer 1, layer_A618
end

.layer layer_A609
notepan 54
notedv 46, 24, 75
notedv 42, 24, 75
notedv 35, 24, 75
notedv 47, 48, 75
end

.layer layer_A618
notepan 74
ldelay 12
notedv 45, 24, 75
notedv 36, 24, 75
notedv 43, 24, 75
notedv 51, 48, 75
end

.channel chan_A629
ldlayer 0, layer_A630
ldlayer 1, layer_A642
end

.layer layer_A630
instr 128
env envelope_BFE4, 250
transpose 24
notedv 49, 6, 80
notedv 44, 6, 80
notedv 49, 24, 80
end

.layer layer_A642
instr 91
notedv 51, 36, 72
end

.channel chan_A648
ldlayer 0, layer_A64C
end

.layer layer_A64C
instr 129
env envelope_C0B4, 250
notedv 48, 6, 60
end

.channel chan_A656
ldlayer 0, layer_A65A
end

.layer layer_A65A
instr 128
env envelope_BFD0, 250
notedv 19, 9, 80
notedv 19, 36, 80
end

.channel chan_A667
instr 131
env envelope_BFD0
releaserate 250
ldlayer 0, layer_A675
ldlayer 1, layer_A68B
end

.layer layer_A675
notedv 48, 12, 70
notedv 50, 12, 70
notedv 53, 12, 70
notedv 55, 12, 70
notedv 60, 18, 70
notedv 60, 18, 40
notedv 60, 18, 15
end

.layer layer_A68B
ldelay 6
notepan 34
notedv 48, 12, 40
notepan 94
notedv 50, 12, 40
notepan 34
notedv 53, 12, 40
notepan 94
notedv 55, 12, 40
notepan 34
notedv 60, 18, 40
notepan 94
notedv 60, 18, 20
notepan 64
notedv 60, 18, 10
end

.channel chan_A6B1
instr 84
env envelope_BFE4
releaserate 240
ldlayer 0, layer_A6BF
ldlayer 1, layer_A6D5
end

.layer layer_A6BF
notedv 48, 6, 80
notedv 50, 6, 80
notedv 53, 6, 80
notedv 55, 6, 80
notedv 60, 9, 80
notedv 60, 9, 50
notedv 60, 9, 30
end

.layer layer_A6D5
ldelay 6
notepan 34
notedv 48, 6, 55
notepan 94
notedv 50, 6, 55
notepan 34
notedv 53, 6, 55
notepan 94
notedv 55, 6, 55
notepan 34
notedv 60, 9, 55
notepan 94
notedv 60, 9, 45
notepan 64
notedv 60, 9, 30
end

.channel chan_A6FB
ldlayer 0, layer_A6FF
end

.layer layer_A6FF
instr 131
env envelope_BFE4, 242
portamento 129, 36, 72
notedv 41, 10, 45
notedv 41, 6, 45
end

.channel chan_A710
instr 129
env envelope_BFD0
ldlayer 0, layer_A719
end

.layer layer_A719
instr 129
env envelope_BFD0, 250
notedv 48, 6, 60
notedv 43, 6, 60
notedv 41, 6, 60
notedv 38, 6, 60
notedv 36, 9, 60
notedv 38, 6, 20
notedv 36, 9, 20
end

.channel chan_A735
ldlayer 0, layer_A739
end

.layer layer_A739
instr 130
env envelope_C0B4, 246
portamento 129, 34, 127
notedv 36, 8, 100
portamento 129, 46, 127
notedv 48, 8, 100
portamento 129, 58, 127
notedv 60, 8, 100
end

.channel chan_A755
ldlayer 0, layer_A759
end

.layer layer_A759
instr 84
env envelope_C00C, 251
portamento 129, 36, 192
notedv 60, 56, 110
end
shortvel 128
notevg 8, 167, 109
end
notedv 48, 96, 105
end

.channel chan_A771
ldlayer 0, layer_A775
end

.layer layer_A775
instr 26
env envelope_BFD0, 255
transpose -5
notedv 44, 32, 105
end
instr 32
env envelope_C034, 250
legato
portamento 133, 46, 255
notedv 50, 18, 90
notedv 43, 8, 90
end

.channel chan_A793
ldlayer 0, layer_A797
end

.layer layer_A797
instr 131
transpose 9
env envelope_BFE4, 250
portamento 129, 24, 64
notedv 29, 2, 65
notedv 24, 12, 65
notedv 29, 6, 35
end

.channel chan_A7AD
ldlayer 0, layer_A7B1
end

.layer layer_A7B1
instr 84
env envelope_BFE4, 250
notedv 41, 6, 90
notedv 46, 6, 90
notedv 45, 6, 90
notedv 46, 12, 90
notedv 46, 12, 40
notedv 46, 12, 20
end

.channel chan_A7CA
ldlayer 0, layer_A7CE
end

.layer layer_A7CE
instr 84
env envelope_BFE4, 250
transpose 12
notedv 45, 10, 78
notedv 41, 10, 78
notedv 38, 10, 78
notedv 36, 20, 78
end

.channel chan_A7E3
ldlayer 0, layer_A7E7
end

.layer layer_A7E7
instr 84
env envelope_BFE4, 250
transpose 12
notedv 36, 10, 78
notedv 38, 10, 78
notedv 41, 10, 78
notedv 45, 20, 78
end

.channel chan_A7FC
ldlayer 0, layer_A800
end

.layer layer_A800
instr 84
env envelope_BFE4, 250
transpose 12
notedv 41, 10, 78
notedv 36, 20, 78
end

.channel chan_A80F
ldlayer 0, layer_A813
end

.layer layer_A813
instr 84
env envelope_BFE4, 250
transpose 12
notedv 36, 10, 78
notedv 41, 20, 78
end

.channel chan_A822
instr 84
ldlayer 0, layer_A828
end

.layer layer_A828
notedv 42, 12, 70
end

.channel chan_A82C
ldlayer 0, layer_A830
end

.layer layer_A830
instr 84
env envelope_BFE4, 248
notedv 46, 46, 95
end

.channel chan_A83A
ldlayer 0, layer_A83E
end

.layer layer_A83E
instr 128
env envelope_BFE4, 250
notedv 39, 6, 60
notedv 39, 4, 40
notedv 39, 4, 20
end

.channel chan_A84E
reverb 10
ldlayer 0, layer_A854
end

.layer layer_A854
instr 128
env envelope_BFE4, 250
notedv 39, 6, 65
notepan 34
notedv 51, 4, 45
notepan 94
notedv 51, 4, 45
notepan 64
notedv 51, 4, 30
end

.channel chan_A86D
ldlayer 0, layer_A871
end

.layer layer_A871
instr 128
env envelope_BFE4, 248
notedvg 52, 13, 60, 128
notedv 52, 13, 60
end

.channel chan_A87F
reverb 80
ldlayer 1, layer_A888
ldlayer 0, layer_A895
end

.layer layer_A888
instr 77
env envelope_C080, 160
notedv 43, 43, 102
notedv 43, 127, 54
end

.layer layer_A895
instr 65
env envelope_BF54, 251
notedv 19, 43, 110
notedv 19, 127, 110
end

.channel chan_A8A2
reverb 90
ldlayer 0, layer_A8AB
ldlayer 1, layer_A8B7
end

.layer layer_A8AB
instr 47
env envelope_BF84, 251
notepan 54
notedv 40, 96, 107
end

.layer layer_A8B7
instr 74
env envelope_BF84, 251
notepan 54
notedv 12, 96, 104
end

.channel chan_A8C3
ldlayer 0, layer_A8CA
ldlayer 1, layer_A8D8
end

.layer layer_A8CA
instr 69
env envelope_C054, 246
portamento 129, 58, 246
notedv 48, 32, 49
end

.layer layer_A8D8
instr 130
env envelope_BFE4, 248
notedv 60, 9, 50
end

.channel chan_A8E2
ldi 0
stio 6
stseq 0, layer_A906+1
ldlayer 0, layer_A8FE

.channel chan_A8EC
ldi 6
call delay_varyingvol
ldio 6
stseq 0, layer_A906+1
sub 255
stio 6
sub 50
rbltz chan_A8EC
end

.layer layer_A8FE
instr 131
releaserate 251
notepan 34
loop 50

.layer layer_A906
transpose 0
notedv 27, 3, 32
ldelay 3
loopend
end

.channel chan_A90F
instr 130
ldlayer 0, layer_A915
end

.layer layer_A915
legato
env envelope_BFF8, 245
portamento 129, 36, 255
notedv 20, 8, 68
portamento 129, 20, 225
notedv 39, 28, 68
end

.channel chan_A929
instr 130
ldlayer 0, layer_A92F
end

.layer layer_A92F
ldelay 1
end
env envelope_BFF8, 245
portamento 131, 32, 255
notedv 20, 12, 80
notedv 20, 12, 40
end

.channel chan_A941
ldlayer 0, layer_A945
end

.layer layer_A945
ldelay 1
end

.channel chan_A948
instr 129
env envelope_BFD0
releaserate 240
ldlayer 0, layer_A956
ldlayer 1, layer_A975
end

.layer layer_A956
notepan 84
ldelay 6
notedv 34, 12, 80
notedv 39, 12, 80
notedv 46, 12, 80
notedv 51, 12, 80
env envelope_BFE4, 222
notepan 44
notedv 55, 24, 30
notepan 84
notedv 55, 24, 20
end

.layer layer_A975
notepan 44
notedv 31, 12, 80
notedv 36, 12, 80
notedv 43, 12, 80
notedv 48, 12, 80
notepan 64
notedv 55, 96, 80
end

.channel chan_A989
instr 129
env envelope_BFD0
releaserate 240
ldlayer 0, layer_A994
end

.layer layer_A994
call layer_A9A1

.layer layer_A997
notedv 47, 10, 75
notedv 47, 20, 55
notedv 47, 20, 35
end

.layer layer_A9A1
notedv 47, 10, 75
notedv 44, 10, 75
notedv 40, 10, 75
end

.channel chan_A9AB
instr 84
env envelope_BFD0
releaserate 245
ldlayer 0, layer_A9B9
ldlayer 1, layer_A9CE
end

.layer layer_A9B9
notepan 24

.layer layer_A9BB
notedv 44, 8, 70
notedv 49, 8, 70
notedv 48, 8, 70
notedv 46, 8, 70
notedv 44, 16, 70
notedv 44, 32, 35
end

.layer layer_A9CE
notedv 37, 32, 45
notedv 36, 48, 45
end

.channel chan_A9D5
instr 84
env envelope_BFD0
releaserate 245
ldlayer 0, layer_A9E3
ldlayer 1, layer_A9CE
end

.layer layer_A9E3
notepan 104
rjump layer_A9BB

.channel chan_A9E7
instr 87
env envelope_BF30
ldlayer 0, layer_A9F0
end

.layer layer_A9F0
notedv 46, 67, 110
end

.channel chan_A9F4
ldlayer 0, layer_A9F8
end

.layer layer_A9F8
instr 84
releaserate 250
notedv 36, 6, 90
env envelope_BFF8, 245
portamento 129, 36, 144
notedv 48, 24, 90
end

.channel chan_AA0B
ldlayer 0, layer_AA0F
end

.layer layer_AA0F
instr 84
releaserate 250
notedv 48, 6, 90
env envelope_BFF8, 245
portamento 130, 36, 144
notedv 43, 24, 60
end

.channel chan_AA22
instr 44
env envelope_BF20
ldlayer 0, layer_AA2B
end

.layer layer_AA2B
legato
notedv 39, 24, 100
notedv 41, 96, 100
end

.channel chan_AA33
instr 44
env envelope_BF20
ldlayer 0, layer_AA3C
end

.layer layer_AA3C
legato
notedv 39, 24, 100
notedv 37, 96, 100
end

.channel chan_AA44
instr 88
ldlayer 0, layer_AA4A
end

.layer layer_AA4A
notedv 42, 6, 100
notedv 44, 96, 100
end

.channel chan_AA51
ldlayer 0, layer_AA55
end

.layer layer_AA55
transpose 48
instr 87

.layer layer_AA59
loop 4
releaserate 250
notedv 39, 12, 98
releaserate 216
notedv 39, 40, 87
loopend
end

.channel chan_AA67
instr 84
ldlayer 0, layer_AA6D
end

.layer layer_AA6D
notedv 43, 6, 70
notedv 41, 6, 70
notedv 39, 12, 70
notepan 44
notedv 39, 6, 36
notepan 84
notedv 39, 12, 36
end

.channel chan_AA81
ldlayer 0, layer_AA88
ldlayer 1, layer_AA8E
end

.layer layer_AA88
instr 91
notedv 58, 14, 66
end

.layer layer_AA8E
transpose 24
instr 128
env envelope_BFE4, 250
notedv 44, 3, 52
end

.channel chan_AA9A
ldlayer 0, layer_AA9E
end

.layer layer_AA9E
instr 90
transpose 48
notedv 39, 97, 100
end

.channel chan_AAA6
instr 129
env envelope_BFD0
releaserate 240
ldlayer 0, layer_AAB1
end

.layer layer_AAB1
call layer_A9A1
notedv 49, 10, 75
notedv 46, 10, 75
notedv 42, 10, 75
jump layer_A997

.channel chan_AAC0
reverb 25
ldlayer 0, layer_AAE5
ldlayer 1, layer_AAD2
ldlayer 2, layer_AAE1
vibfreq 255
vibdepthgrad 0, 30, 10
end

.layer layer_AAD2
ldelay 100
instr 82
env envelope_C094, 221
transpose 24
notedv 62, 300, 100
end

.layer layer_AAE1
ldelay 120
transpose 12

.layer layer_AAE5
instr 14
env envelope_C168, 221
portamento 129, 2, 255
notedv 62, 220, 85
ldelay 120
end

.channel chan_AAF6
reverb 25
ldlayer 0, layer_AB0C
ldlayer 1, layer_AAFF
end

.layer layer_AAFF
instr 82
env envelope_C168, 200
transpose 24
notedv 62, 200, 100
end

.layer layer_AB0C
instr 14
env envelope_C168, 200
transpose 12
notedv 62, 200, 85
end

.channel chan_AB19
reverb 25
ldlayer 0, layer_AB22
ldlayer 1, layer_AB2E
end

.layer layer_AB22
instr 68
env envelope_BFAC, 221
transpose 24
notedv 62, 64, 95
end

.layer layer_AB2E
instr 17
env envelope_C054, 224
transpose 12
notedv 62, 32, 65
end

.channel chan_AB3A
instr 21
ldlayer 0, layer_AB43
ldlayer 1, layer_AB49
end

.layer layer_AB43
ldelay 42
env envelope_C024, 251

.layer layer_AB49
transpose 48
notedv 39, 0, 115
end

.channel chan_AB4F
ldlayer 0, layer_AB53
end

.layer layer_AB53
instr 127
notedv 1, 72, 70
end

.channel chan_AB59
instr 90
ldlayer 0, layer_AB5F
end

.layer layer_AB5F
notedv 39, 57, 110
end

.channel chan_AB63
instr 127
ldlayer 0, layer_AB69
end

.layer layer_AB69
notedv 0, 72, 70
rjump layer_AB69

.channel chan_AB6E
ldlayer 0, layer_AB7C
ldlayer 1, layer_AB75
end

.layer layer_AB75
call layer_AB8D
notedv 27, 16, 100
end

.layer layer_AB7C
call layer_AB86
notedv 27, 8, 46
notedv 39, 28, 36
end

.layer layer_AB86
instr 130
env envelope_BFD0, 251
end

.layer layer_AB8D
instr 68
env envelope_C000, 232
transpose 36
end

.channel chan_AB96
ldlayer 0, layer_AB9D
ldlayer 1, layer_ABA9
end

.layer layer_AB9D
instr 68
env envelope_BF84, 232
transpose 36
notedv 31, 30, 95
end

.layer layer_ABA9
call layer_AB86
notedv 41, 6, 50
notedv 43, 24, 50
end

.channel chan_ABB3
ldlayer 0, layer_ABBA
ldlayer 1, layer_ABC6
end

.layer layer_ABBA
transpose 36

.layer layer_ABBC
instr 68
env envelope_BF84, 232
notedv 36, 96, 112
end

.layer layer_ABC6
call layer_AB86
notedv 41, 6, 50
notedv 46, 6, 50
notedv 48, 24, 50
end

.channel chan_ABD3
ldlayer 0, layer_ABDA
ldlayer 1, layer_ABDE
end

.layer layer_ABDA
transpose 24
rjump layer_ABBC

.layer layer_ABDE
call layer_AB86
notedv 48, 6, 50
notedv 43, 6, 50
notedv 36, 24, 50
end

.channel chan_ABEB
ldlayer 0, layer_ABEF
end

.layer layer_ABEF
instr 130
env envelope_C0AC, 240
notedv 25, 9, 70
notedv 24, 9, 70
notedv 25, 9, 70
notedv 24, 24, 70
end

.channel chan_AC02
ldlayer 0, layer_1F2D
ldlayer 1, layer_0D45
ldlayer 2, layer_0C96
end

.channel chan_AC0C
ldlayer 0, layer_1F2D
ldlayer 1, layer_0D6F
ldlayer 2, layer_0D69
end

.channel chan_AC16
ldlayer 0, layer_1F2D
ldlayer 1, layer_0D95
ldlayer 2, layer_0D8F
end

.channel chan_AC20
ldlayer 0, layer_AC24
end

.layer layer_AC24
transpose 12
jump layer_1F2D

.channel chan_AC29
ldlayer 0, layer_AC2D
end

.layer layer_AC2D
instr 127
releaserate 150
notedv 1, 36, 70
end

.channel chan_AC35
instr 84
env envelope_BFE4
releaserate 250
ldlayer 0, layer_AC49
ldlayer 1, layer_AC43
end

.layer layer_AC43
ldelay 5
notepan 94
rjump layer_AC4B

.layer layer_AC49
notepan 34

.layer layer_AC4B
transpose 12
notedv 44, 12, 85
notedv 49, 12, 85
notedv 54, 12, 85
notedv 61, 12, 85
notedv 56, 24, 85
notedv 56, 24, 45
notedv 56, 24, 25
end

.channel chan_AC63
ldlayer 0, layer_AC67
end

.layer layer_AC67
instr 130
env envelope_C054, 248
notedv 37, 12, 80
notedv 32, 12, 80
notedv 41, 12, 80
notedv 42, 12, 80
notedv 44, 24, 80
notedv 44, 24, 40
end

.channel chan_AC80
ldlayer 0, layer_AC84
end

.layer layer_AC84
instr 130
env envelope_C0B4, 246
portamento 131, 32, 127
notedv 39, 8, 80
notedv 51, 12, 80
end

.channel chan_AC95
ldlayer 0, layer_AC99
end

.layer layer_AC99
instr 98
notedv 39, 0, 105
end

.channel chan_AC9F
ldio 6
bltz chan_ACA7
stseq 0, layer_ACB5+1

.channel chan_ACA7
ldlayer 0, layer_ACB3
end

.array unk_ACAB
byte 0xCC, 0x01, 0xFC, 0x00, 0x48, 0xFB, 0xAC, 0xA7

.layer layer_ACB3
instr 127

.layer layer_ACB5
notedv 1, 1, 70
rjump layer_ACB5

.channel chan_ACBA
ldlayer 0, layer_ACC6

.channel chan_ACBD
instr 102
vibdepth 64
vibfreq 32
end

.layer layer_ACC4
transpose 1

.layer layer_ACC6
env envelope_BFAC, 245
notedv 25, 48, 100
end

.channel chan_ACCE
ldlayer 0, layer_ACC4
rjump chan_ACBD

.channel chan_ACD3
instr 102
env envelope_BF44
ldlayer 0, layer_ACE2
vibdepthgrad 0, 160, 10
vibfreq 20
end

.layer layer_ACE2
notedv 27, 216, 100
end

.channel chan_ACE7
ldio 6
sub 2
rbeqz chan_ACF0
ldi 0
rjump chan_ACF2

.channel chan_ACF0
ldi 20

.channel chan_ACF2
stseq 0, layer_AD5A+1
ldlayer 0, layer_ACFA
end

.layer layer_ACFA
transpose 12
instr 84
env envelope_BF84, 245
notepan 0
notedv 39, 48, 112
notepan 64
notedv 44, 48, 112
notepan 127
notedv 48, 48, 112
call layer_AD5A
notepan 64
notedv 51, 48, 112
end
instr 84
env envelope_BF20, 245
notepan 64
notedv 39, 12, 112
notepan 0
notedv 41, 12, 112
call layer_AD5A
notepan 21
notedv 43, 12, 112
notepan 42
notedv 44, 12, 112
notepan 64
notedv 46, 12, 112
notepan 86
notedv 48, 12, 112
notepan 107
notedv 49, 12, 112
call layer_AD5D
notepan 127
notedv 51, 18, 112
notepan 64
notedv 51, 18, 112
notedv 51, 18, 112
notedv 51, 127, 112
end

.layer layer_AD5A
stereo 20
end

.layer layer_AD5D
stereo 0
end
end

.channel chan_AD61
ldi 75
stio 1
ldio 6
sub 1
and 15
stseq 1, chan_AD6D+1

.channel chan_AD6D
loop 2
ldlayer 0, layer_AD8E
ldlayer 1, layer_AD81
ldi 96
call delay_varyingvol
ldi 96
call delay_varyingvol
loopend
end

.layer layer_AD81
ldelay 40
call layer_3F8C
notedv 43, 14, 42
notedv 39, 506, 50
end

.layer layer_AD8E
call layer_3F8C
notedv 43, 14, 62
notedv 39, 506, 70
end

.channel chan_AD99
ldlayer 0, layer_ADA3
vibdepthgrad 0, 160, 1
vibfreq 40
end

.layer layer_ADA3
instr 129
env envelope_BF20, 251
portamento 129, 39, 255
notedv 51, 24, 70
portamento 129, 34, 255
notedv 46, 24, 70
portamento 129, 30, 255
notedv 42, 24, 70
portamento 129, 27, 255
notedv 39, 24, 70
end

.channel chan_ADC6
gain 100
reverb 72
ldlayer 0, layer_ADD5
rand 2
rbeqz chan_ADD4
ldlayer 1, layer_ADEE

.channel chan_ADD4
end

.layer layer_ADD5
ldelay 10
instr 84
env envelope_BF98, 251
notedv 34, 24, 60
notedv 38, 24, 60
notedv 41, 24, 60
env envelope_BF20, 251
notedv 46, 120, 60
end

.layer layer_ADEE
instr 68
env envelope_BF20, 251
notedv 46, 180, 58
end

.channel chan_ADF9
gain 15
ldlayer 0, layer_AE02
ldlayer 1, layer_AE0E
end

.layer layer_AE02
instr 64
env envelope_C09C, 221
transpose 24
notedv 39, 80, 75
end

.layer layer_AE0E
instr 68
env envelope_C094, 221
transpose 36
notedv 39, 80, 100
end

.channel chan_AE1A
ldlayer 0, layer_AE25
ldlayer 1, layer_AE21
end

.layer layer_AE21
transpose 44
rjump layer_AE27

.layer layer_AE25
transpose 48

.layer layer_AE27
instr 103
notedv 50, 8, 110
notedv 46, 0, 110
end

.channel chan_AE30
instr 112
reverb 80
jump chan_730D

.channel chan_AE37
ldi 5
call delay_varyingvol
ldio 6
sub 255
rbeqz chan_AE44
ldio 6
and 15

.channel chan_AE44
stseq 0, layer_AE8A+1
sub 255
stio 6
ldlayer 0, layer_AE55
ldlayer 1, layer_AE68
ldlayer 2, layer_AE9D
end

.layer layer_AE55
call layer_AE8A
notedv 44, 12, 60
notedv 39, 12, 60
notedv 44, 12, 60
notedv 48, 12, 60
notedv 51, 72, 60
end

.layer layer_AE68
call layer_AE8A
notepan 34
notedv 44, 12, 30
notepan 94
notedv 39, 12, 30
notepan 34
notedv 44, 12, 30
notepan 94
notedv 48, 12, 30
notepan 34
notedv 51, 36, 20
notepan 94
notedv 51, 36, 15
end

.layer layer_AE8A
transpose 0
instr 131
env envelope_BFD0, 250
end

.layer layer_AE93
instr 97
env envelope_BF18, 251
transpose 46
rjump layer_AEA1

.layer layer_AE9D
instr 97
transpose 48

.layer layer_AEA1
notedv 39, 10, 110
notedv 41, 0, 110
end

.channel chan_AEA8
ldlayer 0, layer_AEAF
ldlayer 1, layer_AEB5
end

.layer layer_AEAF
transpose 36
instr 87
rjump layer_AEB9

.layer layer_AEB5
transpose 21
instr 100

.layer layer_AEB9
env envelope_C1AC, 251
jump layer_AA59

.channel chan_AEC0
instr 131
env envelope_BFD0
releaserate 250
ldlayer 0, layer_AED4
ldlayer 1, layer_AECE
end

.layer layer_AECE
ldelay 5
notepan 94
rjump layer_AED6

.layer layer_AED4
notepan 34

.layer layer_AED6
notedv 43, 12, 65
notedv 39, 12, 65
notedv 38, 12, 65
notedv 41, 12, 65
notedv 46, 12, 65
notedv 53, 24, 65
notedv 53, 24, 35
notedv 53, 24, 25
end

.channel chan_AEEF
instr 131
env envelope_BFD0
releaserate 250
ldlayer 0, layer_AF28
ldlayer 1, layer_AEFD
end

.layer layer_AEFD
ldelay 6
notepan 34
notedv 41, 24, 40
notepan 94
notedv 53, 12, 40
notepan 34
notedv 52, 12, 40
notepan 94
notedv 50, 12, 40
notepan 34
notedv 48, 12, 40
notepan 94
notedv 53, 18, 20
notepan 34
notedv 53, 18, 20
notepan 64
notedv 53, 18, 10
end

.layer layer_AF28
notedv 41, 24, 70
notedv 53, 12, 70
notedv 52, 12, 70
notedv 50, 12, 70
notedv 48, 12, 70
notedv 53, 18, 70
notedv 53, 18, 40
notedv 53, 18, 15
end

.channel chan_AF41
instr 43
ldlayer 0, layer_AF4A
ldlayer 1, layer_AF56
end

.layer layer_AF4A
transpose 48
loop 3
notedv 39, 96, 60
loopend

.layer layer_AF52
ldelay 127
rjump layer_AF52

.layer layer_AF56
transpose 48
loop 12
notedvg 62, 24, 60, 224
loopend

.layer layer_AF5F
ldelay 127
rjump layer_AF5F

.channel chan_AF63
instr 43
ldlayer 0, layer_AF6C
ldlayer 1, layer_AF73
end

.layer layer_AF6C
transpose 48

.layer layer_AF6E
notedv 39, 96, 100
rjump layer_AF6E

.layer layer_AF73
transpose 48

.layer layer_AF75
notedvg 62, 24, 100, 224
rjump layer_AF75

.channel chan_AF7B
ldi 90
stseq 0, layer_46F4+3
ldlayer 0, layer_46E9
ldlayer 1, layer_46E5
ldlayer 2, layer_46FA

.channel chan_AF8A
call set_io_params
call chan_0065
rbeqz chan_AF8A
ldlayer 0, layer_4720
ldlayer 1, layer_471C
ldlayer 2, layer_472E
loop 120
delay1
ldio 4
sub 88
rbeqz chan_AFA5
rjump chan_AFA7

.channel chan_AFA5
loopend
end

.channel chan_AFA7
ldio 0
stio 0
break
dellayer 0
dellayer 1
dellayer 2
end

.channel chan_AFAE
gain 35
ldlayer 0, layer_AFDA
ldlayer 1, layer_AFE9
ldlayer 2, layer_AFF8
ldi 127
call delay_varyingvol
ldi 46
call delay_varyingvol
ldi 48
stio 6

.channel chan_AFC6
ldi 1
call delay_varyingvol
ldio 6
stseq 208, chan_AFD0+1

.channel chan_AFD0
unk_A4 0
sub 255
rbltz chan_AFD9
stio 6
rjump chan_AFC6

.channel chan_AFD9
end

.layer layer_AFDA
instr 46
env envelope_C0A4, 221
portamento 129, 39, 120
notedv 51, 360, 127
end

.layer layer_AFE9
instr 17
env envelope_C0A4, 231
portamento 129, 14, 120
notedv 50, 360, 115
end

.layer layer_AFF8
instr 42
env envelope_C0A4, 231
portamento 129, 14, 120
notedv 26, 360, 115
end

.channel chan_B007
ldlayer 0, layer_B00B
end

.layer layer_B00B
instr 132
env envelope_BFD0, 251
loop 2
notedv 51, 10, 75
notedv 46, 10, 75
loopend
notedv 51, 10, 75
notedv 46, 48, 75
end

.channel chan_B021
gain 22
ldlayer 0, layer_B027
end

.layer layer_B027
instr 128
env envelope_BF20, 251
notedvg 0, 9, 96, 127
notedv 0, 120, 96
end

.channel chan_B035
gain 8
reverb 50
ldlayer 0, layer_B061
ldlayer 1, layer_B071
vibfreq 24
vibdepth 30
ldi 12
stio 6

.channel chan_B046
ldi 60
call delay_varyingvol
vibdepthgrad 30, 80, 10
ldi 60
call delay_varyingvol
vibdepthgrad 80, 30, 10
ldio 6
sub 1
stio 6
rbeqz chan_B060
rjump chan_B046

.channel chan_B060
end

.layer layer_B061
instr 68
env envelope_C200, 221
legato
portamento 129, 45, 255
notedv 50, 1555, 100
end

.layer layer_B071
instr 64
env envelope_C1F0, 221
legato
portamento 129, 3, 255
notedv 8, 1555, 100
end

.channel chan_B081
ldlayer 0, layer_B08B
ldlayer 1, layer_B0A1
ldlayer 2, layer_B0AB
end

.layer layer_B08B
instr 68
transpose 12
env envelope_C1A0, 221

.layer layer_B093
legato
portamento 133, 56, 127
notedv 57, 200, 90
notedv 60, 250, 90
end

.layer layer_B0A1
instr 64
env envelope_BF18, 221
transpose -36
rjump layer_B093

.layer layer_B0AB
instr 43
transpose 48
notedv 39, 48, 100
notedv 39, 48, 100
notedv 35, 64, 100
notedv 31, 80, 100
notedv 27, 96, 100
notedv 27, 96, 100
end

.channel chan_B0C2
ldlayer 0, layer_B08B
ldlayer 1, layer_B0A1
ldlayer 2, layer_B0CC
end

.layer layer_B0CC
instr 43
transpose 48
notedv 27, 96, 100
notedv 27, 96, 100
notedv 31, 80, 100
notedv 35, 64, 100
notedv 39, 48, 100
notedv 39, 48, 100
notedv 39, 48, 100
end

.channel chan_B0E6
ldlayer 0, layer_B0EF
ldlayer 1, layer_B0ED
end

.layer layer_B0ED
ldelay 5

.layer layer_B0EF
instr 128
env envelope_BF20, 251
loop 3
legato
portamento 133, 29, 255
notedv 36, 24, 45
notedv 36, 48, 45
notedv 29, 48, 45
nolegato
ldelay 12
loopend
end
