#include "pitches.h"

int universe_bpm=70;

int universe_melody[]={
  //m1
  //5 notes
  NOTE_G3,
  NOTE_AS3,
  NOTE_DS4,
  NOTE_F4,
  rest,
  
  //m2
  //5 notes
  NOTE_G3,
  NOTE_AS3,
  NOTE_DS4,
  NOTE_F4,
  rest,

  //m3
  //5 notes
  NOTE_G3,
  NOTE_GS3,
  NOTE_DS4,
  NOTE_F4,
  rest,

  //m4
  //5 notes
  NOTE_G3,
  NOTE_B3,
  NOTE_DS4,
  NOTE_F4,
  NOTE_DS4,

  //m5
  //10 notes
  NOTE_G3,
  NOTE_AS3,
  NOTE_DS4,
  NOTE_F4,
  NOTE_AS3,
  NOTE_G4,
  NOTE_F4,
  NOTE_DS4,
  NOTE_C4,
  NOTE_DS4,

  //m6
  //10 notes
  NOTE_G3,
  NOTE_AS3,
  NOTE_DS4,
  NOTE_F4,
  NOTE_AS3,
  NOTE_G4,
  NOTE_F4,
  NOTE_DS4,
  NOTE_C4,
  NOTE_DS4,

  //m7
  //10 notes
  NOTE_G3,
  NOTE_GS3,
  NOTE_DS4,
  NOTE_F4,
  NOTE_GS3,
  NOTE_F4,
  NOTE_F4,
  NOTE_DS4,
  NOTE_F4,
  NOTE_FS4,

  //m8
  //8 notes
  NOTE_F4,
  NOTE_DS4,
  NOTE_F4,
  NOTE_FS4,
  NOTE_F4,
  NOTE_F4,
  NOTE_DS4,
  NOTE_DS4,

  //m9
  //10 notes
  NOTE_G3,
  NOTE_AS3,
  NOTE_DS4,
  NOTE_F4,
  NOTE_AS3,
  NOTE_G4,
  NOTE_F4,
  NOTE_DS4,
  NOTE_C4,
  NOTE_DS4,

  //m10
  //10 notes
  NOTE_G3,
  NOTE_AS3,
  NOTE_DS4,
  NOTE_F4,
  NOTE_AS3,
  NOTE_G4,
  NOTE_GS4,
  NOTE_G4,
  NOTE_F4,
  NOTE_F4,

  //m11
  //10 notes
  NOTE_G3,
  NOTE_GS3,
  NOTE_DS4,
  NOTE_F4,
  NOTE_GS3,
  NOTE_F4,
  NOTE_F4,
  NOTE_DS4,
  NOTE_F4,
  NOTE_FS4,

  //m12
  //8 notes
  NOTE_F4,
  NOTE_DS4,
  NOTE_F4,
  NOTE_FS4,
  NOTE_F4,
  NOTE_F4,
  NOTE_DS4,
  NOTE_DS4,

  //m13
  //9 notes
  rest,
  NOTE_AS4,
  NOTE_AS4,
  NOTE_G4,
  NOTE_C5,
  NOTE_AS4,
  NOTE_G4,
  NOTE_F4,
  NOTE_G4,

  //m14
  //9 notes
  rest,
  NOTE_AS4,
  NOTE_AS4,
  NOTE_G4,
  NOTE_C5,
  NOTE_AS4,
  NOTE_G4,
  NOTE_GS4,
  NOTE_GS4,

  //m15
  //4 notes
  NOTE_GS4,
  NOTE_GS4,
  NOTE_GS4,
  NOTE_GS4
};

float universe_rhythm[]={
  //m1
  //5 notes
  note18,
  note18,
  note18,
  note12,
  note18,

  //m2
  //5 notes
  note18,
  note18,
  note18,
  note12,
  note18,

  //m3
  //5 notes
  note18,
  note18,
  note18,
  note12,
  note18,

  //m4
  //5 notes
  note18,
  note18,
  note18,
  note14+note18,
  note14,

  //m5
  //10 notes
  note18,
  note18,
  note18,
  note116,
  note116,
  note18,
  note116,
  note18,
  note116,
  note18,

  //m6
  //10 notes
  note18,
  note18,
  note18,
  note116,
  note116,
  note18,
  note116,
  note18,
  note116,
  note18,

  //m7
  //10 notes
  note18,
  note18,
  note18,
  note116,
  note116,
  note18,
  note116,
  note18,
  note18,
  note116+note18,

  //m8
  //8 notes
  note14,
  note116,
  note116,
  note18,
  note116,
  note18,
  note116,
  note18,

  //m9
  //10 notes
  note18,
  note18,
  note18,
  note116,
  note116,
  note18,
  note116,
  note18,
  note116,
  note18,

  //m10
  //10 notes
  note18,
  note18,
  note18,
  note116,
  note116,
  note18,
  note116,
  note18,
  note116,
  note18,

  //m11
  //10 notes
  note18,
  note18,
  note18,
  note116,
  note116,
  note18,
  note116,
  note18,
  note18,
  note116+note18,

  //m12
  //8 notes
  note14,
  note116,
  note116,
  note18,
  note116,
  note18,
  note116,
  note18,

  //m13
  //9 notes
  note18,
  note18,
  note18,
  note18,
  note18,
  note116,
  note18,
  note116,
  note18,

  //m14
  //9 notes
  note18,
  note18,
  note18,
  note18,
  note18,
  note116,
  note18,
  note18,
  note116+note12,

  //m15
  //4 notes
  note18,
  note18,
  note18,
  note18
};

int universe_songsize=sizeof(universe_melody)/sizeof(int);