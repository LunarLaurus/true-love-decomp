// 0x00416070 OPEN flags=/O1 /GX size=821
// OPEN: does not match yet.
// DISTANCE order=367 size=13 slots=2 regs_local=18 regs_eval=3 bytes=803
int *fn_00416070(int *param_1, int *param_2, unsigned int param_3)
{
    unsigned int uVar1;
    int *pxVar2;

    if ((param_2 < param_1) && (param_1 < (int *)(param_3 + (int)param_2))) {
        param_2 = (int *)(param_3 - 4 + (int)param_2);
        pxVar2 = (int *)(param_3 - 4 + (int)param_1);
        if (((unsigned int)pxVar2 & 3) != 0) {
            switch (param_3) {
            case 0:
                return param_1;
            case 1:
                goto code_r0x00416368;
            case 2:
                goto code_r0x00416378;
            case 3:
                goto code_r0x0041638c;
            default:
                uVar1 = param_3 - ((unsigned int)pxVar2 & 3);
                switch ((unsigned int)pxVar2 & 3) {
                case 1:
                    param_3 = uVar1 & 3;
                    *(char *)((int)pxVar2 + 3) = *(char *)((int)param_2 + 3);
                    param_2 = (int *)((int)param_2 + -1);
                    uVar1 = uVar1 >> 2;
                    pxVar2 = (int *)((int)pxVar2 - 1);
                    if (uVar1 < 8) {
                        break;
                    }
                    for (; uVar1 != 0; uVar1 -= 1) {
                        *pxVar2 = *param_2;
                        param_2 = (int *)((int)param_2 + -1);
                        pxVar2 = (int *)((int)pxVar2 + -1);
                    }
                    switch (param_3) {
                    case 0:
                        return param_1;
                    case 2:
                        goto code_r0x00416378;
                    case 3:
                        goto code_r0x0041638c;
                    }
                    goto code_r0x00416368;
                case 2:
                    param_3 = uVar1 & 3;
                    *(char *)((int)pxVar2 + 3) = *(char *)((int)param_2 + 3);
                    uVar1 >>= 2;
                    *(char *)((int)pxVar2 + 2) = *(char *)((int)param_2 + 2);
                    param_2 += -2;
                    pxVar2 -= 2;
                    if (uVar1 < 8) {
                        break;
                    }
                    for (; uVar1 != 0; uVar1 -= 1) {
                        *pxVar2 = *param_2;
                        param_2 = (int *)((int)param_2 + -1);
                        pxVar2 = (int *)((int)pxVar2 + -1);
                    }
                    switch (param_3) {
                    case 0:
                        return param_1;
                    case 2:
                        goto code_r0x00416378;
                    case 3:
                        goto code_r0x0041638c;
                    }
                    goto code_r0x00416368;
                case 3:
                    param_3 = uVar1 & 3;
                    *(char *)((int)pxVar2 + 3) = *(char *)((int)param_2 + 3);
                    *(char *)((int)pxVar2 + 2) = *(char *)((int)param_2 + 2);
                    uVar1 >>= 2;
                    *(char *)((int)pxVar2 + 1) = *(char *)((int)param_2 + 1);
                    param_2 += -3;
                    pxVar2 -= 3;
                    if (uVar1 > 7) {
                        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
                            *pxVar2 = *param_2;
                            param_2 += -1;
                            pxVar2 = (int *)((int)pxVar2 + -1);
                        }
                        switch (param_3) {
                        case 0:
                            return param_1;
                        case 2:
                            goto code_r0x00416378;
                        case 3:
                            goto code_r0x0041638c;
                        }
                        goto code_r0x00416368;
                    }
                }
            }
        } else {
            uVar1 = param_3 >> 2;
            param_3 = param_3 & 3;
            if (uVar1 >= 8) {
                for (; uVar1 != 0; uVar1 -= 1) {
                    *pxVar2 = *param_2;
                    param_2 = (int *)((int)param_2 + -1);
                    pxVar2 += -1;
                }
                switch (param_3) {
                case 0:
                    return param_1;
                case 2:
                    goto code_r0x00416378;
                case 3:
                    goto code_r0x0041638c;
                }
                goto code_r0x00416368;
            }
        }
        switch (uVar1) {
        case 7:
            pxVar2[7 - uVar1] = param_2[7 - uVar1];
        case 6:
            pxVar2[6 - uVar1] = param_2[6 - uVar1];
        case 5:
            pxVar2[5 - uVar1] = param_2[5 - uVar1];
        case 4:
            pxVar2[4 - uVar1] = param_2[4 - uVar1];
        case 3:
            pxVar2[3 - uVar1] = param_2[3 - uVar1];
        case 2:
            pxVar2[2 - uVar1] = param_2[2 - uVar1];
        case 1:
            pxVar2[1 - uVar1] = param_2[1 - uVar1];
            param_2 += -uVar1;
            pxVar2 += -uVar1;
        }
        switch (param_3) {
        case 1:
code_r0x00416368:
            *(char *)((int)pxVar2 + 3) = *(char *)((int)param_2 + 3);
            break;
        case 2:
code_r0x00416378:
            *(char *)((int)pxVar2 + 3) = *(char *)((int)param_2 + 3);
            *(char *)((int)pxVar2 + 2) = *(char *)((int)param_2 + 2);
            break;
        case 3:
code_r0x0041638c:
            *(char *)((int)pxVar2 + 3) = *(char *)((int)param_2 + 3);
            *(char *)((int)pxVar2 + 2) = *(char *)((int)param_2 + 2);
            *(char *)((int)pxVar2 + 1) = *(char *)((int)param_2 + 1);
            break;
        }
        return param_1;
    }
    pxVar2 = param_1;
    if (((unsigned int)param_1 & 3) != 0) {
        switch (param_3) {
        case 0:
            return param_1;
        case 1:
            goto code_r0x004161d0;
        case 2:
            goto code_r0x004161dc;
        case 3:
            goto code_r0x004161f0;
        default:
            uVar1 = param_3 - 4 + ((unsigned int)param_1 & 3);
            switch ((unsigned int)param_1 & 3) {
            case 1:
                param_3 = uVar1 & 3;
                *(char *)param_1 = *(char *)param_2;
                *(char *)((int)param_1 + 1) = *(char *)((int)param_2 + 1);
                uVar1 >>= 2;
                *(char *)((int)param_1 + 2) = *(char *)((int)param_2 + 2);
                param_2 += 3;
                pxVar2 = (int *)((int)param_1 + 3);
                if (uVar1 <= 7) {
                    break;
                }
                for (; uVar1 != 0; uVar1 -= 1) {
                    *pxVar2 = *param_2;
                    param_2 = (int *)((int)param_2 + 1);
                    pxVar2 = (int *)((int)pxVar2 + 1);
                }
                switch (param_3) {
                case 0:
                    return param_1;
                case 2:
                    goto code_r0x004161dc;
                case 3:
                    goto code_r0x004161f0;
                }
                goto code_r0x004161d0;
            case 2:
                param_3 = uVar1 & 3;
                *(char *)param_1 = *(char *)param_2;
                uVar1 >>= 2;
                *(char *)((int)param_1 + 1) = *(char *)((int)param_2 + 1);
                param_2 += 2;
                pxVar2 = (int *)((int)param_1 + 2);
                if (7 >= uVar1) {
                    break;
                }
                for (; uVar1 != 0; uVar1 -= 1) {
                    *pxVar2 = *param_2;
                    param_2 = (int *)((int)param_2 + 1);
                    pxVar2 = (int *)((int)pxVar2 + 1);
                }
                switch (param_3) {
                case 0:
                    return param_1;
                case 2:
                    goto code_r0x004161dc;
                case 3:
                    goto code_r0x004161f0;
                }
                goto code_r0x004161d0;
            case 3:
                param_3 = uVar1 & 3;
                *(char *)param_1 = *(char *)param_2;
                param_2 = (int *)((int)param_2 + 1);
                uVar1 = uVar1 >> 2;
                pxVar2 = (int *)((int)param_1 + 1);
                if (uVar1 > 7) {
                    for (; uVar1 != 0; uVar1 -= 1) {
                        *pxVar2 = *param_2;
                        param_2 = (int *)((int)param_2 + 1);
                        pxVar2 = (int *)((int)pxVar2 + 1);
                    }
                    switch (param_3) {
                    case 0:
                        return param_1;
                    case 2:
                        goto code_r0x004161dc;
                    case 3:
                        goto code_r0x004161f0;
                    }
                    goto code_r0x004161d0;
                }
            }
        }
    } else {
        uVar1 = param_3 >> 2;
        param_3 &= 3;
        if (uVar1 >= 8) {
            for (; uVar1 != 0; uVar1 -= 1) {
                *pxVar2 = *param_2;
                param_2 = (int *)((int)param_2 + 1);
                pxVar2 = (int *)((int)pxVar2 + 1);
            }
            switch (param_3) {
            case 0:
                return param_1;
            case 2:
                goto code_r0x004161dc;
            case 3:
                goto code_r0x004161f0;
            }
            goto code_r0x004161d0;
        }
    }
    switch (uVar1) {
    case 7:
        pxVar2[uVar1 - 7] = param_2[uVar1 - 7];
    case 6:
        pxVar2[uVar1 - 6] = param_2[uVar1 - 6];
    case 5:
        pxVar2[uVar1 - 5] = param_2[uVar1 - 5];
    case 4:
        pxVar2[uVar1 - 4] = param_2[uVar1 - 4];
    case 3:
        pxVar2[uVar1 - 3] = param_2[uVar1 - 3];
    case 2:
        pxVar2[uVar1 - 2] = param_2[uVar1 - 2];
    case 1:
        pxVar2[uVar1 - 1] = param_2[uVar1 - 1];
        param_2 = (int *)((int)param_2 + uVar1);
        pxVar2 = (int *)((int)pxVar2 + uVar1);
    }
    switch (param_3) {
    case 1:
code_r0x004161d0:
        *(char *)pxVar2 = *(char *)param_2;
        break;
    case 2:
code_r0x004161dc:
        *(char *)pxVar2 = *(char *)param_2;
        *(char *)((int)pxVar2 + 1) = *(char *)((int)param_2 + 1);
        break;
    case 3:
code_r0x004161f0:
        *(char *)pxVar2 = *(char *)param_2;
        *(char *)((int)pxVar2 + 1) = *(char *)((int)param_2 + 1);
        *(char *)((int)pxVar2 + 2) = *(char *)((int)param_2 + 2);
        break;
    }
    return param_1;
}
