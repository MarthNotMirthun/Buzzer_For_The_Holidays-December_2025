#include "pitches.h"

int moonlight_bpm=122;

int moonlight_melody[]={
  //m1
  //4 notes
  NOTE_DS5,
  NOTE_FS4,
  NOTE_B4,
  NOTE_FS4,

  //m2
  //4 notes
  NOTE_DS5,
  NOTE_FS4,
  NOTE_B4,
  NOTE_FS4,

  //m3
  //4 notes
  NOTE_CS5,
  NOTE_FS4,
  NOTE_AS4,
  NOTE_FS4,

  //m4
  //4 notes
  NOTE_CS5,
  NOTE_FS4,
  NOTE_B4,
  NOTE_FS4,

  //m5
  //4 notes
  NOTE_DS5,
  NOTE_FS4,
  NOTE_B4,
  NOTE_FS4,

  //m6
  //4 notes
  NOTE_DS4,
  NOTE_FS4,
  NOTE_B3,
  NOTE_FS4,

  //m7
  //7 notes
  NOTE_DS5,
  NOTE_CS5,
  NOTE_AS4,
  NOTE_GS4,
  NOTE_AS4,
  NOTE_GS4,
  NOTE_FS4,

  //m8
  //5 notes
  rest,
  rest,
  NOTE_GS4,
  NOTE_GS4,
  NOTE_B4,

  //m9
  //5 notes
  NOTE_DS5,
  NOTE_DS5,
  NOTE_CS5,
  NOTE_CS5,
  NOTE_DS5
};

float moonlight_rhythm[]={
  //m1
  //4 notes
  note14,
  note14,
  note14,
  note14,

  //m2
  //4 notes
  note14,
  note14,
  note14,
  note14,

  //m3
  //4 notes
  note14,
  note14,
  note14,
  note14,

  //m4
  //4 notes
  note14,
  note14,
  note14,
  note14,

  //m5
  //4 notes
  note14,
  note14,
  note14,
  note14,

  //m6
  //4 notes
  note14,
  note14,
  note14,
  note14,

  //m7
  //7 notes
  note14,
  note14,
  note116,
  note116,
  note116,
  note116,
  note14,

  //m8
  //5 notes
  note12,
  note18,
  note18,
  note18,
  note18,

  //m9
  //5 notes
  note18,
  note18,
  note14,
  note14,
  note14+note14

};

int moonlight_songsize=sizeof(moonlight_melody)/sizeof(int);