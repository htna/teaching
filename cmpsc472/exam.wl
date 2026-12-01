(* ::Package:: *)

pathbase = NotebookDirectory[]


exam1 = { 98, 98, 95, 93, 93, 91, 90, 89, 89, 88.5, 87, 86.7, 86, 81.5, 81.5, 80.5, 80.3, 80, 79.7, 79.2, 79, 79, 78.2, 78, 78, 77.9, 77, 76, 75.5, 74.2, 74, 73.9, 70.9, 70.7, 70.5, 70.5, 70.3, 69, 68.2, 68, 67, 66.8, 66.6, 64, 63.9, 62.2, 61.3, 60.4, 56.9, 55.9, 55.8, 53.9, 53.3, 53, 46.3, 37 };
Length[exam1] == 56
p = Histogram[exam1, {0,100,10}
, Background->White, ImageSize->350
, Frame->{True,True,False,False}, FrameStyle->Black
];

p = Column[{p,
"Avg:"<>ToString[Mean[exam1]]<> ", Stdev:"<>ToString[StandardDeviation[exam1]]<>", Min:"<>ToString[Min[exam1]]<> ", Max:"<>ToString[Max[exam1]],
"Over 80: "<>ToString[Select[Reverse[Sort[exam1]], #>=80&][[1;;10]]],
"         "<>ToString[Select[Reverse[Sort[exam1]], #>=80&][[11;;]]]
}]
Export[pathbase<>"exam-1.png", p, ImageResolution->150]


exam2 = {95, 91, 89, 88, 88, 87, 86, 85, 83, 81, 80.8, 80, 80, 77, 77, 77, 73, 72, 71.3, 70.5, 70, 69.5, 69.2, 68, 67.5, 67.5, 67.5, 66, 62.5, 61, 61, 60.5, 59, 59, 58.5, 58.4, 56.6, 56.5, 56.5, 56, 55.6, 54, 52.5, 50, 48.5, 44, 43, 42.8, 39.5, 38.5, 37.5, 36, 32.5, 29, 17.5};
p2 = Histogram[exam2, {0,100,10}
, Background->White, ImageSize->350
, Frame->{True,True,False,False}, FrameStyle->Black
];

p2 = Column[{p2,
"Avg:"<>ToString[Mean[exam2]]<> ", Stdev:"<>ToString[StandardDeviation[exam2]]<>", Min:"<>ToString[Min[exam2]]<> ", Max:"<>ToString[Max[exam2]],
"Over 80: "<>ToString[Select[Reverse[Sort[exam2]], #>=80&][[1;;10]]],
"         "<>ToString[Select[Reverse[Sort[exam2]], #>=80&][[11;;]]]
}]
Export[pathbase<>"exam-2.png", p2, ImageResolution->150]


exam3 = 
p3 = Histogram[exam3, {0,110,10}
, Background->White, ImageSize->350
, Frame->{True,True,False,False}, FrameStyle->Black
];

p3 = Column[{p3,
"Avg:"<>ToString[Mean[exam3]]<> ", Stdev:"<>ToString[StandardDeviation[exam3]]<>", Min:"<>ToString[Min[exam3]]<> ", Max:"<>ToString[Max[exam3]],
"Over 80: "<>ToString[Select[Reverse[Sort[exam3]], #>=80&][[1;;6]]],
"         "<>ToString[Select[Reverse[Sort[exam3]], #>=80&][[7;;12]]],
"         "<>ToString[Select[Reverse[Sort[exam3]], #>=80&][[13;;]]]
}]

Export[pathbase<>"exam-3.png", p3, ImageResolution->150]

