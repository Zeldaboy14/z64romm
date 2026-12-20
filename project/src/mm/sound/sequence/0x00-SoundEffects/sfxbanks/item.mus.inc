# BANK_ITEM

.channel channel_item0
ldfilter filter_item0
ldi 3
rjump chan_194C

.channel channel_item1
ldfilter filter_item1
ldi 4

.channel chan_194C
dyntbl table_item
call setup_chan_common
font 0
filter 0

.channel chan_1956
delay1
ldio 0
sub 1
rbeqz chan_195E
rjump chan_1956

.channel chan_195E
call start_playing_common
dellayer 2
vibdepth 0
panweight 127
ldio 4
dyncall

.channel chan_1968
call set_io_params
delay1
ldio 0
rbeqz chan_1979
rbltz chan_1973
rjump chan_195E

.channel chan_1973
testlayer 0
rbeqz chan_1968
ldi 255
stio 1

.channel chan_1979
dellayer 0
dellayer 1
dellayer 2
ldi 0
rjump chan_1956

.table table_item
entry chan_1A60                      # 0x000
entry chan_1A6A                      # 0x001
entry chan_1A7A                      # 0x002
entry chan_1A84                      # 0x003
entry chan_1A8E                      # 0x004
entry chan_1A98                      # 0x005
entry chan_1AAA                      # 0x006
entry chan_1ABA                      # 0x007
entry chan_1AC8                      # 0x008
entry chan_1AE0                      # 0x009
entry chan_1AEA                      # 0x00A
entry chan_1B01                      # 0x00B
entry chan_1B19                      # 0x00C
entry chan_1B49                      # 0x00D
entry chan_1B61                      # 0x00E
entry chan_1B70                      # 0x00F
entry chan_1B8D                      # 0x010
entry chan_1BBD                      # 0x011
entry chan_1BD1                      # 0x012
entry chan_1BDF                      # 0x013
entry chan_1BF2                      # 0x014
entry chan_1C07                      # 0x015
entry chan_1C0A                      # 0x016
entry chan_1C2D                      # 0x017
entry chan_1C50                      # 0x018
entry chan_2CE0                      # 0x019
entry chan_1C6E                      # 0x01A
entry chan_1C81                      # 0x01B
entry chan_1C9A                      # 0x01C
entry chan_1CAB                      # 0x01D
entry chan_1CBC                      # 0x01E
entry chan_1CCF                      # 0x01F
entry chan_1CEF                      # 0x020
entry chan_1CFD                      # 0x021
entry chan_1D0B                      # 0x022
entry chan_1D41                      # 0x023
entry chan_1D58                      # 0x024
entry chan_1D71                      # 0x025
entry chan_1D87                      # 0x026
entry chan_1DA7                      # 0x027
entry chan_1DC1                      # 0x028
entry chan_1DDB                      # 0x029
entry chan_1DFD                      # 0x02A
entry chan_1E13                      # 0x02B
entry chan_1E36                      # 0x02C
entry chan_1E7C                      # 0x02D
entry chan_1E8D                      # 0x02E
entry chan_1EB0                      # 0x02F
entry chan_1ECE                      # 0x030
entry chan_1EE4                      # 0x031
entry chan_1F06                      # 0x032
entry chan_1F52                      # 0x033
entry chan_1F57                      # 0x034
entry chan_1F5C                      # 0x035
entry chan_1F71                      # 0x036
entry chan_1F88                      # 0x037
entry chan_1FA5                      # 0x038
entry chan_1FAE                      # 0x039
entry chan_1FBF                      # 0x03A
entry chan_1FDA                      # 0x03B
entry chan_1FEB                      # 0x03C
entry chan_1FFA                      # 0x03D
entry chan_2005                      # 0x03E
entry chan_1ABA                      # 0x03F
entry chan_2010                      # 0x040
entry chan_203F                      # 0x041
entry chan_2064                      # 0x042
entry chan_20A2                      # 0x043
entry chan_27BD                      # 0x044
entry chan_20A2                      # 0x045
entry chan_20B7                      # 0x046
entry chan_20C6                      # 0x047
entry chan_20DA                      # 0x048
entry chan_361F                      # 0x049
entry chan_20E1                      # 0x04A
entry chan_20FE                      # 0x04B
entry chan_210B                      # 0x04C
entry chan_2125                      # 0x04D
entry chan_212F                      # 0x04E
entry chan_2146                      # 0x04F
entry chan_216C                      # 0x050
entry chan_2191                      # 0x051
entry chan_219F                      # 0x052
entry chan_21AC                      # 0x053
entry chan_21AC                      # 0x054
entry chan_3890                      # 0x055
entry chan_21DE                      # 0x056
entry chan_21F6                      # 0x057
entry chan_2209                      # 0x058
entry chan_2220                      # 0x059
entry chan_2235                      # 0x05A
entry chan_224C                      # 0x05B
entry chan_227C                      # 0x05C
entry chan_229E                      # 0x05D
entry chan_22AF                      # 0x05E
entry chan_22CC                      # 0x05F
entry chan_22DB                      # 0x060
entry chan_22EA                      # 0x061
entry chan_22F7                      # 0x062
entry chan_2308                      # 0x063
entry chan_21AC                      # 0x064
entry chan_3890                      # 0x065
entry chan_21DE                      # 0x066
entry chan_21F6                      # 0x067
entry chan_2209                      # 0x068
entry chan_2220                      # 0x069
entry chan_2235                      # 0x06A
entry chan_224C                      # 0x06B
entry chan_227C                      # 0x06C
entry chan_229E                      # 0x06D
entry chan_22AF                      # 0x06E
entry chan_22CC                      # 0x06F

.channel chan_1A60
instr 26
ldlayer 0, layer_1A66
end

.layer layer_1A66
notedv 44, 24, 110
end

.channel chan_1A6A
ldlayer 0, layer_1A70
end

.layer layer_1A6E
transpose 2

.layer layer_1A70
instr 27
portamento 129, 29, 255
notedv 17, 42, 100
end

.channel chan_1A7A
instr 28
ldlayer 0, layer_1A80
end

.layer layer_1A80
notedv 36, 48, 100
end

.channel chan_1A84
instr 29
ldlayer 0, layer_1A8A
end

.layer layer_1A8A
notedv 36, 48, 100
end

.channel chan_1A8E
ldlayer 0, layer_1A92
end

.layer layer_1A92
instr 30
notedv 36, 48, 100
end

.channel chan_1A98
instr 31
ldlayer 0, layer_1A9E
end

.layer layer_1A9E
legato
portamento 133, 0, 255
notedv 36, 12, 80
notedv 20, 25, 80
end

.channel chan_1AAA
instr 32
env envelope_BFD0
ldlayer 0, layer_1AB3
end

.layer layer_1AB3
notedv 38, 6, 82
notedv 31, 0, 82
end

.channel chan_1ABA
instr 33
ldlayer 0, layer_1AC0
end

.layer layer_1AC0
portamento 129, 43, 255
notedv 45, 14, 110
end

.channel chan_1AC8
instr 32
env envelope_BF30
ldlayer 0, layer_1AD4
ldlayer 1, layer_1AD8
end

.layer layer_1AD4
notedv 39, 36, 105
end

.layer layer_1AD8
instr 26
transpose 48
notedv 28, 0, 100
end

.channel chan_1AE0
instr 38
ldlayer 0, layer_1AE6
end

.layer layer_1AE6
notedv 39, 69, 100
end

.channel chan_1AEA
gain 20
ldlayer 0, layer_1AF0
end

.layer layer_1AF0
instr 26
releaserate 236
notedv 4, 6, 76
instr 36
env envelope_BF30, 240
notedv 38, 36, 110
end

.channel chan_1B01
ldlayer 0, layer_1B12
ldlayer 1, layer_1B08
end

.layer layer_1B08
instr 47
env envelope_BFD0, 255
notedv 62, 12, 108
end

.layer layer_1B12
instr 34

.layer layer_1B14
notedv 50, 7, 93
rjump layer_1B14

.channel chan_1B19
gain 15
ldlayer 0, layer_1B24
ldlayer 1, layer_1B3B
end

.layer layer_1B22
transpose -9

.layer layer_1B24
instr 32
env envelope_BF30, 251
portamento 129, 16, 100
notedv 44, 6, 102
portamento 129, 20, 100
notedv 55, 40, 110
end

.layer layer_1B39
transpose -9

.layer layer_1B3B
instr 42
env envelope_BF84, 251
portamento 129, 32, 208
notedv 62, 40, 80
end

.channel chan_1B49
instr 35
call chan_00C7
rbeqz chan_1B56
samplestart 0
cdelay 1
env envelope_C080

.channel chan_1B56
ldlayer 0, layer_1B5A
end

.layer layer_1B5A
legato

.layer layer_1B5B
notedv 36, 32000, 80
rjump layer_1B5B

.channel chan_1B61
ldlayer 0, layer_1B65
end

.layer layer_1B65
instr 47
env envelope_C054, 225
notedv 44, 160, 110
end

.channel chan_1B70
ldlayer 0, layer_1B74
end

.layer layer_1B74
instr 35
env envelope_BF30, 245
portamento 133, 34, 255
notedv 43, 8, 105
notedv 32, 24, 105
end
portamento 129, 32, 255
notedv 20, 30, 105
end

.channel chan_1B8D
instr 30
env envelope_C00C
ldlayer 0, layer_1B96
end

.layer layer_1B96
legato
portamento 133, 8, 255
notedv 20, 24, 90
notedv 38, 14, 90
nolegato
legato
portamento 133, 10, 255
notedv 22, 20, 90
notedv 39, 12, 90
nolegato

.layer layer_1BAE
legato
portamento 133, 12, 255
notedv 24, 17, 90
notedv 41, 10, 90
nolegato
jump layer_1BAE

.channel chan_1BBD
instr 43
env envelope_C04C
ldlayer 0, layer_1BC6
end

.layer layer_1BC6
notedv 21, 3, 110
portamento 2, 11, 12
notedv 35, 6, 110
end

.channel chan_1BD1
ldlayer 0, layer_1BD5
end

.layer layer_1BD5
instr 27
portamento 129, 19, 255
notedv 7, 96, 100
end

.channel chan_1BDF
ldlayer 0, layer_1BE3
end

.layer layer_1BE3
instr 26
transpose -18
notedv 31, 9, 100
portamento 1, 34, 24
notedv 41, 72, 100
end

.channel chan_1BF2
instr 30
ldlayer 0, layer_1BF8
end

.layer layer_1BF8
portamento 129, 38, 127
notedv 7, 20, 105
portamento 129, 3, 127
notedv 32, 10, 105
end

.channel chan_1C07
jump chan_1AE0

.channel chan_1C0A
ldlayer 0, layer_1C11
ldlayer 1, layer_1C21
end

.layer layer_1C11
transpose -2
instr 30
legato
portamento 133, 3, 255
notedv 15, 9, 90
notedv 37, 18, 90
end

.layer layer_1C21
transpose -1
instr 37
portamento 129, 34, 255
notedv 27, 27, 80
end

.channel chan_1C2D
ldlayer 0, layer_1C34
ldlayer 1, layer_1C44
end

.layer layer_1C34
transpose 4
instr 30
legato
portamento 133, 3, 255
notedv 20, 12, 103
notedv 44, 24, 103
end

.layer layer_1C44
transpose 4
instr 37
portamento 129, 34, 255
notedv 27, 40, 87
end

.channel chan_1C50
ldlayer 0, layer_1C63
ldlayer 1, layer_1C59
end

.layer layer_1C57
transpose -12

.layer layer_1C59
instr 27
portamento 129, 32, 255
notedv 20, 36, 105
end

.layer layer_1C63
instr 39
portamento 129, 46, 44
notedv 34, 140, 75
end

.channel chan_1C6E
instr 26
env envelope_BFF8
ldlayer 0, layer_1C7D

.channel chan_1C76
vibfreq 127
vibdepthgrad 0, 128, 56
end

.layer layer_1C7D
notedv 19, 96, 110
end

.channel chan_1C81
instr 26
ldlayer 0, layer_1C8A
ldlayer 1, layer_1C96
end

.layer layer_1C8A
env envelope_BFF8, 251
portamento 1, 27, 30
notedv 36, 96, 100
end

.layer layer_1C96
notedv 27, 96, 96
end

.channel chan_1C9A
ldlayer 0, layer_1C9E
end

.layer layer_1C9E
instr 26
env envelope_BF84, 251
notedv 12, 8, 110
notedv 8, 48, 110
end

.channel chan_1CAB
instr 40
env envelope_BFE4
ldlayer 0, layer_1CB4
end

.layer layer_1CB4
notedvg 23, 7, 93, 127
notedv 34, 5, 90
end

.channel chan_1CBC
ldlayer 0, layer_1CC0
end

.layer layer_1CC0
instr 30
notedv 36, 8, 105
instr 41
env envelope_BF98, 255
notedv 33, 22, 87
end

.channel chan_1CCF
ldlayer 0, layer_1CD6
ldlayer 1, layer_1CDC
end

.layer layer_1CD6
instr 28
notedv 32, 18, 110
end

.layer layer_1CDC
instr 26
transpose 48
env envelope_C0B4, 251
notedv 27, 10, 75
notedvg 31, 4, 75, 127
notedv 31, 4, 75
end

.channel chan_1CEF
instr 30
ldlayer 0, layer_1CF5
end

.layer layer_1CF5
portamento 129, 48, 255
notedv 0, 18, 100
end

.channel chan_1CFD
instr 33
ldlayer 0, layer_1D03
end

.layer layer_1D03
portamento 129, 39, 127
notedv 50, 7, 110
end

.channel chan_1D0B
ldi 24
stio 1
ldlayer 0, layer_1D32
ldlayer 1, layer_1D1B
vibfreq 127
vibdepthgrad 0, 160, 9
end

.layer layer_1D1B
instr 134
portamento 129, 3, 255
notedv 46, 100, 30
portamento 129, 15, 255
notedv 58, 100, 30
legato

.layer layer_1D2C
notedv 58, 200, 30
rjump layer_1D2C

.layer layer_1D32
instr 42
legato
transpose 9
portamento 129, 3, 255

.layer layer_1D3B
notedv 58, 200, 50
rjump layer_1D3B

.channel chan_1D41
ldlayer 0, layer_1D4D
ldlayer 1, layer_1D4B
ldlayer 2, layer_1C63
end

.layer layer_1D4B
transpose -4

.layer layer_1D4D
instr 39
portamento 129, 51, 44
notedv 32, 140, 90
end

.channel chan_1D58
instr 43
env envelope_C04C
ldlayer 0, layer_1D64
ldlayer 1, layer_1C21
end

.layer layer_1D64
notedv 24, 3, 110
portamento 2, 14, 12
notedv 38, 6, 110
ldelay 7
end

.channel chan_1D71
ldlayer 0, layer_1D75
end

.layer layer_1D75
instr 26
transpose 48
notedvg 24, 3, 100, 127
releaserate 251
portamento 129, 15, 48
notedv 28, 36, 100
end

.channel chan_1D87
ldlayer 0, layer_1D8E
ldlayer 1, layer_1D94
end

.layer layer_1D8E
instr 28
notedv 36, 18, 110
end

.layer layer_1D94
instr 26
transpose 48
env envelope_C0B4, 251
notedv 32, 10, 75
notedvg 31, 4, 75, 127
notedv 19, 4, 75
end

.channel chan_1DA7
ldlayer 0, layer_1DAE
ldlayer 1, layer_1DB4
end

.layer layer_1DAE
instr 28
notedv 42, 16, 105
end

.layer layer_1DB4
instr 26
env envelope_BFD0, 251
notedv 35, 4, 86
notedv 24, 4, 64
end

.channel chan_1DC1
ldlayer 0, layer_1DCE
ldlayer 1, layer_1DC8
end

.layer layer_1DC8
instr 28
notedv 24, 40, 105
end

.layer layer_1DCE
instr 34
releaserate 238
notedv 53, 8, 86
instr 26
notedv 45, 24, 100
end

.channel chan_1DDB
ldlayer 0, layer_1DE2
ldlayer 1, layer_1DF0
end

.layer layer_1DE2
instr 47
env envelope_BF98, 251
portamento 129, 50, 144
notedv 26, 32, 110
end

.layer layer_1DF0
instr 26
env envelope_BFD0, 241
notedv 23, 4, 64
notedv 36, 12, 56
end

.channel chan_1DFD
ldi 24
stio 1
ldlayer 0, layer_1E07
ldlayer 1, layer_1C59
end

.layer layer_1E07
instr 42
transpose 12
portamento 129, 56, 127
notedv 44, 36, 80
end

.channel chan_1E13
ldlayer 0, layer_1E1A
ldlayer 1, layer_1E2A
end

.layer layer_1E1A
instr 26
transpose 48
env envelope_C054, 232
portamento 129, 19, 72
notedv 21, 4, 83
end

.layer layer_1E2A
instr 41
releaserate 225
portamento 129, 45, 200
notedv 28, 4, 110
end

.channel chan_1E36
ldi 32
stio 1
ldlayer 0, layer_1E65
ldlayer 1, layer_1E59
ldlayer 2, layer_1E47

.channel chan_1E42
vibfreq 100
vibdepth 84
end

.layer layer_1E47
legato
instr 52
env envelope_BFF8, 251
portamento 133, 11, 255
notedv 23, 36, 60
notedv 11, 36, 60
end

.layer layer_1E59
instr 37
portamento 130, 15, 255
notedv 27, 62, 105
end

.layer layer_1E63
transpose -6

.layer layer_1E65
ldelay 1
instr 81
env envelope_BF20, 251
portamento 129, 20, 255
notedv 23, 8, 85
portamento 129, 27, 255
notedv 15, 96, 85
end

.channel chan_1E7C
instr 29
ldlayer 0, layer_1E82
end

.layer layer_1E82
portamento 131, 32, 127
notedv 34, 8, 100
notedv 42, 24, 100
end

.channel chan_1E8D
ldlayer 0, layer_1EAB
ldlayer 1, layer_1E97
ldlayer 2, layer_1C63
end

.layer layer_1E97
transpose 17

.layer layer_1E99
instr 42
env envelope_BFAC, 251
legato
portamento 133, 44, 255
notedv 56, 16, 68
notedv 5, 44, 68
end

.layer layer_1EAB
transpose -2
jump layer_1D4D

.channel chan_1EB0
ldlayer 0, layer_1D4D
ldlayer 1, layer_1EBA
ldlayer 2, layer_1EBE
end

.layer layer_1EBA
transpose 20
rjump layer_1E99

.layer layer_1EBE
instr 74
releaserate 221
legato
portamento 133, 28, 255
notedv 40, 16, 74
notedv 36, 68, 74
end

.channel chan_1ECE
gain 22
ldlayer 0, layer_1ED4
end

.layer layer_1ED4
transpose 48
instr 33
env envelope_BF20, 251
portamento 129, 43, 127
notedv 47, 96, 95
end

.channel chan_1EE4
instr 35
call chan_00C7
rbeqz chan_1EF5
samplestart 0
cdelay 1
env envelope_C080
ldlayer 0, layer_1EFD
end

.channel chan_1EF5
ldlayer 0, layer_1EF9
end

.layer layer_1EF9
portamento 1, 36, 56

.layer layer_1EFD
transpose 48
legato

.layer layer_1F00
notedv 43, 32000, 80
rjump layer_1F00

.channel chan_1F06
ldi 0
stio 6

.channel chan_1F09
ldseq unk_1F22
stseq 0, layer_1F4F+1
ldio 6
ldseq unk_1F26
stseq 0, layer_1F4A+1
ldi 24
stio 1
ldlayer 0, layer_1F3D
ldlayer 1, layer_1F2A
end

.array unk_1F22
byte 0x00, 0x04, 0x08, 0x00

.array unk_1F26
byte 0x60, 0x30, 0x18, 0x60

.layer layer_1F2A
call layer_1F4F

.layer layer_1F2D
instr 8
legato
portamento 133, 24, 255
notedv 15, 6, 90
notedv 50, 80, 90
ldelay 33
end

.layer layer_1F3D
call layer_1F4F
instr 8
env envelope_C04C, 251

.layer layer_1F46
portamento 129, 3, 255

.layer layer_1F4A
notedv 24, 96, 88
rjump layer_1F46

.layer layer_1F4F
transpose 0
end

.channel chan_1F52
ldi 1
stio 6
rjump chan_1F09

.channel chan_1F57
ldi 2
stio 6
rjump chan_1F09

.channel chan_1F5C
instr 33
env envelope_C14C
gain 8
ldlayer 0, layer_1F67
end

.layer layer_1F67
transpose 48
portamento 129, 48, 127
notedv 52, 48, 105
end

.channel chan_1F71
ldlayer 0, layer_1F78
ldlayer 1, layer_1F82
end

.layer layer_1F78
instr 47
portamento 129, 48, 144
notedv 20, 14, 96
end

.layer layer_1F82
instr 26
notedv 25, 14, 72
end

.channel chan_1F88
ldlayer 0, layer_1F8F
ldlayer 1, layer_1F99
end

.layer layer_1F8F
instr 63
env envelope_BF30, 244
notedv 45, 8, 110
end

.layer layer_1F99
instr 22
ldelay 3
env envelope_BF30, 244
notedv 21, 5, 110
end

.channel chan_1FA5
gain 15
ldlayer 0, layer_1B22
ldlayer 1, layer_1B39
end

.channel chan_1FAE
ldlayer 0, layer_1FB5
ldlayer 1, layer_1A92
end

.layer layer_1FB5
instr 39
portamento 129, 15, 40
notedv 44, 64, 80
end

.channel chan_1FBF
ldlayer 0, layer_1FCB

.channel chan_1FC2
ldlayer 1, layer_1FD5
ldlayer 2, layer_2093
gain 20
end

.layer layer_1FCB
instr 67
env envelope_C00C, 200
notedv 27, 68, 100
end

.layer layer_1FD5
transpose 48
jump layer_37C7

.channel chan_1FDA
ldlayer 0, layer_1FDF
rjump chan_1FC2

.layer layer_1FDF
instr 68
transpose 10
env envelope_C00C, 200
notedv 51, 68, 100
end

.channel chan_1FEB
ldlayer 0, layer_1FF0
rjump chan_1FC2

.layer layer_1FF0
instr 64
env envelope_C000, 200
notedv 48, 68, 54
end

.channel chan_1FFA
instr 33
ldlayer 0, layer_2000
end

.layer layer_2000
notedv 44, 6, 102
rjump layer_2000

.channel chan_2005
instr 33
ldlayer 0, layer_200B
end

.layer layer_200B
notedv 48, 3, 102
rjump layer_200B

.channel chan_2010
call chan_35FA
ldlayer 0, layer_201D
ldlayer 1, layer_2027
ldlayer 2, layer_2031
end

.layer layer_201D
instr 46
portamento 129, 55, 255
notedv 31, 72, 65
end

.layer layer_2027
instr 77
portamento 129, 55, 231
notedv 43, 72, 58
end

.layer layer_2031
instr 47
env envelope_C054, 231
portamento 129, 51, 255
notedv 24, 48, 72
end

.channel chan_203F
ldlayer 0, layer_2046
ldlayer 2, layer_2055
end

.layer layer_2046
instr 17
env envelope_BF44, 251
portamento 130, 47, 255
notedv 0, 200, 85
end

.layer layer_2055
instr 47
env envelope_BF44, 251
portamento 130, 59, 255
notedv 24, 200, 53
end

.channel chan_2064
ldi 30
stio 1
ldlayer 0, layer_2075
ldlayer 1, layer_2084
ldlayer 2, layer_2093
vibdepth 60
vibfreq 255
end

.layer layer_2075
instr 60
env envelope_C09C, 231
portamento 129, 26, 255
notedv 38, 600, 105
end

.layer layer_2084
instr 17
env envelope_C09C, 231
portamento 129, 26, 255
notedv 38, 600, 95
end

.layer layer_2093
instr 47
env envelope_C094, 231
portamento 129, 14, 255
notedv 26, 600, 95
end

.channel chan_20A2
ldlayer 0, layer_20AE
ldlayer 1, layer_20AC
ldlayer 2, layer_2FE5
end

.layer layer_20AC
transpose -18

.layer layer_20AE
instr 47
releaserate 221
notedv 50, 200, 85
end

.channel chan_20B7
ldlayer 0, layer_20BE
ldlayer 1, layer_2D5B
end

.layer layer_20BE
instr 47
releaserate 240
notedv 50, 127, 85
end

.channel chan_20C6
ldlayer 0, layer_20CA
end

.layer layer_20CA
instr 33
env envelope_BF20, 251
transpose 48
portamento 129, 19, 255
notedv 47, 48, 80
end

.channel chan_20DA
ldlayer 0, layer_3A28
ldlayer 1, layer_2ACA
end

.channel chan_20E1
ldlayer 0, layer_20E8
ldlayer 1, layer_20F3
end

.layer layer_20E8
instr 41
releaserate 224
notedv 46, 6, 100
notedv 35, 0, 100
end

.layer layer_20F3
instr 39
notedv 42, 20, 76
instr 33
notedv 54, 10, 102
end

.channel chan_20FE
instr 47
env envelope_C054
ldlayer 0, layer_2107
end

.layer layer_2107
notedv 34, 0, 95
end

.channel chan_210B
instr 32
env envelope_BF84
ldlayer 0, layer_211A
ldlayer 1, layer_1B39
ldlayer 2, layer_1C9E
end

.layer layer_211A
instr 26
transpose 36
notedv 31, 8, 100
notedv 36, 0, 100
end

.channel chan_2125
ldlayer 0, layer_2129
end

.layer layer_2129
instr 41
notedv 34, 13, 96
end

.channel chan_212F
ldi 16
stio 1
ldlayer 1, layer_2138
jump chan_1BD1

.layer layer_2138
instr 46
env envelope_BF84, 235
portamento 130, 29, 127
notedv 21, 40, 74
end

.channel chan_2146
ldlayer 0, layer_2159
ldlayer 1, layer_2162
ldlayer 2, layer_2150
end

.layer layer_2150
instr 32
notedv 39, 6, 95
notedv 34, 0, 100
end

.layer layer_2159
instr 29
notedv 43, 6, 76
notedv 43, 48, 76
end

.layer layer_2162
instr 26
transpose 48
ldelay 8
notedv 41, 0, 120
end

.channel chan_216C
ldlayer 0, layer_2183
ldlayer 1, layer_2187
ldlayer 2, layer_2176
end

.layer layer_2176
instr 27
portamento 132, 10, 240
notedv 22, 10, 68
notedv 23, 10, 70
end

.layer layer_2183
ldelay 10
transpose 1

.layer layer_2187
instr 78
env envelope_BF98, 251
notedv 38, 24, 108
end

.channel chan_2191
ldlayer 0, layer_2195
end

.layer layer_2195
instr 27
portamento 129, 29, 255
notedv 17, 5, 100
end

.channel chan_219F
ldlayer 0, layer_21A3
end

.layer layer_21A3
instr 78
notedv 44, 4, 100
notedv 50, 24, 100
end

.channel chan_21AC
instr 41
env envelope_C03C
ldlayer 0, layer_21B5
end

.layer layer_21B5
portamento 129, 43, 255
notedv 39, 24, 110
end
shortvel 41
ldshortvel 10
ldelay 60
nodrumpan
notedvg 20, 113, 136, 33
ldshortvel 6
notevg 9, 33, 204
end
transpose 48
env envelope_BFF8, 251
notedv 41, 0, 110
end
portamento 129, 46, 255
notedv 43, 4, 80
end

.channel chan_21DE
ldlayer 0, layer_08CB
end

.layer layer_21E2
instr 42
transpose 12
portamento 129, 44, 128
notedv 56, 58, 64
end

.layer layer_21EE
instr 26
transpose 24
notedv 56, 0, 80
end

.channel chan_21F6
ldlayer 0, layer_21FF
ldlayer 1, layer_21FD
end

.layer layer_21FD
transpose 4

.layer layer_21FF
instr 27
portamento 129, 12, 200
notedv 3, 100, 110
end

.channel chan_2209
gain 30
ldlayer 0, layer_220F
end

.layer layer_220F
instr 15
notedv 15, 45, 110
ldelay 20
notedv 20, 55, 110
notedv 24, 45, 110
notedv 27, 35, 110
end

.channel chan_2220
ldlayer 0, layer_1A6E
ldlayer 1, layer_2227
end

.layer layer_2227
instr 39
env envelope_BF98, 251
portamento 129, 51, 255
notedv 21, 26, 42
end

.channel chan_2235
ldlayer 0, layer_2239
end

.layer layer_2239
instr 34
transpose 48
legato
portamento 133, 39, 255
notedv 36, 150, 80

.layer layer_2246
noteldv 46, 48, 80
rjump layer_2246

.channel chan_224C
call chan_1B49
call chan_00C7
rbeqz chan_2257
ldi 96
stio 6

.channel chan_2257
ldlayer 1, layer_226F

.channel chan_225A
ldio 6
and 3
ldseq unk_2278
stseq 0, layer_2273+1
stseq 0, chan_2268+1

.channel chan_2268
ldi 48
call delay_varyingvol
rjump chan_225A

.layer layer_226F
instr 43
transpose 48

.layer layer_2273
notedv 39, 96, 100
rjump layer_2273

.array unk_2278
byte 0x60, 0x30, 0x18, 0x18

.channel chan_227C
ldlayer 0, layer_2286
ldlayer 1, layer_2294
ldlayer 2, layer_2299
end

.layer layer_2286
instr 47
env envelope_C054, 225
notedv 48, 8, 110
notedv 46, 160, 110
end

.layer layer_2294
transpose -6
jump layer_2DE6

.layer layer_2299
transpose -6
jump layer_2DD9

.channel chan_229E
ldlayer 0, layer_22A2
end

.layer layer_22A2
instr 14
env envelope_C1C0, 228
notedv 54, 6, 90
notedv 62, 12, 90
end

.channel chan_22AF
ldlayer 0, layer_22BC
ldlayer 1, layer_22C6
vibfreq 128
vibdepthgrad 52, 0, 10
end

.layer layer_22BC
instr 102
portamento 129, 11, 255
notedv 44, 80, 100
end

.layer layer_22C6
unk_F0 4096
jump layer_0941

.channel chan_22CC
instr 63
ldi 30
stio 1
ldlayer 0, layer_22D5
end

.layer layer_22D5
transpose 48
notedv 23, 10, 90
end

.channel chan_22DB
instr 63
ldi 30
stio 1
ldlayer 0, layer_22E4
end

.layer layer_22E4
transpose 48
notedv 20, 5, 90
end

.channel chan_22EA
ldlayer 0, layer_22EE
end

.layer layer_22EE
instr 1
notedv 39, 5, 110
notedv 33, 20, 110
end

.channel chan_22F7
ldlayer 0, layer_22FB
end

.layer layer_22FB
instr 19
env envelope_C1C0, 245
notedv 50, 6, 100
notedv 48, 19, 100
end

.channel chan_2308
ldi 40
stio 1
panweight 0
ldlayer 0, layer_2329
rand 64
stseq 32, layer_2331+1
rand 110
unk_A7 196
stseq 10, layer_232F+1
rand 77
stseq 50, layer_233B+1
vibdepth 16
vibfreq 96
end

.layer layer_2329
instr 114
env envelope_BF30, 251

.layer layer_232F
transpose 0

.layer layer_2331
notepan 0
legato
portamento 133, 23, 255
notedv 29, 10, 100

.layer layer_233B
notedv 21, 100, 100
ldelay 250
end

.filter filter_item0
filter 0, 0, 0, 0, 0, 0, 0, 0

.filter filter_item1
filter 0, 0, 0, 0, 0, 0, 0, 0
