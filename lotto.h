#include "pitches.h"

int lotto_bpm=100;

int lotto_melody[]={
  //m1
  //6 notes
  rest,
  rest,
  NOTE_E5,
  rest,
  rest,
  NOTE_FS5,

  //m2
  //7 notes
  NOTE_E5,
  NOTE_E5,
  rest,
  NOTE_E5,
  NOTE_D5,
  NOTE_D5,
  NOTE_B4,

  //m3
  //5 notes
  rest,
  rest,
  rest,
  NOTE_FS5,
  rest,

  //m4
  //9 notes
  NOTE_E5,
  NOTE_E5,
  rest,
  NOTE_E5,
  rest,
  NOTE_E5,
  NOTE_D5,
  NOTE_D5,
  NOTE_B4
};

float lotto_rhythm[]={
  //m1
  //6 notes
  note14,
  note18,
  note18,
  note14,
  note18,
  note18,

  //m2
  //7 notes
  note18,
  note18,
  note18,
  note18,
  note18,
  note14,
  note18+note14,

  //m3
  //5 notes
  note14,
  note14,
  note18,
  note116,
  note116,

  //m4
  //9 notes
  note18,
  note18,
  note18,
  note116,
  note116,
  note18,
  note18,
  note116,
  note116+note18
};

int lotto_songsize=sizeof(lotto_melody)/sizeof(int);