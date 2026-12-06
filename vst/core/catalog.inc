/* erzeugt von gen_catalog.py - nicht von Hand ändern. Namen nach Digitone-II-Handbuch OS 1.12. */
#pragma once
static const char *const OPT_P0[] = {"FM TONE","WAVETONE","FM DRUM","SWARMER"};
static const char *const OPT_P5[] = {"A1","A2","A3","A4","A5","A6","A7"};
static const char *const OPT_P22[] = {"off","on"};
static const char *const OPT_P23[] = {"off","on"};
static const char *const OPT_P30[] = {"harm","prim"};
static const char *const OPT_P70[] = {"Prim.","Harm."};
static const char *const OPT_P71[] = {"Off","Ring Mod","Ring Mod Fixed","Hard Sync"};
static const char *const OPT_P72[] = {"Off","On","Random"};
static const char *const OPT_P74[] = {"Prim.","Harm."};
static const char *const OPT_P82[] = {"Grain","Tuned","S&H"};
static const char *const OPT_P88[] = {"-2","-1","0"};
static const char *const OPT_P93[] = {"Multimode","Lowpass4","EQ","Comb-","Legacy (approx.)","Comb+","Notch"};
static const char *const OPT_P106[] = {"PRE","POST"};
static const char *const OPT_P107[] = {"off","on"};
static const char *const OPT_P113[] = {"AHD","ADSR"};
static const char *const OPT_P114[] = {"off","on"};
static const char *const OPT_P116[] = {"off","16","15","14","13","12","11","10","9","8","7","6","5","4","3","2","1"};
static const char *const OPT_P119[] = {"pre","post"};
static const char *const OPT_P120[] = {"pre","post"};
static const char *const OPT_P122[] = {"1","2","4","8","16","32","64","128","256","512","1K","2K",".1",".2",".4",".8",".16",".32",".64",".128",".256",".512",".1K",".2K"};
static const char *const OPT_P124[] = {"TRI","SIN","SQR","SAW","EXP","RMP","RND"};
static const char *const OPT_P126[] = {"FREE","TRIG","HOLD","ONE","HALF"};
static const char *const OPT_P130[] = {"1","2","4","8","16","32","64","128","256","512","1K","2K",".1",".2",".4",".8",".16",".32",".64",".128",".256",".512",".1K",".2K"};
static const char *const OPT_P132[] = {"TRI","SIN","SQR","SAW","EXP","RMP","RND"};
static const char *const OPT_P134[] = {"FREE","TRIG","HOLD","ONE","HALF"};
static const char *const OPT_P138[] = {"1","2","4","8","16","32","64","128","256","512","1K","2K",".1",".2",".4",".8",".16",".32",".64",".128",".256",".512",".1K",".2K"};
static const char *const OPT_P140[] = {"TRI","SIN","SQR","SAW","EXP","RMP","RND"};
static const char *const OPT_P142[] = {"FREE","TRIG","HOLD","ONE","HALF"};
static const char *const OPT_P145[] = {"POLY","POLY M.LFO","MONO","MONO LEG."};
static const char *const OPT_P146[] = {"LAST","LOW","HIGH"};
static const char *const OPT_P147[] = {"OFF","LOG","LIN","EXP","EXP 2"};
static const char *const OPT_P149[] = {"OFF","ON"};
static const char *const OPT_P151[] = {"TRACK","VOICE","LEGATO ONLY"};
static const char *const OPT_P152[] = {"CONSTANT RATE","CONSTANT TIME"};
static const char *const OPT_P154[] = {"GLIDE","GLISSANDO"};
static const char *const OPT_P155[] = {"OFF","ON"};
enum { PK_MACHINE, PK_VOICES, PK_CHAIN, PK_REC, PK_TS, PK_MOD, PK_LFODEST };
struct PDef { const char *sid, *name, *group; int kind, spec, m, id; double mn, mx; int steps; const char *key, *fmt; const char *const *opt; int nopt; };
static const PDef PDEFS[] = {
  {"machine","Machine","Global",PK_MACHINE,0,0,0,0.0,3.0,3,nullptr,"",OPT_P0,4},
  {"voices","Max Voices (VOICES)","Track",PK_VOICES,0,0,0,1.0,16.0,15,nullptr,"",nullptr,0},
  {"drum_tune","FM Drum: Tune (TUNE)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"tune","",nullptr,0},
  {"drum_stim","FM Drum: Sweep Time (STIM)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"stim","",nullptr,0},
  {"drum_sdep","FM Drum: Sweep Depth (SDEP)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"sdep","",nullptr,0},
  {"drum_algo","FM Drum: Algorithm (ALGO)","FM Drum",PK_CHAIN,0,0,0,0.0,6.0,6,"algo","",OPT_P5,7},
  {"drum_opc","FM Drum: Operator C Wave (OP.C)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"opc","",nullptr,0},
  {"drum_opab","FM Drum: Operator AB Wave (OP.AB)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"opab","",nullptr,0},
  {"drum_fdbk","FM Drum: Feedback (FDBK)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"fdbk","",nullptr,0},
  {"drum_fold","FM Drum: Fold (FOLD)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"fold","",nullptr,0},
  {"drum_rata","FM Drum: Ratio A (RATIO)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"rata","",nullptr,0},
  {"drum_deca","FM Drum: Decay A (DEC)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"deca","",nullptr,0},
  {"drum_enda","FM Drum: End A (END)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"enda","",nullptr,0},
  {"drum_moda","FM Drum: Mod A (MOD)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"moda","",nullptr,0},
  {"drum_ratb","FM Drum: Ratio B (RATIO)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"ratb","",nullptr,0},
  {"drum_decb","FM Drum: Decay B (DEC)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"decb","",nullptr,0},
  {"drum_endb","FM Drum: End B (END)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"endb","",nullptr,0},
  {"drum_modb","FM Drum: Mod B (MOD)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"modb","",nullptr,0},
  {"drum_hold","FM Drum: Body Hold (HOLD)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"hold","",nullptr,0},
  {"drum_dec","FM Drum: Body Decay (DEC)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"dec","",nullptr,0},
  {"drum_phc","FM Drum: Operator C Phase (PH.C)","FM Drum",PK_CHAIN,0,0,0,0.0,91.0,91,"phc","",nullptr,0},
  {"drum_lev","FM Drum: Body Level (LEV)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"lev","",nullptr,0},
  {"drum_nrst","FM Drum: Noise Reset (NRST)","FM Drum",PK_CHAIN,0,0,0,0.0,1.0,1,"nrst","",OPT_P22,2},
  {"drum_nrm","FM Drum: Noise Ring Mod (NRM)","FM Drum",PK_CHAIN,0,0,0,0.0,1.0,1,"nrm","",OPT_P23,2},
  {"drum_nhld","FM Drum: Noise Hold (NHLD)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"nhld","",nullptr,0},
  {"drum_ndec","FM Drum: Noise Decay (NDEC)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"ndec","",nullptr,0},
  {"drum_nbase","FM Drum: Noise Base (BASE)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"nbase","",nullptr,0},
  {"drum_nwdth","FM Drum: Noise Width (WDTH)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"nwdth","",nullptr,0},
  {"drum_gran","FM Drum: Noise Grain (GRAN)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"gran","",nullptr,0},
  {"drum_nlev","FM Drum: Noise Level (NLEV)","FM Drum",PK_CHAIN,0,0,0,0.0,127.99609375,0,"nlev","",nullptr,0},
  {"drum_tbl","FM Drum: Wave Table (TABLE)","FM Drum",PK_CHAIN,0,0,0,0.0,1.0,1,"tbl","",OPT_P30,2},
  {"fmtone_algo","FM Tone: Algorithm (ALGO)","FM Tone",PK_REC,1,0,33,0.0,7.0,7,nullptr,"",nullptr,0},
  {"fmtone_ratio_c","FM Tone: Ratio C (RATIO C)","FM Tone",PK_REC,2,0,34,0.0,18.0,18,nullptr,"",nullptr,0},
  {"fmtone_ratio_a","FM Tone: Ratio A (RATIO A)","FM Tone",PK_REC,3,0,35,0.0,35.0,35,nullptr,"",nullptr,0},
  {"fmtone_ratio_b","FM Tone: Ratio B (RATIO B)","FM Tone",PK_REC,4,0,36,0.0,360.0,360,nullptr,"",nullptr,0},
  {"fmtone_harm","FM Tone: Harmonics (HARM)","FM Tone",PK_REC,0,0,37,0.0,32767.0,0,nullptr,"harm",nullptr,0},
  {"fmtone_dtun","FM Tone: Detune (DTUN)","FM Tone",PK_REC,0,0,38,0.0,32767.0,0,nullptr,"d2",nullptr,0},
  {"fmtone_fdbk","FM Tone: Feedback (FDBK)","FM Tone",PK_REC,0,0,39,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"fmtone_mix","FM Tone: Mix (MIX)","FM Tone",PK_REC,0,0,40,0.0,32767.0,0,nullptr,"si",nullptr,0},
  {"fmtone_a_atk","FM Tone: A Attack (ATK)","FM Tone",PK_REC,0,0,43,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"fmtone_a_dec","FM Tone: A Decay (DEC)","FM Tone",PK_REC,0,0,44,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"fmtone_a_end","FM Tone: A End Level (END)","FM Tone",PK_REC,0,0,45,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"fmtone_a_lev","FM Tone: A Level (LEV)","FM Tone",PK_REC,0,0,46,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"fmtone_b_atk","FM Tone: B Attack (ATK)","FM Tone",PK_REC,0,0,47,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"fmtone_b_dec","FM Tone: B Decay (DEC)","FM Tone",PK_REC,0,0,48,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"fmtone_b_end","FM Tone: B End Level (END)","FM Tone",PK_REC,0,0,49,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"fmtone_b_lev","FM Tone: B Level (LEV)","FM Tone",PK_REC,0,0,50,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"fmtone_a_del","FM Tone: A Envelope Delay (ADEL)","FM Tone",PK_REC,0,0,51,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"fmtone_a_trg","FM Tone: A Envelope Trig (ATRG)","FM Tone",PK_REC,0,0,52,0.0,32767.0,0,nullptr,"e3568",nullptr,0},
  {"fmtone_a_rst","FM Tone: A Envelope Reset (ARST)","FM Tone",PK_REC,0,0,53,0.0,32767.0,0,nullptr,"e3568",nullptr,0},
  {"fmtone_phrt","FM Tone: Phase Reset (PHRT)","FM Tone",PK_REC,0,0,41,0.0,32767.0,0,nullptr,"e3954",nullptr,0},
  {"fmtone_b_del","FM Tone: B Envelope Delay (BDEL)","FM Tone",PK_REC,0,0,54,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"fmtone_b_trg","FM Tone: B Envelope Trig (BTRG)","FM Tone",PK_REC,0,0,55,0.0,32767.0,0,nullptr,"e3568",nullptr,0},
  {"fmtone_b_rst","FM Tone: B Envelope Reset (BRST)","FM Tone",PK_REC,0,0,56,0.0,32767.0,0,nullptr,"e3568",nullptr,0},
  {"fmtone_off_c","FM Tone: Ratio Offset C (COFF)","FM Tone",PK_REC,5,0,66,0.0,32767.0,0,nullptr,"",nullptr,0},
  {"fmtone_off_a","FM Tone: Ratio Offset A (AOFF)","FM Tone",PK_REC,5,0,67,0.0,32767.0,0,nullptr,"",nullptr,0},
  {"fmtone_off_b1","FM Tone: Ratio Offset B1 (B1OF)","FM Tone",PK_REC,5,0,68,0.0,32767.0,0,nullptr,"",nullptr,0},
  {"fmtone_off_b2","FM Tone: Ratio Offset B2 (B2OF)","FM Tone",PK_REC,5,0,69,0.0,32767.0,0,nullptr,"",nullptr,0},
  {"fmtone_ks_a","FM Tone: Key Track A (KSA)","FM Tone",PK_REC,0,0,70,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"fmtone_ks_b1","FM Tone: Key Track B1 (KSB1)","FM Tone",PK_REC,0,0,71,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"fmtone_ks_b2","FM Tone: Key Track B2 (KSB2)","FM Tone",PK_REC,0,0,72,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"wave_tune1","WaveTone: Osc 1 Tune (TUN1)","WaveTone",PK_REC,6,1,33,0.0,32767.0,0,nullptr,"s2",nullptr,0},
  {"wave_wave1","WaveTone: Osc 1 Waveform (WAV1)","WaveTone",PK_REC,7,1,34,0.0,30720.0,0,nullptr,"i",nullptr,0},
  {"wave_pd1","WaveTone: Osc 1 Phase Distortion (PD1)","WaveTone",PK_REC,8,1,37,0.0,25600.0,0,nullptr,"pct",nullptr,0},
  {"wave_lev1","WaveTone: Osc 1 Level (LEV1)","WaveTone",PK_REC,0,1,38,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"wave_tune2","WaveTone: Osc 2 Tune (TUN2)","WaveTone",PK_REC,6,1,39,0.0,32767.0,0,nullptr,"s2",nullptr,0},
  {"wave_wave2","WaveTone: Osc 2 Waveform (WAV2)","WaveTone",PK_REC,7,1,40,0.0,30720.0,0,nullptr,"i",nullptr,0},
  {"wave_pd2","WaveTone: Osc 2 Phase Distortion (PD2)","WaveTone",PK_REC,8,1,43,0.0,25600.0,0,nullptr,"pct",nullptr,0},
  {"wave_lev2","WaveTone: Osc 2 Level (LEV2)","WaveTone",PK_REC,0,1,44,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"wave_ofs1","WaveTone: Osc 1 Lin Offset (OFS1)","WaveTone",PK_REC,9,1,36,0.0,25600.0,0,nullptr,"ofs",nullptr,0},
  {"wave_tbl1","WaveTone: Osc 1 Wavetable (TBL1)","WaveTone",PK_REC,13,1,35,0.0,1.0,1,nullptr,"e3bd6",OPT_P70,2},
  {"wave_mod","WaveTone: Oscillator Modulation (MOD)","WaveTone",PK_REC,13,1,45,0.0,3.0,3,nullptr,"e3c32",OPT_P71,4},
  {"wave_rset","WaveTone: Oscillator Phase Reset (RSET)","WaveTone",PK_REC,13,1,47,0.0,2.0,2,nullptr,"e3c9e",OPT_P72,3},
  {"wave_ofs2","WaveTone: Osc 2 Lin Offset (OFS2)","WaveTone",PK_REC,9,1,42,0.0,25600.0,0,nullptr,"ofs",nullptr,0},
  {"wave_tbl2","WaveTone: Osc 2 Wavetable (TBL2)","WaveTone",PK_REC,13,1,41,0.0,1.0,1,nullptr,"e3bd6",OPT_P74,2},
  {"wave_drif","WaveTone: Oscillator Drift (DRIF)","WaveTone",PK_REC,0,1,46,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"wave_n_atk","WaveTone: Noise Attack (ATK)","WaveTone",PK_REC,0,1,48,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"wave_n_hold","WaveTone: Noise Hold (HOLD)","WaveTone",PK_REC,10,1,49,0.0,32512.0,0,nullptr,"i",nullptr,0},
  {"wave_n_dec","WaveTone: Noise Decay (DEC)","WaveTone",PK_REC,0,1,50,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"wave_n_lev","WaveTone: Noise Level (NLEV)","WaveTone",PK_REC,0,1,51,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"wave_n_base","WaveTone: Noise Base (BASE)","WaveTone",PK_REC,0,1,52,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"wave_n_wdth","WaveTone: Noise Width (WDTH)","WaveTone",PK_REC,0,1,53,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"wave_n_type","WaveTone: Noise Type (TYPE)","WaveTone",PK_REC,13,1,54,0.0,2.0,2,nullptr,"i",OPT_P82,3},
  {"wave_n_char","WaveTone: Noise Character (CHAR)","WaveTone",PK_REC,0,1,55,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"swarm_tune","Swarmer: Tune (TUNE)","Swarmer",PK_REC,6,3,33,0.0,32767.0,0,nullptr,"s2",nullptr,0},
  {"swarm_swrm","Swarmer: Swarm Waveform (SWRM)","Swarmer",PK_REC,11,3,36,0.0,30720.0,0,nullptr,"i",nullptr,0},
  {"swarm_det","Swarmer: Detune (DET)","Swarmer",PK_REC,12,3,34,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"swarm_mix","Swarmer: Mix (MIX)","Swarmer",PK_REC,12,3,37,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"swarm_moct","Swarmer: Main Octave (M.OCT)","Swarmer",PK_REC,13,3,38,0.0,2.0,2,nullptr,"",OPT_P88,3},
  {"swarm_main","Swarmer: Main Waveform (MAIN)","Swarmer",PK_REC,11,3,35,0.0,30720.0,0,nullptr,"i",nullptr,0},
  {"swarm_anim","Swarmer: Swarm Animation (ANIM)","Swarmer",PK_REC,12,3,39,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"swarm_nmod","Swarmer: Noise Modulation (N.MOD)","Swarmer",PK_REC,12,3,40,0.0,32767.0,0,nullptr,"i",nullptr,0},
  {"swarm_pd","Swarmer: Phase Distortion (PD)","Swarmer",PK_REC,8,3,41,0.0,25600.0,0,nullptr,"",nullptr,0},
  {"flt_machine","Filter Machine (FLTR)","Filter",PK_CHAIN,0,0,0,0.0,6.0,6,"ftype","",OPT_P93,7},
  {"flt_type","Filter TYPE (TYPE)","Filter",PK_CHAIN,0,0,0,0.0,127.99609375,0,"type","",nullptr,0},
  {"flt_freq","Filter Frequency (FREQ)","Filter",PK_CHAIN,0,0,0,0.0,127.99609375,0,"freq","",nullptr,0},
  {"flt_reso","Filter Resonance (RESO)","Filter",PK_CHAIN,0,0,0,0.0,127.99609375,0,"reso","",nullptr,0},
  {"flt_atk","Filter Attack (ATK)","Filter",PK_CHAIN,0,0,0,0.0,127.99609375,0,"atk","",nullptr,0},
  {"flt_dec_f","Filter Decay (DEC)","Filter",PK_CHAIN,0,0,0,0.0,127.99609375,0,"dec_f","",nullptr,0},
  {"flt_sus_f","Filter Sustain (SUS)","Filter",PK_CHAIN,0,0,0,0.0,127.99609375,0,"sus_f","",nullptr,0},
  {"flt_rel_f","Filter Release (REL)","Filter",PK_CHAIN,0,0,0,0.0,127.99609375,0,"rel_f","",nullptr,0},
  {"flt_env","Filter Envelope Depth (ENV)","Filter",PK_CHAIN,0,0,0,0.0,127.99609375,0,"env","",nullptr,0},
  {"flt_del_f","Filter Envelope Delay (DEL)","Filter",PK_CHAIN,0,0,0,0.0,127.99609375,0,"del_f","",nullptr,0},
  {"flt_keyt","Filter Key Track (KEY.T)","Filter",PK_CHAIN,0,0,0,0.0,127.0,127,"keyt","",nullptr,0},
  {"flt_base","Base-Width Base (BASE)","Filter",PK_CHAIN,0,0,0,0.0,127.0,127,"base","",nullptr,0},
  {"flt_wdth","Base-Width Width (WDTH)","Filter",PK_CHAIN,0,0,0,0.0,127.0,127,"wdth","",nullptr,0},
  {"flt_bwrt","Base-Width Routing (BW.RT)","Filter",PK_CHAIN,0,0,0,0.0,1.0,1,"bwrt","",OPT_P106,2},
  {"flt_rset_f","Filter Envelope Reset (RSET)","Filter",PK_CHAIN,0,0,0,0.0,1.0,1,"rset_f","",OPT_P107,2},
  {"amp_aatk","Amp Attack (ATK)","Amp",PK_CHAIN,0,0,0,0.0,127.0,127,"aatk","",nullptr,0},
  {"amp_ahold","Amp Hold (HOLD)","Amp",PK_CHAIN,0,0,0,0.0,127.0,127,"ahold","",nullptr,0},
  {"amp_adec","Amp Decay (DEC)","Amp",PK_CHAIN,0,0,0,0.0,127.0,127,"adec","",nullptr,0},
  {"amp_asus","Amp Sustain (SUS)","Amp",PK_CHAIN,0,0,0,0.0,127.0,127,"asus","",nullptr,0},
  {"amp_arel","Amp Release (REL)","Amp",PK_CHAIN,0,0,0,0.0,127.0,127,"arel","",nullptr,0},
  {"amp_amode","Amp Envelope Mode (MODE)","Amp",PK_CHAIN,0,0,0,0.0,1.0,1,"amode","",OPT_P113,2},
  {"amp_arset","Amp Envelope Reset (RSET)","Amp",PK_CHAIN,0,0,0,0.0,1.0,1,"arset","",OPT_P114,2},
  {"volume","Volume (VOL)","Amp",PK_CHAIN,0,0,0,0.0,127.0,127,"level","",nullptr,0},
  {"fx_br","Bit Reduction (BR)","FX",PK_CHAIN,0,0,0,0.0,127.0,127,"br","",nullptr,0},
  {"fx_over","Overdrive (OVER)","FX",PK_CHAIN,0,0,0,0.0,127.99609375,0,"over","",nullptr,0},
  {"fx_srr","Sample Rate Reduction (SRR)","FX",PK_CHAIN,0,0,0,0.0,127.0,127,"srr","",nullptr,0},
  {"fx_srrt","SRR Routing (SR.RT)","FX",PK_CHAIN,0,0,0,0.0,1.0,1,"srrt","",OPT_P119,2},
  {"fx_odrt","Overdrive Routing (OD.RT)","FX",PK_CHAIN,0,0,0,0.0,1.0,1,"odrt","",OPT_P120,2},
  {"lfo1_spd","LFO 1 Speed (SPD)","LFO 1",PK_CHAIN,0,0,0,-64.0,63.99609375,0,"l1spd","",nullptr,0},
  {"lfo1_mult","LFO 1 Multiplier (MULT)","LFO 1",PK_CHAIN,0,0,0,0.0,23.0,23,"l1mult","",OPT_P122,24},
  {"lfo1_fade","LFO 1 Fade (FADE)","LFO 1",PK_CHAIN,0,0,0,-64.0,63.99609375,0,"l1fade","",nullptr,0},
  {"lfo1_wave","LFO 1 Waveform (WAVE)","LFO 1",PK_CHAIN,0,0,0,0.0,6.0,6,"l1wave","",OPT_P124,7},
  {"lfo1_sph","LFO 1 Start Phase (SPH)","LFO 1",PK_CHAIN,0,0,0,0.0,127.0,127,"l1sph","",nullptr,0},
  {"lfo1_mode","LFO 1 Mode (MODE)","LFO 1",PK_CHAIN,0,0,0,0.0,4.0,4,"l1mode","",OPT_P126,5},
  {"lfo1_dep","LFO 1 Depth (DEP)","LFO 1",PK_CHAIN,0,0,0,-128.0,127.9921875,0,"l1dep","",nullptr,0},
  {"lfo1_dest","LFO 1 Destination (DEST)","LFO 1",PK_LFODEST,0,0,1,0.0,79.0,79,nullptr,"",nullptr,0},
  {"lfo2_spd","LFO 2 Speed (SPD)","LFO 2",PK_CHAIN,0,0,0,-64.0,63.99609375,0,"l2spd","",nullptr,0},
  {"lfo2_mult","LFO 2 Multiplier (MULT)","LFO 2",PK_CHAIN,0,0,0,0.0,23.0,23,"l2mult","",OPT_P130,24},
  {"lfo2_fade","LFO 2 Fade (FADE)","LFO 2",PK_CHAIN,0,0,0,-64.0,63.99609375,0,"l2fade","",nullptr,0},
  {"lfo2_wave","LFO 2 Waveform (WAVE)","LFO 2",PK_CHAIN,0,0,0,0.0,6.0,6,"l2wave","",OPT_P132,7},
  {"lfo2_sph","LFO 2 Start Phase (SPH)","LFO 2",PK_CHAIN,0,0,0,0.0,127.0,127,"l2sph","",nullptr,0},
  {"lfo2_mode","LFO 2 Mode (MODE)","LFO 2",PK_CHAIN,0,0,0,0.0,4.0,4,"l2mode","",OPT_P134,5},
  {"lfo2_dep","LFO 2 Depth (DEP)","LFO 2",PK_CHAIN,0,0,0,-128.0,127.9921875,0,"l2dep","",nullptr,0},
  {"lfo2_dest","LFO 2 Destination (DEST)","LFO 2",PK_LFODEST,0,0,2,0.0,79.0,79,nullptr,"",nullptr,0},
  {"lfo3_spd","LFO 3 Speed (SPD)","LFO 3",PK_CHAIN,0,0,0,-64.0,63.99609375,0,"l3spd","",nullptr,0},
  {"lfo3_mult","LFO 3 Multiplier (MULT)","LFO 3",PK_CHAIN,0,0,0,0.0,23.0,23,"l3mult","",OPT_P138,24},
  {"lfo3_fade","LFO 3 Fade (FADE)","LFO 3",PK_CHAIN,0,0,0,-64.0,63.99609375,0,"l3fade","",nullptr,0},
  {"lfo3_wave","LFO 3 Waveform (WAVE)","LFO 3",PK_CHAIN,0,0,0,0.0,6.0,6,"l3wave","",OPT_P140,7},
  {"lfo3_sph","LFO 3 Start Phase (SPH)","LFO 3",PK_CHAIN,0,0,0,0.0,127.0,127,"l3sph","",nullptr,0},
  {"lfo3_mode","LFO 3 Mode (MODE)","LFO 3",PK_CHAIN,0,0,0,0.0,4.0,4,"l3mode","",OPT_P142,5},
  {"lfo3_dep","LFO 3 Depth (DEP)","LFO 3",PK_CHAIN,0,0,0,-128.0,127.9921875,0,"l3dep","",nullptr,0},
  {"lfo3_dest","LFO 3 Destination (DEST)","LFO 3",PK_LFODEST,0,0,3,0.0,79.0,79,nullptr,"",nullptr,0},
  {"t_play","Play Mode (PLAY)","Track",PK_TS,0,0,0,0.0,3.0,3,nullptr,"",OPT_P145,4},
  {"t_prio","Mono Note Priority (PRIO)","Track",PK_TS,0,0,1,0.0,2.0,2,nullptr,"",OPT_P146,3},
  {"t_vcur","Velocity To Vol (VEL)","Track",PK_TS,0,0,2,0.0,4.0,4,nullptr,"",OPT_P147,5},
  {"t_oct","Octave (OCTAVE)","Track",PK_CHAIN,0,0,0,-48.0,48.0,96,"oct","",nullptr,0},
  {"p_on","Portamento On (PORT)","Track",PK_TS,0,0,3,0.0,1.0,1,nullptr,"",OPT_P149,2},
  {"p_time","Portamento Time (PTIM)","Track",PK_TS,0,0,4,0.0,127.0,127,nullptr,"",nullptr,0},
  {"p_type","Portamento Type (TYPE)","Track",PK_TS,0,0,5,0.0,2.0,2,nullptr,"",OPT_P151,3},
  {"p_slope","Portamento Slope (SLOPE)","Track",PK_TS,0,0,6,0.0,1.0,1,nullptr,"",OPT_P152,2},
  {"p_amt","Portamento Amount (AMOUNT)","Track",PK_TS,0,0,7,0.0,100.0,100,nullptr,"",nullptr,0},
  {"p_style","Portamento Style (STYLE)","Track",PK_TS,0,0,8,0.0,1.0,1,nullptr,"",OPT_P154,2},
  {"p_gate","Portamento Gating (GATING)","Track",PK_TS,0,0,9,0.0,1.0,1,nullptr,"",OPT_P155,2},
  {"kt1_dest","Key Tracking 1 Destination","Key Tracking",PK_MOD,0,0,0,0.0,79.0,79,nullptr,"",nullptr,0},
  {"kt1_depth","Key Tracking 1 Depth","Key Tracking",PK_MOD,1,0,0,-128.0,127.99609375,0,nullptr,"",nullptr,0},
  {"kt2_dest","Key Tracking 2 Destination","Key Tracking",PK_MOD,0,0,1,0.0,79.0,79,nullptr,"",nullptr,0},
  {"kt2_depth","Key Tracking 2 Depth","Key Tracking",PK_MOD,1,0,1,-128.0,127.99609375,0,nullptr,"",nullptr,0},
  {"kt3_dest","Key Tracking 3 Destination","Key Tracking",PK_MOD,0,0,2,0.0,79.0,79,nullptr,"",nullptr,0},
  {"kt3_depth","Key Tracking 3 Depth","Key Tracking",PK_MOD,1,0,2,-128.0,127.99609375,0,nullptr,"",nullptr,0},
  {"kt4_dest","Key Tracking 4 Destination","Key Tracking",PK_MOD,0,0,3,0.0,79.0,79,nullptr,"",nullptr,0},
  {"kt4_depth","Key Tracking 4 Depth","Key Tracking",PK_MOD,1,0,3,-128.0,127.99609375,0,nullptr,"",nullptr,0},
  {"vm1_dest","Velocity Mod 1 Destination","Velocity Mod",PK_MOD,0,1,0,0.0,79.0,79,nullptr,"",nullptr,0},
  {"vm1_depth","Velocity Mod 1 Depth","Velocity Mod",PK_MOD,1,1,0,-128.0,127.99609375,0,nullptr,"",nullptr,0},
  {"vm2_dest","Velocity Mod 2 Destination","Velocity Mod",PK_MOD,0,1,1,0.0,79.0,79,nullptr,"",nullptr,0},
  {"vm2_depth","Velocity Mod 2 Depth","Velocity Mod",PK_MOD,1,1,1,-128.0,127.99609375,0,nullptr,"",nullptr,0},
  {"vm3_dest","Velocity Mod 3 Destination","Velocity Mod",PK_MOD,0,1,2,0.0,79.0,79,nullptr,"",nullptr,0},
  {"vm3_depth","Velocity Mod 3 Depth","Velocity Mod",PK_MOD,1,1,2,-128.0,127.99609375,0,nullptr,"",nullptr,0},
  {"vm4_dest","Velocity Mod 4 Destination","Velocity Mod",PK_MOD,0,1,3,0.0,79.0,79,nullptr,"",nullptr,0},
  {"vm4_depth","Velocity Mod 4 Depth","Velocity Mod",PK_MOD,1,1,3,-128.0,127.99609375,0,nullptr,"",nullptr,0},
};
static const int N_PDEFS = 172;
struct FwKey { const char *key, *fmt, *kind; };
static const FwKey FWK_TAB[] = {{"tune","s2",""},{"stim","d2",""},{"sdep","i",""},{"opc","d2",""},{"opab","d2",""},{"fdbk","i",""},{"fold","d2",""},{"rata","rat",""},{"ratb","rat",""},{"deca","d1",""},{"enda","d1",""},{"decb","d1",""},{"endb","d1",""},{"moda","i",""},{"modb","i",""},{"hold","d2",""},{"dec","d2inf",""},{"phc","phc",""},{"lev","i",""},{"nhld","d2",""},{"ndec","d2inf",""},{"nbase","i",""},{"nwdth","i",""},{"gran","i",""},{"nlev","i",""},{"freq","d2",""},{"reso","i",""},{"type","i",""},{"env","si",""},{"del_f","i",""},{"atk","i",""},{"dec_f","inf",""},{"sus_f","i",""},{"rel_f","inf",""},{"keyt","pct",""},{"base","i",""},{"wdth","i",""},{"aatk","i",""},{"ahold","note",""},{"adec","inf",""},{"asus","i",""},{"arel","inf",""},{"over","i",""},{"srr","i",""},{"level","i",""},{"br","br",""},{"l1spd","s2","lfo"},{"l1fade","si","lfo"},{"l1sph","i",""},{"l1dep","dep","dep"},{"l1wave","e3610",""},{"l1mode","e367c",""},{"l2spd","s2","lfo"},{"l2fade","si","lfo"},{"l2sph","i",""},{"l2dep","dep","dep"},{"l2wave","e3610",""},{"l2mode","e367c",""},{"l3spd","s2","lfo"},{"l3fade","si","lfo"},{"l3sph","i",""},{"l3dep","dep","dep"},{"l3wave","e3610",""},{"l3mode","e367c",""},{"nrst","e3568",""},{"nrm","e3568",""},{"arset","e3568",""},{"rset_f","e3568",""},{"amode","e35e6",""},{"bwrt","e35bc",""},{"srrt","e35bc",""},{"odrt","e35bc",""},{"algo","p1",""}};
static const int N_FWK = 73;
struct FwEnum { const char *name; int n; const char *const *s; };
static const char *const FWE_e3568[] = {"OFF","ON"};
static const char *const FWE_e3954[] = {"OFF","ALL","C","A+B1+B2","A+B2"};
static const char *const FWE_e3610[] = {"TRI","SINE","SQR","SAW","EXPO","RAMP","RAND"};
static const char *const FWE_e367c[] = {"FREE","TRIG","HOLD","ONE","HALF"};
static const char *const FWE_e3bd6[] = {"Prim.","Harm."};
static const char *const FWE_e3c32[] = {"Off","Ring Mod","Ring Mod Fixed","Hard Sync"};
static const char *const FWE_e3c9e[] = {"Off","On","Random"};
static const char *const FWE_e35e6[] = {"AHD","ADSR"};
static const char *const FWE_e35bc[] = {"Pre Filter","Post Filter"};
static const char *const FWE_e3592[] = {"Pre","Post"};
static const char *const FWE_e3d7a[] = {"LP","HP","OFF"};
static const FwEnum FW_ENUMS[] = {{"e3568",2,FWE_e3568},{"e3954",5,FWE_e3954},{"e3610",7,FWE_e3610},{"e367c",5,FWE_e367c},{"e3bd6",2,FWE_e3bd6},{"e3c32",4,FWE_e3c32},{"e3c9e",3,FWE_e3c9e},{"e35e6",2,FWE_e35e6},{"e35bc",2,FWE_e35bc},{"e3592",2,FWE_e3592},{"e3d7a",3,FWE_e3d7a}};
static const int N_FWENUM = 11;
static const char *const FW_BRT[128] = {"OFF","16.0","15.5","15.0","14.8","14.5","14.2","14.0","13.7","13.4","13.0","12.9","12.6","12.4","12.0","11.8","11.6","11.4","11.1","11.0","10.7","10.5","10.3","10.0","9.85","9.64","9.44","9.24","9.00","8.86","8.67","8.49","8.31","8.13","8.00","7.79","7.62","7.46","7.30","7.14","7.00","6.84","6.69","6.55","6.41","6.27","6.14","6.00","5.88","5.75","5.63","5.51","5.39","5.27","5.16","5.00","4.95","4.84","4.74","4.64","4.55","4.45","4.36","4.27","4.19","4.10","4.00","3.94","3.86","3.79","3.71","3.64","3.57","3.51","3.44","3.38","3.32","3.26","3.20","3.14","3.09","3.04","3.00","2.94","2.89","2.85","2.80","2.76","2.72","2.68","2.64","2.61","2.57","2.54","2.50","2.47","2.44","2.41","2.39","2.36","2.33","2.31","2.28","2.26","2.24","2.22","2.20","2.18","2.16","2.14","2.12","2.11","2.09","2.08","2.06","2.05","2.03","2.02","2.01","2.00","1.88","1.75","1.63","1.50","1.38","1.25","1.13","1.00"};
struct FwOfs { int r; const char *s; };
static const FwOfs FW_OFSX[] = {{128,"-9.90"},{640,"-9.5"},{1216,"-9.05"},{1728,"-8.65"},{1920,"-8.5"},{3008,"-7.65"},{3200,"-7.5"},{4480,"-6.5"},{4608,"-6.40"},{5760,"-5.5"},{6208,"-5.15"},{6464,"-4.95"},{7040,"-4.5"},{8320,"-3.5"},{8704,"-3.20"},{9600,"-2.5"},{10752,"-1.60"},{10880,"-1.5"},{11776,"-0.80"},{12160,"-0.5"},{12288,"-0.40"},{12544,"-0.20"},{12672,"-0.10"},{12736,"-0.05"},{12864,"0.05"},{12928,"0.10"},{13056,"0.20"},{13312,"0.40"},{13440,"0.5"},{13824,"0.80"},{14720,"1.5"},{14848,"1.60"},{16000,"2.5"},{16896,"3.20"},{17280,"3.5"},{18560,"4.5"},{19136,"4.95"},{19392,"5.15"},{19840,"5.5"},{20992,"6.40"},{21120,"6.5"},{22400,"7.5"},{22592,"7.65"},{23680,"8.5"},{23872,"8.65"},{24384,"9.05"},{24960,"9.5"},{25472,"9.90"},{25984,"10.30"},{26240,"10.5"},{27520,"11.5"},{27584,"11.55"},{28800,"12.5"},{29184,"12.80"},{30080,"13.5"},{30784,"14.05"},{31360,"14.5"},{32384,"15.30"},{32640,"15.5"}};
static const int N_FWOFS = 59;
