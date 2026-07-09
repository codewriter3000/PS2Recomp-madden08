#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00326430
// Address: 0x326430 - 0x3266d0
void sub_00326430_0x326430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326430_0x326430");
#endif

    switch (ctx->pc) {
        case 0x326430u: goto label_326430;
        case 0x326434u: goto label_326434;
        case 0x326438u: goto label_326438;
        case 0x32643cu: goto label_32643c;
        case 0x326440u: goto label_326440;
        case 0x326444u: goto label_326444;
        case 0x326448u: goto label_326448;
        case 0x32644cu: goto label_32644c;
        case 0x326450u: goto label_326450;
        case 0x326454u: goto label_326454;
        case 0x326458u: goto label_326458;
        case 0x32645cu: goto label_32645c;
        case 0x326460u: goto label_326460;
        case 0x326464u: goto label_326464;
        case 0x326468u: goto label_326468;
        case 0x32646cu: goto label_32646c;
        case 0x326470u: goto label_326470;
        case 0x326474u: goto label_326474;
        case 0x326478u: goto label_326478;
        case 0x32647cu: goto label_32647c;
        case 0x326480u: goto label_326480;
        case 0x326484u: goto label_326484;
        case 0x326488u: goto label_326488;
        case 0x32648cu: goto label_32648c;
        case 0x326490u: goto label_326490;
        case 0x326494u: goto label_326494;
        case 0x326498u: goto label_326498;
        case 0x32649cu: goto label_32649c;
        case 0x3264a0u: goto label_3264a0;
        case 0x3264a4u: goto label_3264a4;
        case 0x3264a8u: goto label_3264a8;
        case 0x3264acu: goto label_3264ac;
        case 0x3264b0u: goto label_3264b0;
        case 0x3264b4u: goto label_3264b4;
        case 0x3264b8u: goto label_3264b8;
        case 0x3264bcu: goto label_3264bc;
        case 0x3264c0u: goto label_3264c0;
        case 0x3264c4u: goto label_3264c4;
        case 0x3264c8u: goto label_3264c8;
        case 0x3264ccu: goto label_3264cc;
        case 0x3264d0u: goto label_3264d0;
        case 0x3264d4u: goto label_3264d4;
        case 0x3264d8u: goto label_3264d8;
        case 0x3264dcu: goto label_3264dc;
        case 0x3264e0u: goto label_3264e0;
        case 0x3264e4u: goto label_3264e4;
        case 0x3264e8u: goto label_3264e8;
        case 0x3264ecu: goto label_3264ec;
        case 0x3264f0u: goto label_3264f0;
        case 0x3264f4u: goto label_3264f4;
        case 0x3264f8u: goto label_3264f8;
        case 0x3264fcu: goto label_3264fc;
        case 0x326500u: goto label_326500;
        case 0x326504u: goto label_326504;
        case 0x326508u: goto label_326508;
        case 0x32650cu: goto label_32650c;
        case 0x326510u: goto label_326510;
        case 0x326514u: goto label_326514;
        case 0x326518u: goto label_326518;
        case 0x32651cu: goto label_32651c;
        case 0x326520u: goto label_326520;
        case 0x326524u: goto label_326524;
        case 0x326528u: goto label_326528;
        case 0x32652cu: goto label_32652c;
        case 0x326530u: goto label_326530;
        case 0x326534u: goto label_326534;
        case 0x326538u: goto label_326538;
        case 0x32653cu: goto label_32653c;
        case 0x326540u: goto label_326540;
        case 0x326544u: goto label_326544;
        case 0x326548u: goto label_326548;
        case 0x32654cu: goto label_32654c;
        case 0x326550u: goto label_326550;
        case 0x326554u: goto label_326554;
        case 0x326558u: goto label_326558;
        case 0x32655cu: goto label_32655c;
        case 0x326560u: goto label_326560;
        case 0x326564u: goto label_326564;
        case 0x326568u: goto label_326568;
        case 0x32656cu: goto label_32656c;
        case 0x326570u: goto label_326570;
        case 0x326574u: goto label_326574;
        case 0x326578u: goto label_326578;
        case 0x32657cu: goto label_32657c;
        case 0x326580u: goto label_326580;
        case 0x326584u: goto label_326584;
        case 0x326588u: goto label_326588;
        case 0x32658cu: goto label_32658c;
        case 0x326590u: goto label_326590;
        case 0x326594u: goto label_326594;
        case 0x326598u: goto label_326598;
        case 0x32659cu: goto label_32659c;
        case 0x3265a0u: goto label_3265a0;
        case 0x3265a4u: goto label_3265a4;
        case 0x3265a8u: goto label_3265a8;
        case 0x3265acu: goto label_3265ac;
        case 0x3265b0u: goto label_3265b0;
        case 0x3265b4u: goto label_3265b4;
        case 0x3265b8u: goto label_3265b8;
        case 0x3265bcu: goto label_3265bc;
        case 0x3265c0u: goto label_3265c0;
        case 0x3265c4u: goto label_3265c4;
        case 0x3265c8u: goto label_3265c8;
        case 0x3265ccu: goto label_3265cc;
        case 0x3265d0u: goto label_3265d0;
        case 0x3265d4u: goto label_3265d4;
        case 0x3265d8u: goto label_3265d8;
        case 0x3265dcu: goto label_3265dc;
        case 0x3265e0u: goto label_3265e0;
        case 0x3265e4u: goto label_3265e4;
        case 0x3265e8u: goto label_3265e8;
        case 0x3265ecu: goto label_3265ec;
        case 0x3265f0u: goto label_3265f0;
        case 0x3265f4u: goto label_3265f4;
        case 0x3265f8u: goto label_3265f8;
        case 0x3265fcu: goto label_3265fc;
        case 0x326600u: goto label_326600;
        case 0x326604u: goto label_326604;
        case 0x326608u: goto label_326608;
        case 0x32660cu: goto label_32660c;
        case 0x326610u: goto label_326610;
        case 0x326614u: goto label_326614;
        case 0x326618u: goto label_326618;
        case 0x32661cu: goto label_32661c;
        case 0x326620u: goto label_326620;
        case 0x326624u: goto label_326624;
        case 0x326628u: goto label_326628;
        case 0x32662cu: goto label_32662c;
        case 0x326630u: goto label_326630;
        case 0x326634u: goto label_326634;
        case 0x326638u: goto label_326638;
        case 0x32663cu: goto label_32663c;
        case 0x326640u: goto label_326640;
        case 0x326644u: goto label_326644;
        case 0x326648u: goto label_326648;
        case 0x32664cu: goto label_32664c;
        case 0x326650u: goto label_326650;
        case 0x326654u: goto label_326654;
        case 0x326658u: goto label_326658;
        case 0x32665cu: goto label_32665c;
        case 0x326660u: goto label_326660;
        case 0x326664u: goto label_326664;
        case 0x326668u: goto label_326668;
        case 0x32666cu: goto label_32666c;
        case 0x326670u: goto label_326670;
        case 0x326674u: goto label_326674;
        case 0x326678u: goto label_326678;
        case 0x32667cu: goto label_32667c;
        case 0x326680u: goto label_326680;
        case 0x326684u: goto label_326684;
        case 0x326688u: goto label_326688;
        case 0x32668cu: goto label_32668c;
        case 0x326690u: goto label_326690;
        case 0x326694u: goto label_326694;
        case 0x326698u: goto label_326698;
        case 0x32669cu: goto label_32669c;
        case 0x3266a0u: goto label_3266a0;
        case 0x3266a4u: goto label_3266a4;
        case 0x3266a8u: goto label_3266a8;
        case 0x3266acu: goto label_3266ac;
        case 0x3266b0u: goto label_3266b0;
        case 0x3266b4u: goto label_3266b4;
        case 0x3266b8u: goto label_3266b8;
        case 0x3266bcu: goto label_3266bc;
        case 0x3266c0u: goto label_3266c0;
        case 0x3266c4u: goto label_3266c4;
        case 0x3266c8u: goto label_3266c8;
        case 0x3266ccu: goto label_3266cc;
        default: break;
    }

    ctx->pc = 0x326430u;

label_326430:
    // 0x326430: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x326430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_326434:
    // 0x326434: 0x3c05811c  lui         $a1, 0x811C
    ctx->pc = 0x326434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33052 << 16));
label_326438:
    // 0x326438: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x326438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_32643c:
    // 0x32643c: 0x34a59dc5  ori         $a1, $a1, 0x9DC5
    ctx->pc = 0x32643cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)40389);
label_326440:
    // 0x326440: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x326440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_326444:
    // 0x326444: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x326444u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_326448:
    // 0x326448: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x326448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_32644c:
    // 0x32644c: 0x26460001  addiu       $a2, $s2, 0x1
    ctx->pc = 0x32644cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_326450:
    // 0x326450: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x326450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_326454:
    // 0x326454: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x326454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_326458:
    // 0x326458: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x326458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_32645c:
    // 0x32645c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32645cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_326460:
    // 0x326460: 0x82440000  lb          $a0, 0x0($s2)
    ctx->pc = 0x326460u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_326464:
    // 0x326464: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
label_326468:
    if (ctx->pc == 0x326468u) {
        ctx->pc = 0x326468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326464u;
        // 0x326468: 0x3c150089  lui         $s5, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32646Cu;
        goto label_32646c;
    }
    ctx->pc = 0x326464u;
    {
        const bool branch_taken_0x326464 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x326468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326464u;
        // 0x326468: 0x3c150089  lui         $s5, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326464) {
            ctx->pc = 0x32649Cu;
            goto label_32649c;
        }
    }
    ctx->pc = 0x32646Cu;
label_32646c:
    // 0x32646c: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x32646cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
label_326470:
    // 0x326470: 0x24080019  addiu       $t0, $zero, 0x19
    ctx->pc = 0x326470u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_326474:
    // 0x326474: 0x34e70193  ori         $a3, $a3, 0x193
    ctx->pc = 0x326474u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)403);
label_326478:
    // 0x326478: 0x2482ffbf  addiu       $v0, $a0, -0x41
    ctx->pc = 0x326478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967231));
label_32647c:
    // 0x32647c: 0x24830020  addiu       $v1, $a0, 0x20
    ctx->pc = 0x32647cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_326480:
    // 0x326480: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x326480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_326484:
    // 0x326484: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x326484u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_326488:
    // 0x326488: 0xa42826  xor         $a1, $a1, $a0
    ctx->pc = 0x326488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
label_32648c:
    // 0x32648c: 0x80c40000  lb          $a0, 0x0($a2)
    ctx->pc = 0x32648cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_326490:
    // 0x326490: 0xa72818  mult        $a1, $a1, $a3
    ctx->pc = 0x326490u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_326494:
    // 0x326494: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
label_326498:
    if (ctx->pc == 0x326498u) {
        ctx->pc = 0x326498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326494u;
        // 0x326498: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32649Cu;
        goto label_32649c;
    }
    ctx->pc = 0x326494u;
    {
        const bool branch_taken_0x326494 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x326498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326494u;
        // 0x326498: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326494) {
            ctx->pc = 0x326478u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_326478;
        }
    }
    ctx->pc = 0x32649Cu;
label_32649c:
    // 0x32649c: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x32649cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_3264a0:
    // 0x3264a0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3264a4:
    if (ctx->pc == 0x3264A4u) {
        ctx->pc = 0x3264A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3264A0u;
        // 0x3264a4: 0x24044567  addiu       $a0, $zero, 0x4567 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17767));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3264A8u;
        goto label_3264a8;
    }
    ctx->pc = 0x3264A0u;
    {
        const bool branch_taken_0x3264a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3264A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3264A0u;
        // 0x3264a4: 0x24044567  addiu       $a0, $zero, 0x4567 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3264a0) {
            ctx->pc = 0x3264ACu;
            goto label_3264ac;
        }
    }
    ctx->pc = 0x3264A8u;
label_3264a8:
    // 0x3264a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3264a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3264ac:
    // 0x3264ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3264acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3264b0:
    // 0x3264b0: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x3264b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_3264b4:
    // 0x3264b4: 0x8c622cdc  lw          $v0, 0x2CDC($v1)
    ctx->pc = 0x3264b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11484)));
label_3264b8:
    // 0x3264b8: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x3264b8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3264bc:
    // 0x3264bc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_3264c0:
    if (ctx->pc == 0x3264C0u) {
        ctx->pc = 0x3264C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3264BCu;
        // 0x3264c0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3264C4u;
        goto label_3264c4;
    }
    ctx->pc = 0x3264BCu;
    {
        const bool branch_taken_0x3264bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3264bc) {
            ctx->pc = 0x3264C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3264BCu;
            // 0x3264c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3264C4u;
            goto label_3264c4;
        }
    }
    ctx->pc = 0x3264C4u;
label_3264c4:
    // 0x3264c4: 0x8ea42cd8  lw          $a0, 0x2CD8($s5)
    ctx->pc = 0x3264c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11480)));
label_3264c8:
    // 0x3264c8: 0x1810  mfhi        $v1
    ctx->pc = 0x3264c8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_3264cc:
    // 0x3264cc: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x3264ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_3264d0:
    // 0x3264d0: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x3264d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_3264d4:
    // 0x3264d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3264d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3264d8:
    // 0x3264d8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x3264d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3264dc:
    // 0x3264dc: 0x52000017  beql        $s0, $zero, . + 4 + (0x17 << 2)
label_3264e0:
    if (ctx->pc == 0x3264E0u) {
        ctx->pc = 0x3264E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3264DCu;
        // 0x3264e0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3264E4u;
        goto label_3264e4;
    }
    ctx->pc = 0x3264DCu;
    {
        const bool branch_taken_0x3264dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3264dc) {
            ctx->pc = 0x3264E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3264DCu;
            // 0x3264e0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32653Cu;
            goto label_32653c;
        }
    }
    ctx->pc = 0x3264E4u;
label_3264e4:
    // 0x3264e4: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x3264e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_3264e8:
    // 0x3264e8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3264e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3264ec:
    // 0x3264ec: 0x0  nop
    ctx->pc = 0x3264ecu;
    // NOP
label_3264f0:
    // 0x3264f0: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x3264f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_3264f4:
    // 0x3264f4: 0x5451000e  bnel        $v0, $s1, . + 4 + (0xE << 2)
label_3264f8:
    if (ctx->pc == 0x3264F8u) {
        ctx->pc = 0x3264F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3264F4u;
        // 0x3264f8: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3264FCu;
        goto label_3264fc;
    }
    ctx->pc = 0x3264F4u;
    {
        const bool branch_taken_0x3264f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x3264f4) {
            ctx->pc = 0x3264F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3264F4u;
            // 0x3264f8: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326530u;
            goto label_326530;
        }
    }
    ctx->pc = 0x3264FCu;
label_3264fc:
    // 0x3264fc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x3264fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_326500:
    // 0x326500: 0xc1eb932  jal         func_7AE4C8
label_326504:
    if (ctx->pc == 0x326504u) {
        ctx->pc = 0x326504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326500u;
        // 0x326504: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326508u;
        goto label_326508;
    }
    ctx->pc = 0x326500u;
    SET_GPR_U32(ctx, 31, 0x326508u);
    ctx->pc = 0x326504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326500u;
    // 0x326504: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x326500u, 0x326508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326508u;
label_326508:
    // 0x326508: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_32650c:
    if (ctx->pc == 0x32650Cu) {
        ctx->pc = 0x32650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326508u;
        // 0x32650c: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326510u;
        goto label_326510;
    }
    ctx->pc = 0x326508u;
    {
        const bool branch_taken_0x326508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326508) {
            ctx->pc = 0x32650Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326508u;
            // 0x32650c: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326530u;
            goto label_326530;
        }
    }
    ctx->pc = 0x326510u;
label_326510:
    // 0x326510: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x326510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_326514:
    // 0x326514: 0x30623fc0  andi        $v0, $v1, 0x3FC0
    ctx->pc = 0x326514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16320);
label_326518:
    // 0x326518: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x326518u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
label_32651c:
    // 0x32651c: 0x10530002  beq         $v0, $s3, . + 4 + (0x2 << 2)
label_326520:
    if (ctx->pc == 0x326520u) {
        ctx->pc = 0x326520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32651Cu;
        // 0x326520: 0x24620040  addiu       $v0, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326524u;
        goto label_326524;
    }
    ctx->pc = 0x32651Cu;
    {
        const bool branch_taken_0x32651c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x326520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32651Cu;
        // 0x326520: 0x24620040  addiu       $v0, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32651c) {
            ctx->pc = 0x326528u;
            goto label_326528;
        }
    }
    ctx->pc = 0x326524u;
label_326524:
    // 0x326524: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x326524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_326528:
    // 0x326528: 0x1000005f  b           . + 4 + (0x5F << 2)
label_32652c:
    if (ctx->pc == 0x32652Cu) {
        ctx->pc = 0x32652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326528u;
        // 0x32652c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326530u;
        goto label_326530;
    }
    ctx->pc = 0x326528u;
    {
        const bool branch_taken_0x326528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326528u;
        // 0x32652c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326528) {
            ctx->pc = 0x3266A8u;
            goto label_3266a8;
        }
    }
    ctx->pc = 0x326530u;
label_326530:
    // 0x326530: 0x5600ffef  bnel        $s0, $zero, . + 4 + (-0x11 << 2)
label_326534:
    if (ctx->pc == 0x326534u) {
        ctx->pc = 0x326534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326530u;
        // 0x326534: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326538u;
        goto label_326538;
    }
    ctx->pc = 0x326530u;
    {
        const bool branch_taken_0x326530 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x326530) {
            ctx->pc = 0x326534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326530u;
            // 0x326534: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3264F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3264f0;
        }
    }
    ctx->pc = 0x326538u;
label_326538:
    // 0x326538: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x326538u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_32653c:
    // 0x32653c: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x32653cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_326540:
    // 0x326540: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_326544:
    if (ctx->pc == 0x326544u) {
        ctx->pc = 0x326544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326540u;
        // 0x326544: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326548u;
        goto label_326548;
    }
    ctx->pc = 0x326540u;
    {
        const bool branch_taken_0x326540 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x326544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326540u;
        // 0x326544: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326540) {
            ctx->pc = 0x3265C8u;
            goto label_3265c8;
        }
    }
    ctx->pc = 0x326548u;
label_326548:
    // 0x326548: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x326548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_32654c:
    // 0x32654c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x32654cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_326550:
    // 0x326550: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x326550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_326554:
    // 0x326554: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x326554u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_326558:
    // 0x326558: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x326558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_32655c:
    // 0x32655c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x32655cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_326560:
    // 0x326560: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x326560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_326564:
    // 0x326564: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x326564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_326568:
    // 0x326568: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x326568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_32656c:
    // 0x32656c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x32656cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_326570:
    // 0x326570: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_326574:
    if (ctx->pc == 0x326574u) {
        ctx->pc = 0x326574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326570u;
        // 0x326574: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326578u;
        goto label_326578;
    }
    ctx->pc = 0x326570u;
    {
        const bool branch_taken_0x326570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326570) {
            ctx->pc = 0x326574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326570u;
            // 0x326574: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32658Cu;
            goto label_32658c;
        }
    }
    ctx->pc = 0x326578u;
label_326578:
    // 0x326578: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x326578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_32657c:
    // 0x32657c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x32657cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_326580:
    // 0x326580: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x326580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_326584:
    // 0x326584: 0x10000006  b           . + 4 + (0x6 << 2)
label_326588:
    if (ctx->pc == 0x326588u) {
        ctx->pc = 0x326588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326584u;
        // 0x326588: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32658Cu;
        goto label_32658c;
    }
    ctx->pc = 0x326584u;
    {
        const bool branch_taken_0x326584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326584u;
        // 0x326588: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326584) {
            ctx->pc = 0x3265A0u;
            goto label_3265a0;
        }
    }
    ctx->pc = 0x32658Cu;
label_32658c:
    // 0x32658c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x32658cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_326590:
    // 0x326590: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x326590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_326594:
    // 0x326594: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x326594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_326598:
    // 0x326598: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x326598u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_32659c:
    // 0x32659c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x32659cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_3265a0:
    // 0x3265a0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3265a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3265a4:
    // 0x3265a4: 0xc0c9d22  jal         func_327488
label_3265a8:
    if (ctx->pc == 0x3265A8u) {
        ctx->pc = 0x3265A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3265A4u;
        // 0x3265a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3265ACu;
        goto label_3265ac;
    }
    ctx->pc = 0x3265A4u;
    SET_GPR_U32(ctx, 31, 0x3265ACu);
    ctx->pc = 0x3265A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3265A4u;
    // 0x3265a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x3265A4u, 0x3265ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3265ACu;
label_3265ac:
    // 0x3265ac: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_3265b0:
    if (ctx->pc == 0x3265B0u) {
        ctx->pc = 0x3265B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3265ACu;
        // 0x3265b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3265B4u;
        goto label_3265b4;
    }
    ctx->pc = 0x3265ACu;
    {
        const bool branch_taken_0x3265ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3265B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3265ACu;
        // 0x3265b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3265ac) {
            ctx->pc = 0x3265E8u;
            goto label_3265e8;
        }
    }
    ctx->pc = 0x3265B4u;
label_3265b4:
    // 0x3265b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3265b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3265b8:
    // 0x3265b8: 0xc0c7c90  jal         func_31F240
label_3265bc:
    if (ctx->pc == 0x3265BCu) {
        ctx->pc = 0x3265BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3265B8u;
        // 0x3265bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3265C0u;
        goto label_3265c0;
    }
    ctx->pc = 0x3265B8u;
    SET_GPR_U32(ctx, 31, 0x3265C0u);
    ctx->pc = 0x3265BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3265B8u;
    // 0x3265bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x3265B8u, 0x3265C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3265C0u;
label_3265c0:
    // 0x3265c0: 0x10000009  b           . + 4 + (0x9 << 2)
label_3265c4:
    if (ctx->pc == 0x3265C4u) {
        ctx->pc = 0x3265C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3265C0u;
        // 0x3265c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3265C8u;
        goto label_3265c8;
    }
    ctx->pc = 0x3265C0u;
    {
        const bool branch_taken_0x3265c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3265C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3265C0u;
        // 0x3265c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3265c0) {
            ctx->pc = 0x3265E8u;
            goto label_3265e8;
        }
    }
    ctx->pc = 0x3265C8u;
label_3265c8:
    // 0x3265c8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3265c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3265cc:
    // 0x3265cc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3265ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3265d0:
    // 0x3265d0: 0x40f809  jalr        $v0
label_3265d4:
    if (ctx->pc == 0x3265D4u) {
        ctx->pc = 0x3265D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3265D0u;
        // 0x3265d4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3265D8u;
        goto label_3265d8;
    }
    ctx->pc = 0x3265D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3265D8u);
        ctx->pc = 0x3265D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3265D0u;
        // 0x3265d4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3265D0u, 0x3265D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3265D8u;
label_3265d8:
    // 0x3265d8: 0xc0c4dba  jal         func_3136E8
label_3265dc:
    if (ctx->pc == 0x3265DCu) {
        ctx->pc = 0x3265DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3265D8u;
        // 0x3265dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3265E0u;
        goto label_3265e0;
    }
    ctx->pc = 0x3265D8u;
    SET_GPR_U32(ctx, 31, 0x3265E0u);
    ctx->pc = 0x3265DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3265D8u;
    // 0x3265dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x3265D8u, 0x3265E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3265E0u;
label_3265e0:
    // 0x3265e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3265e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3265e4:
    // 0x3265e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3265e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3265e8:
    // 0x3265e8: 0xc0c81fc  jal         func_3207F0
label_3265ec:
    if (ctx->pc == 0x3265ECu) {
        ctx->pc = 0x3265ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3265E8u;
        // 0x3265ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3265F0u;
        goto label_3265f0;
    }
    ctx->pc = 0x3265E8u;
    SET_GPR_U32(ctx, 31, 0x3265F0u);
    ctx->pc = 0x3265ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3265E8u;
    // 0x3265ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x3265E8u, 0x3265F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3265F0u;
label_3265f0:
    // 0x3265f0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3265f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3265f4:
    // 0x3265f4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3265f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3265f8:
    // 0x3265f8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3265f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3265fc:
    // 0x3265fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3265fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_326600:
    // 0x326600: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x326600u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_326604:
    // 0x326604: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x326604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_326608:
    // 0x326608: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x326608u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_32660c:
    // 0x32660c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x32660cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_326610:
    // 0x326610: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x326610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_326614:
    // 0x326614: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_326618:
    if (ctx->pc == 0x326618u) {
        ctx->pc = 0x326618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326614u;
        // 0x326618: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32661Cu;
        goto label_32661c;
    }
    ctx->pc = 0x326614u;
    {
        const bool branch_taken_0x326614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x326618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326614u;
        // 0x326618: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326614) {
            ctx->pc = 0x326630u;
            goto label_326630;
        }
    }
    ctx->pc = 0x32661Cu;
label_32661c:
    // 0x32661c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32661cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_326620:
    // 0x326620: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x326620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_326624:
    // 0x326624: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x326624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_326628:
    // 0x326628: 0xa0f809  jalr        $a1
label_32662c:
    if (ctx->pc == 0x32662Cu) {
        ctx->pc = 0x326630u;
        goto label_326630;
    }
    ctx->pc = 0x326628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x326630u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326628u, 0x326630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326630u;
label_326630:
    // 0x326630: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x326630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_326634:
    // 0x326634: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x326634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_326638:
    // 0x326638: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x326638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_32663c:
    // 0x32663c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x32663cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_326640:
    // 0x326640: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x326640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_326644:
    // 0x326644: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x326644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_326648:
    // 0x326648: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_32664c:
    if (ctx->pc == 0x32664Cu) {
        ctx->pc = 0x32664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326648u;
        // 0x32664c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326650u;
        goto label_326650;
    }
    ctx->pc = 0x326648u;
    {
        const bool branch_taken_0x326648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x32664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326648u;
        // 0x32664c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326648) {
            ctx->pc = 0x326664u;
            goto label_326664;
        }
    }
    ctx->pc = 0x326650u;
label_326650:
    // 0x326650: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x326650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_326654:
    // 0x326654: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x326654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_326658:
    // 0x326658: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x326658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_32665c:
    // 0x32665c: 0xa0f809  jalr        $a1
label_326660:
    if (ctx->pc == 0x326660u) {
        ctx->pc = 0x326664u;
        goto label_326664;
    }
    ctx->pc = 0x32665Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x326664u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32665Cu, 0x326664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326664u;
label_326664:
    // 0x326664: 0xc0c8230  jal         func_3208C0
label_326668:
    if (ctx->pc == 0x326668u) {
        ctx->pc = 0x326668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326664u;
        // 0x326668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32666Cu;
        goto label_32666c;
    }
    ctx->pc = 0x326664u;
    SET_GPR_U32(ctx, 31, 0x32666Cu);
    ctx->pc = 0x326668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326664u;
    // 0x326668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3208C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3208C0u, 0x326664u, 0x32666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32666Cu;
label_32666c:
    // 0x32666c: 0x8ea42cd8  lw          $a0, 0x2CD8($s5)
    ctx->pc = 0x32666cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11480)));
label_326670:
    // 0x326670: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x326670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_326674:
    // 0x326674: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x326674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_326678:
    // 0x326678: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x326678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32667c:
    // 0x32667c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x32667cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_326680:
    // 0x326680: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x326680u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_326684:
    // 0x326684: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x326684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_326688:
    // 0x326688: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x326688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_32668c:
    // 0x32668c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x32668cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_326690:
    // 0x326690: 0x40f809  jalr        $v0
label_326694:
    if (ctx->pc == 0x326694u) {
        ctx->pc = 0x326694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326690u;
        // 0x326694: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326698u;
        goto label_326698;
    }
    ctx->pc = 0x326690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326698u);
        ctx->pc = 0x326694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326690u;
        // 0x326694: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326690u, 0x326698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326698u;
label_326698:
    // 0x326698: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x326698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_32669c:
    // 0x32669c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x32669cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3266a0:
    // 0x3266a0: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x3266a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
label_3266a4:
    // 0x3266a4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3266a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3266a8:
    // 0x3266a8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3266a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3266ac:
    // 0x3266ac: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3266acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3266b0:
    // 0x3266b0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3266b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3266b4:
    // 0x3266b4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3266b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3266b8:
    // 0x3266b8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3266b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3266bc:
    // 0x3266bc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3266bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3266c0:
    // 0x3266c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3266c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3266c4:
    // 0x3266c4: 0x3e00008  jr          $ra
label_3266c8:
    if (ctx->pc == 0x3266C8u) {
        ctx->pc = 0x3266C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3266C4u;
        // 0x3266c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3266CCu;
        goto label_3266cc;
    }
    ctx->pc = 0x3266C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3266C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3266C4u;
        // 0x3266c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3266C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3266CCu;
label_3266cc:
    // 0x3266cc: 0x0  nop
    ctx->pc = 0x3266ccu;
    // NOP
}
