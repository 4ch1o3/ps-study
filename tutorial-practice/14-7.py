kor, eng, mat, sci = map(int, input().split())
avg = (kor + eng + mat + sci) / 4

if kor <= 100 and eng <= 100 and mat <= 100 and sci <= 100:
    if kor >= 0 and eng >= 0 and mat >= 0 and sci >= 0:
        if avg >= 80:
            print('합격')
        else:
            print('불합격')
    else:
        print('잘못된 점수')
else:
    print('잘못된 점수')