# BANK_OCARINA

.channel channel_ocarina
dyntbl table_ocarina
ldi 13
stio 3
noshort
font 0
panweight 127
mutebhv 0
effects 128
notepri 14

.channel chan_B11B
delay1
ldio 1
rbltz chan_B12A
rbeqz chan_B127
allocnotelist 1
notealloc 2
rjump chan_B12A

.channel chan_B127
freenotelist
notealloc 0

.channel chan_B12A
ldio 0
sub 1
rbeqz chan_B131
rjump chan_B11B

.channel chan_B131
vibdepth 0
vibfreq 64
rvrbidx 0
dellayer 0
ldi 0
stio 6
stio 1
ldio 4
and 15
dyncall

.channel chan_B140
ldio 2
rbltz chan_B149
stseq 0, chan_B147+1

.channel chan_B147
vol 127

.channel chan_B149
ldio 1
rbltz chan_B152
stseq 0, chan_B150+1

.channel chan_B150
reverb 127

.channel chan_B152
delay1
ldio 0
rbeqz chan_B160
rbltz chan_B15A
rjump chan_B131

.channel chan_B15A
testlayer 0
rbeqz chan_B140
ldi 255
stio 1

.channel chan_B160
dellayer 0
rjump chan_B11B

.table table_ocarina
entry ocarina_play                   # 0x000
entry chan_B237                      # 0x001
entry chan_2778                      # 0x002
entry chan_B233                      # 0x003
entry chan_B20E                      # 0x004
entry chan_3599                      # 0x005
entry chan_B264                      # 0x006
entry chan_B26E                      # 0x007
entry chan_A87F                      # 0x008
entry chan_42E3                      # 0x009
entry chan_1776                      # 0x00A
entry chan_B28A                      # 0x00B
entry chan_B20E                      # 0x00C
entry chan_3599                      # 0x00D
entry chan_B264                      # 0x00E
entry ocarina_play                   # 0x00F

.channel ocarina_play
ldio 7
and 15
ldseq ocarina_gain
stseq 0, chan_B1AA+1
ldio 7
and 15
ldseq ocarina_io1
stio 1
ldio 7
and 15
ldseq ocarina_instrument
stseq 0, chan_B1A8+1
ldio 7
and 15
ldseq ocarina_velocity
stseq 0, layer_B1C9+3

.channel chan_B1A8
instr 52

.channel chan_B1AA
gain 0
ldio 5
rbltz chan_B1B3
stseq 0, layer_B1C7+1

.channel chan_B1B3
ldlayer 0, layer_B1C6

.channel chan_B1B6
ldio 6
rbltz chan_B1BF
stseq 0, chan_B1BD+1

.channel chan_B1BD
vibdepth 0

.channel chan_B1BF
ldi 1
call delay_varyingvol
rjump chan_B1B6

.layer layer_B1C6
legato

.layer layer_B1C7
transpose 0

.layer layer_B1C9
notedv 39, 480, 127
end

# indexed by io port 7 = ocarina instrument - 1 (MM OCARINA_INSTRUMENT_*), 16 entries each
.array ocarina_instrument
byte 0x34    # [ 0] instrument 1 default -> font 0 instrument 0x34 (Inst_Ocarina)
byte 0x55    # [ 1] instrument 2 female voice -> font 0 instrument 0x55 (Inst_Malon)
byte 0x52    # [ 2] instrument 3 whistle -> font 0 instrument 0x52 (Inst_Whistle)
byte 0x59    # [ 3] instrument 4 harp -> font 0 instrument 0x59 (Inst_Harp_Hi)
byte 0x78    # [ 4] instrument 5 Ikana King -> font 0 instrument 0x78 (Inst_Ocarina_Ikana_King)
byte 0x56    # [ 5] instrument 6 Tatl -> font 0 instrument 0x56 (Inst_Ocarina_Tatl_Bells)
byte 0x5C    # [ 6] instrument 7 Goron drums -> font 0 instrument 0x5C (Inst_Ocarina_Goron_Drums)
byte 0x5D    # [ 7] instrument 8 Zora guitar -> font 0 instrument 0x5D (Inst_Ocarina_Zora_Guitar)
byte 0x5E    # [ 8] instrument 9 Deku pipes -> font 0 instrument 0x5E (Inst_Ocarina_Deku_Pipes)
byte 0x6B    # [ 9] instrument 10 monkey -> font 0 instrument 0x6B (Inst_Ocarina_Monkey)
byte 0x5E    # [10] instrument 11 Deku trumpet -> font 0 instrument 0x5E (Inst_Ocarina_Deku_Pipes)
byte 0x71    # [11] instrument 12 Elder Goron drums -> font 0 instrument 0x71 (Inst_Ocarina_Elder_Goron_Drums)
byte 0x73    # [12] instrument 13 piano -> font 0 instrument 0x73 (Inst_Piano_Hi)
byte 0x74    # [13] instrument 14 bass guitar -> font 0 instrument 0x74 (Inst_Ocarina_Bass_Guitar)
byte 0x60    # [14] instrument 15 baby singing -> font 0 instrument 0x60 (Inst_Ocarina_Baby_Singing)
byte 0x5D    # [15] instrument 16 amplified guitar -> font 0 instrument 0x5D (Inst_Ocarina_Zora_Guitar)

.array ocarina_velocity
byte 0x73    # [ 0] instrument 1 default
byte 0x73    # [ 1] instrument 2 female voice
byte 0x64    # [ 2] instrument 3 whistle
byte 0x73    # [ 3] instrument 4 harp
byte 0x64    # [ 4] instrument 5 Ikana King
byte 0x73    # [ 5] instrument 6 Tatl
byte 0x78    # [ 6] instrument 7 Goron drums
byte 0x64    # [ 7] instrument 8 Zora guitar
byte 0x64    # [ 8] instrument 9 Deku pipes
byte 0x46    # [ 9] instrument 10 monkey
byte 0x46    # [10] instrument 11 Deku trumpet
byte 0x73    # [11] instrument 12 Elder Goron drums
byte 0x73    # [12] instrument 13 piano
byte 0x78    # [13] instrument 14 bass guitar
byte 0x78    # [14] instrument 15 baby singing
byte 0x73    # [15] instrument 16 amplified guitar

.array ocarina_io1
byte 0x50    # [ 0] instrument 1 default
byte 0x50    # [ 1] instrument 2 female voice
byte 0x50    # [ 2] instrument 3 whistle
byte 0x50    # [ 3] instrument 4 harp
byte 0x50    # [ 4] instrument 5 Ikana King
byte 0x50    # [ 5] instrument 6 Tatl
byte 0x50    # [ 6] instrument 7 Goron drums
byte 0x50    # [ 7] instrument 8 Zora guitar
byte 0x50    # [ 8] instrument 9 Deku pipes
byte 0x0A    # [ 9] instrument 10 monkey
byte 0x14    # [10] instrument 11 Deku trumpet
byte 0x50    # [11] instrument 12 Elder Goron drums
byte 0x50    # [12] instrument 13 piano
byte 0x50    # [13] instrument 14 bass guitar
byte 0x50    # [14] instrument 15 baby singing
byte 0x64    # [15] instrument 16 amplified guitar

.array ocarina_gain
byte 0x00    # [ 0] instrument 1 default
byte 0x00    # [ 1] instrument 2 female voice
byte 0x00    # [ 2] instrument 3 whistle
byte 0x00    # [ 3] instrument 4 harp
byte 0x00    # [ 4] instrument 5 Ikana King
byte 0x00    # [ 5] instrument 6 Tatl
byte 0x00    # [ 6] instrument 7 Goron drums
byte 0x00    # [ 7] instrument 8 Zora guitar
byte 0x00    # [ 8] instrument 9 Deku pipes
byte 0x00    # [ 9] instrument 10 monkey
byte 0x00    # [10] instrument 11 Deku trumpet
byte 0x00    # [11] instrument 12 Elder Goron drums
byte 0x00    # [12] instrument 13 piano
byte 0x14    # [13] instrument 14 bass guitar
byte 0x0A    # [14] instrument 15 baby singing
byte 0x40    # [15] instrument 16 amplified guitar

.channel chan_B20E
ldi 129

.channel chan_B210
vibfreq 64
vibdepthgrad 4, 8, 8
stseq 0, layer_B22A+1
instr 64
env envelope_C080
releaserate 240
ldlayer 0, layer_B228
ldlayer 1, layer_B22A
end

.layer layer_B228
transpose 24

.layer layer_B22A
portamento 129, 15, 255
notedv 34, 140, 80
end

.channel chan_B233
ldi 130
rjump chan_B210

.channel chan_B237
ldi 80
stseq 0, layer_B25E+1
ldi 129

.channel chan_B23F
stseq 0, layer_B25A+1
ldi 20
stio 1
gain 15
ldlayer 0, layer_B252
vibfreq 8
vibdepthgrad 4, 40, 8
end

.layer layer_B252
instr 46
transpose 48
env envelope_C0D0, 251

.layer layer_B25A
portamento 129, 32, 224

.layer layer_B25E
notedv 16, 80, 105
ldelay 96
end

.channel chan_B264
ldi 40
stseq 0, layer_B25E+1
ldi 130
rjump chan_B23F

.channel chan_B26E
ldlayer 0, layer_B278
ldlayer 1, layer_B282
ldlayer 2, layer_B280
end

.layer layer_B278
instr 99
releaserate 200
notedv 39, 96, 100
end

.layer layer_B280
transpose -12

.layer layer_B282
instr 19
releaserate 200
notedv 45, 96, 91
end

.channel chan_B28A
reverb 25
ldlayer 0, layer_B29F
ldlayer 1, layer_B293
end

.layer layer_B293
instr 82
env envelope_C1B4, 200
transpose 24
notedv 62, 100, 100
end

.layer layer_B29F
instr 14
env envelope_C1B4, 200
transpose 12
notedv 62, 100, 85
end
