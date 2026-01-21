#include "pitches.h"

int growl_bpm=90;

int growl_melody[]{
  //m1
  //8 notes
  NOTE_B3,
  NOTE_B3,
  NOTE_B3,
  NOTE_B3,
  NOTE_B3,
  NOTE_B3,
  NOTE_B3,
  NOTE_B3,

  //m2
  //11 notes
  NOTE_B3,
  NOTE_B3,
  NOTE_D4,
  NOTE_E4,
  NOTE_FS4,
  NOTE_FS4,
  NOTE_E4,
  NOTE_D4,
  NOTE_E4,
  NOTE_D4,
  NOTE_B3,

  //m3
  //10 notes
  NOTE_B3,
  NOTE_B3,
  NOTE_D4,
  NOTE_E4,
  NOTE_FS4,
  NOTE_FS4,
  NOTE_E4,
  NOTE_D4,
  NOTE_E4,
  NOTE_B4,

  //m4
  //11 notes
  NOTE_B3,
  NOTE_B3,
  NOTE_D4,
  NOTE_E4,
  NOTE_FS4,
  NOTE_FS4,
  NOTE_E4,
  NOTE_D4,
  NOTE_E4,
  NOTE_D4,
  NOTE_B3,

  //m5
  //10 notes
  NOTE_B3,
  NOTE_B3,
  NOTE_D4,
  NOTE_E4,
  NOTE_FS4,
  NOTE_FS4,
  NOTE_E4,
  NOTE_D4,
  NOTE_E4,
  NOTE_B4,

  //m6
  //8 notes
  rest,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,

  //m7
  //10 notes
  rest,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_E5,
  NOTE_B4,
  NOTE_B4,
  NOTE_A4,

  //m8
  //8 notes
  rest,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,

  //m9
  //10 notes
  rest,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_D5,
  NOTE_E5,
  NOTE_B4,
  NOTE_B4,
  NOTE_A4,

  //m10
  //10 notes
  rest,
  NOTE_B5,
  rest,
  rest,
  NOTE_E5,
  NOTE_E5,
  NOTE_D5,
  NOTE_E5,
  NOTE_E5,
  NOTE_FS5,

  //m11
  //11 notes
  rest,
  NOTE_E5,
  NOTE_D5,
  NOTE_E5,
  NOTE_D5,
  NOTE_E5,
  NOTE_FS5,
  NOTE_E5,
  NOTE_D5,
  NOTE_B4,
  NOTE_D5,

  //m12
  //11 notes
  rest,
  NOTE_A5,
  NOTE_A5,
  NOTE_A5,
  NOTE_A5,
  NOTE_A5,
  NOTE_A5,
  NOTE_A5,
  NOTE_A5,
  NOTE_A5,
  NOTE_B5,

  //m13
  //9 notes
  NOTE_D5,
  NOTE_CS5,
  NOTE_B4,
  NOTE_CS5,
  NOTE_B4,
  NOTE_A4,
  NOTE_A4,
  NOTE_A4,
  NOTE_B4,

  //m14
  //8 notes
  rest,
  NOTE_A5,
  NOTE_A5,
  NOTE_A5,
  NOTE_FS5,
  NOTE_E5,
  NOTE_D5,
  NOTE_D5,

  //m15
  //8 notes
  rest,
  NOTE_A5,
  NOTE_A5,
  NOTE_A5,
  NOTE_FS5,
  NOTE_E5,
  NOTE_D5,
  NOTE_E5,

  //m16
  //9 notes
  rest,
  NOTE_D5,
  NOTE_A5,
  NOTE_A5,
  NOTE_A5,
  NOTE_FS5,
  NOTE_E5,
  NOTE_D5,
  NOTE_E5,

  //m17
  //7 notes
  NOTE_G5,
  NOTE_G5,
  NOTE_FS5,
  NOTE_E5,
  NOTE_FS5,
  NOTE_FS5,
  NOTE_FS5,

  //m18
  //11 notes
  NOTE_B4,
  NOTE_B4,
  NOTE_D5,
  NOTE_E5,
  NOTE_FS5,
  NOTE_FS5,
  NOTE_E5,
  NOTE_D5,
  NOTE_E5,
  NOTE_D5,
  NOTE_B4,

  //m19
  //10 notes
  NOTE_B4,
  NOTE_B4,
  NOTE_D5,
  NOTE_E5,
  NOTE_FS5,
  NOTE_FS5,
  NOTE_E5,
  NOTE_D5,
  NOTE_E5,
  NOTE_B5,

  //m20
  //11 notes
  NOTE_B4,
  NOTE_B4,
  NOTE_D5,
  NOTE_E5,
  NOTE_FS5,
  NOTE_FS5,
  NOTE_E5,
  NOTE_D5,
  NOTE_E5,
  NOTE_D5,
  NOTE_B4,

  //m21
  //10 notes
  NOTE_B4,
  NOTE_B4,
  NOTE_D5,
  NOTE_E5,
  NOTE_FS5,
  NOTE_FS5,
  NOTE_E5,
  NOTE_D5,
  NOTE_E5,
  NOTE_B5
};

float growl_rhythm[]{
  //m1
  //8 notes
  note18,
  note18,
  note18,
  note18,
  note18,
  note18,
  note18,
  note18,

  //m2
  //11 notes
  note18,
  note18,
  note116 + note132,
  note132,
  note18,
  note18,
  note116 + note132,
  note132,
  note116 + note132,
  note132,
  note18,

  //m3
  //10 notes
  note18,
  note18,
  note116 + note132,
  note132,
  note18,
  note18,
  note116 + note132,
  note132,
  note18,
  note18,

  //m4
  //11 notes
  note18,
  note18,
  note116 + note132,
  note132,
  note18,
  note18,
  note116 + note132,
  note132,
  note116 + note132,
  note132,
  note18,

  //m5
  //10 notes
  note18,
  note18,
  note116 + note132,
  note132,
  note18,
  note18,
  note116 + note132,
  note132,
  note18,
  note18,

  //m6
  //8 notes
  note14,
  note116 + note132,
  note132,
  note116,
  note116,
  note18,
  note18,
  note14,

  //m7
  //10 notes
  note14 + note18,
  note116,
  note116,
  note18,
  note116 + note132,
  note132,
  note116 + note132,
  note132,
  note116,
  note116,

  //m8
  //8 notes
  note14,
  note116 + note132,
  note132,
  note116,
  note116,
  note18,
  note18,
  note14,

  //m9
  //10 notes
  note14 + note18,
  note116,
  note116,
  note18,
  note116 + note132,
  note132,
  note116 + note132,
  note132,
  note116,
  note116,

  //m10
  //10 notes
  note116,
  note18,
  note116,
  note116 + note132,
  note132,
  note116,
  note116,
  note18,
  note18,
  note14,

  //m11
  //11 notes
  note18,
  note116 + note132,
  note132,
  note116,
  note116,
  note116,
  note116,
  note116,
  note116,
  note14,
  note18,

  //m12
  //11 notes
  note116 + note132,
  note132,
  note116,
  note116,
  note116,
  note116,
  note116,
  note116,
  note116,
  note18,
  note116 + note14,

  //m13
  //9 notes
  note116,
  note18,
  note116,
  note116,
  note18,
  note116,
  note18,
  note18,
  note14,

  //m14
  //8 notes
  note14,
  note18,
  note116,
  note116 + note116,
  note18,
  note116 + note116,
  note116,
  note18,

  //m15
  //8 notes
  note14,
  note18,
  note116,
  note116 + note116,
  note18,
  note116 + note116,
  note116,
  note18,

  //m16
  //9 notes
  note18 + note116,
  note116,
  note18,
  note116,
  note116 + note116,
  note18,
  note116 + note116,
  note18,
  note116,

  //m17
  //7 notes
  note18,
  note18 + note116,
  note116,
  note18,
  note18,
  note18,
  note14,

  //m18
  //11 notes
  note18,
  note18,
  note116 + note132,
  note132,
  note18,
  note18,
  note116 + note132,
  note132,
  note116 + note132,
  note132,
  note18,

  //m19
  //11 notes
  note18,
  note18,
  note116 + note132,
  note132,
  note18,
  note18,
  note116 + note132,
  note132,
  note18,
  note18,

  //m20
  //11 notes
  note18,
  note18,
  note116 + note132,
  note132,
  note18,
  note18,
  note116 + note132,
  note132,
  note116 + note132,
  note132,
  note18,

  //m21
  //11 notes
  note18,
  note18,
  note116 + note132,
  note132,
  note18,
  note18,
  note116 + note132,
  note132,
  note18,
  note18
};

int growl_songsize=sizeof(growl_melody)/sizeof(int);