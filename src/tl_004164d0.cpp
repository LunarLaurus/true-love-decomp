// 0x004164d0 OPEN flags=/O1 /GX size=821
// OPEN: does not match yet.
// DISTANCE order=511 size=13 slots=6 regs_local=36 regs_eval=7 bytes=797
int *fn_004164d0(int *param_1, int *param_2, unsigned int param_3)
{
    unsigned int uVar1;
    int *pxVar2;

    if ((param_2 >= param_1) || (param_1 >= (int *)(param_3 + (int)param_2))) {
        pxVar2 = param_1;
        if (((unsigned int)param_1 & 3) != 0) {
            switch (param_3) {
            case 0:
                return param_1;
            case 1:
                goto code_r0x00416630;
            case 2:
                goto code_r0x0041663c;
            case 3:
                goto code_r0x00416650;
            default:
                uVar1 = param_3 - 4 + ((unsigned int)param_1 & 3);
                switch ((unsigned int)param_1 & 3) {
                case 1:
                    param_3 = uVar1 & 3;
                    *(char *)param_1 = *(char *)param_2;
                    *(char *)((int)param_1 + 1) = *(char *)((int)param_2 + 1);
                    uVar1 = uVar1 >> 2;
                    *(char *)((int)param_1 + 2) = *(char *)((int)param_2 + 2);
                    param_2 += 3;
                    pxVar2 = (int *)((int)param_1 + 3);
                    if (uVar1 < 8) {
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
                        goto code_r0x0041663c;
                    case 3:
                        goto code_r0x00416650;
                    }
                    goto code_r0x00416630;
                case 2:
                    param_3 = uVar1 & 3;
                    *(char *)param_1 = *(char *)param_2;
                    uVar1 >>= 2;
                    *(char *)((int)param_1 + 1) = *(char *)((int)param_2 + 1);
                    param_2 += 2;
                    pxVar2 = (int *)((int)param_1 + 2);
                    if (uVar1 < 8) {
                        break;
                    }
                    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
                        *pxVar2 = *param_2;
                        param_2 = (int *)((int)param_2 + 1);
                        pxVar2 = (int *)((int)pxVar2 + 1);
                    }
                    switch (param_3) {
                    case 0:
                        return param_1;
                    case 2:
                        goto code_r0x0041663c;
                    case 3:
                        goto code_r0x00416650;
                    }
                    goto code_r0x00416630;
                case 3:
                    param_3 = uVar1 & 3;
                    *(char *)param_1 = *(char *)param_2;
                    param_2 = (int *)((int)param_2 + 1);
                    uVar1 >>= 2;
                    pxVar2 = (int *)((int)param_1 + 1);
                    if (uVar1 > 7) {
                        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
                            *pxVar2 = *param_2;
                            param_2 = (int *)((int)param_2 + 1);
                            pxVar2 = (int *)((int)pxVar2 + 1);
                        }
                        switch (param_3) {
                        case 0:
                            return param_1;
                        case 2:
                            goto code_r0x0041663c;
                        case 3:
                            goto code_r0x00416650;
                        }
                        goto code_r0x00416630;
                    }
                }
            }
        } else {
            uVar1 = param_3 >> 2;
            param_3 = param_3 & 3;
            if (uVar1 >= 8) {
                for (; uVar1 != 0; uVar1 = uVar1 - 1) {
                    *pxVar2 = *param_2;
                    param_2 = (int *)((int)param_2 + 1);
                    pxVar2 = (int *)((int)pxVar2 + 1);
                }
                switch (param_3) {
                case 0:
                    return param_1;
                case 2:
                    goto code_r0x0041663c;
                case 3:
                    goto code_r0x00416650;
                }
                goto code_r0x00416630;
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
code_r0x00416630:
            *(char *)pxVar2 = *(char *)param_2;
            break;
        case 2:
code_r0x0041663c:
            *(char *)pxVar2 = *(char *)param_2;
            *(char *)((int)pxVar2 + 1) = *(char *)((int)param_2 + 1);
            break;
        case 3:
code_r0x00416650:
            *(char *)pxVar2 = *(char *)param_2;
            *(char *)((int)pxVar2 + 1) = *(char *)((int)param_2 + 1);
            *(char *)((int)pxVar2 + 2) = *(char *)((int)param_2 + 2);
            break;
        }
        return param_1;
    }
    param_2 = (int *)(param_3 - 4 + (int)param_2);
    pxVar2 = (int *)(param_3 - 4 + (int)param_1);
    if (((unsigned int)pxVar2 & 3) != 0) {
        switch (param_3) {
        case 0:
            return param_1;
        case 1:
            goto code_r0x004167c8;
        case 2:
            goto code_r0x004167d8;
        case 3:
            goto code_r0x004167ec;
        default:
            uVar1 = param_3 - ((unsigned int)pxVar2 & 3);
            switch ((unsigned int)pxVar2 & 3) {
            case 1:
                param_3 = uVar1 & 3;
                *(char *)((int)pxVar2 + 3) = *(char *)((int)param_2 + 3);
                param_2 += -1;
                uVar1 >>= 2;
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
                    goto code_r0x004167d8;
                case 3:
                    goto code_r0x004167ec;
                }
                goto code_r0x004167c8;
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
                    goto code_r0x004167d8;
                case 3:
                    goto code_r0x004167ec;
                }
                goto code_r0x004167c8;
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
                        param_2 = (int *)((int)param_2 + -1);
                        pxVar2 = (int *)((int)pxVar2 + -1);
                    }
                    switch (param_3) {
                    case 0:
                        return param_1;
                    case 2:
                        goto code_r0x004167d8;
                    case 3:
                        goto code_r0x004167ec;
                    }
                    goto code_r0x004167c8;
                }
            }
        }
    } else {
        uVar1 = param_3 >> 2;
        param_3 &= 3;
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
                goto code_r0x004167d8;
            case 3:
                goto code_r0x004167ec;
            }
            goto code_r0x004167c8;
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
code_r0x004167c8:
        *(char *)((int)pxVar2 + 3) = *(char *)((int)param_2 + 3);
        break;
    case 2:
code_r0x004167d8:
        *(char *)((int)pxVar2 + 3) = *(char *)((int)param_2 + 3);
        *(char *)((int)pxVar2 + 2) = *(char *)((int)param_2 + 2);
        break;
    case 3:
code_r0x004167ec:
        *(char *)((int)pxVar2 + 3) = *(char *)((int)param_2 + 3);
        *(char *)((int)pxVar2 + 2) = *(char *)((int)param_2 + 2);
        *(char *)((int)pxVar2 + 1) = *(char *)((int)param_2 + 1);
        break;
    }
    return param_1;
}
