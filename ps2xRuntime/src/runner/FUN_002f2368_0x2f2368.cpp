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

// Function: FUN_002f2368
// Address: 0x2f2368 - 0x2f24d0
void FUN_002f2368_0x2f2368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f2368_0x2f2368");
#endif

    switch (ctx->pc) {
        case 0x2f2368u: goto label_2f2368;
        case 0x2f236cu: goto label_2f236c;
        case 0x2f2370u: goto label_2f2370;
        case 0x2f2374u: goto label_2f2374;
        case 0x2f2378u: goto label_2f2378;
        case 0x2f237cu: goto label_2f237c;
        case 0x2f2380u: goto label_2f2380;
        case 0x2f2384u: goto label_2f2384;
        case 0x2f2388u: goto label_2f2388;
        case 0x2f238cu: goto label_2f238c;
        case 0x2f2390u: goto label_2f2390;
        case 0x2f2394u: goto label_2f2394;
        case 0x2f2398u: goto label_2f2398;
        case 0x2f239cu: goto label_2f239c;
        case 0x2f23a0u: goto label_2f23a0;
        case 0x2f23a4u: goto label_2f23a4;
        case 0x2f23a8u: goto label_2f23a8;
        case 0x2f23acu: goto label_2f23ac;
        case 0x2f23b0u: goto label_2f23b0;
        case 0x2f23b4u: goto label_2f23b4;
        case 0x2f23b8u: goto label_2f23b8;
        case 0x2f23bcu: goto label_2f23bc;
        case 0x2f23c0u: goto label_2f23c0;
        case 0x2f23c4u: goto label_2f23c4;
        case 0x2f23c8u: goto label_2f23c8;
        case 0x2f23ccu: goto label_2f23cc;
        case 0x2f23d0u: goto label_2f23d0;
        case 0x2f23d4u: goto label_2f23d4;
        case 0x2f23d8u: goto label_2f23d8;
        case 0x2f23dcu: goto label_2f23dc;
        case 0x2f23e0u: goto label_2f23e0;
        case 0x2f23e4u: goto label_2f23e4;
        case 0x2f23e8u: goto label_2f23e8;
        case 0x2f23ecu: goto label_2f23ec;
        case 0x2f23f0u: goto label_2f23f0;
        case 0x2f23f4u: goto label_2f23f4;
        case 0x2f23f8u: goto label_2f23f8;
        case 0x2f23fcu: goto label_2f23fc;
        case 0x2f2400u: goto label_2f2400;
        case 0x2f2404u: goto label_2f2404;
        case 0x2f2408u: goto label_2f2408;
        case 0x2f240cu: goto label_2f240c;
        case 0x2f2410u: goto label_2f2410;
        case 0x2f2414u: goto label_2f2414;
        case 0x2f2418u: goto label_2f2418;
        case 0x2f241cu: goto label_2f241c;
        case 0x2f2420u: goto label_2f2420;
        case 0x2f2424u: goto label_2f2424;
        case 0x2f2428u: goto label_2f2428;
        case 0x2f242cu: goto label_2f242c;
        case 0x2f2430u: goto label_2f2430;
        case 0x2f2434u: goto label_2f2434;
        case 0x2f2438u: goto label_2f2438;
        case 0x2f243cu: goto label_2f243c;
        case 0x2f2440u: goto label_2f2440;
        case 0x2f2444u: goto label_2f2444;
        case 0x2f2448u: goto label_2f2448;
        case 0x2f244cu: goto label_2f244c;
        case 0x2f2450u: goto label_2f2450;
        case 0x2f2454u: goto label_2f2454;
        case 0x2f2458u: goto label_2f2458;
        case 0x2f245cu: goto label_2f245c;
        case 0x2f2460u: goto label_2f2460;
        case 0x2f2464u: goto label_2f2464;
        case 0x2f2468u: goto label_2f2468;
        case 0x2f246cu: goto label_2f246c;
        case 0x2f2470u: goto label_2f2470;
        case 0x2f2474u: goto label_2f2474;
        case 0x2f2478u: goto label_2f2478;
        case 0x2f247cu: goto label_2f247c;
        case 0x2f2480u: goto label_2f2480;
        case 0x2f2484u: goto label_2f2484;
        case 0x2f2488u: goto label_2f2488;
        case 0x2f248cu: goto label_2f248c;
        case 0x2f2490u: goto label_2f2490;
        case 0x2f2494u: goto label_2f2494;
        case 0x2f2498u: goto label_2f2498;
        case 0x2f249cu: goto label_2f249c;
        case 0x2f24a0u: goto label_2f24a0;
        case 0x2f24a4u: goto label_2f24a4;
        case 0x2f24a8u: goto label_2f24a8;
        case 0x2f24acu: goto label_2f24ac;
        case 0x2f24b0u: goto label_2f24b0;
        case 0x2f24b4u: goto label_2f24b4;
        case 0x2f24b8u: goto label_2f24b8;
        case 0x2f24bcu: goto label_2f24bc;
        case 0x2f24c0u: goto label_2f24c0;
        case 0x2f24c4u: goto label_2f24c4;
        case 0x2f24c8u: goto label_2f24c8;
        case 0x2f24ccu: goto label_2f24cc;
        default: break;
    }

    ctx->pc = 0x2f2368u;

label_2f2368:
    // 0x2f2368: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2f2368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2f236c:
    // 0x2f236c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f236cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f2370:
    // 0x2f2370: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2f2370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2f2374:
    // 0x2f2374: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2f2374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2f2378:
    // 0x2f2378: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f2378u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f237c:
    // 0x2f237c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2f237cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2f2380:
    // 0x2f2380: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2f2380u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f2384:
    // 0x2f2384: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f2384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2f2388:
    // 0x2f2388: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2f2388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2f238c:
    // 0x2f238c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2f238cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_2f2390:
    // 0x2f2390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f2390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f2394:
    // 0x2f2394: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2f2394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2f2398:
    // 0x2f2398: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f2398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f239c:
    // 0x2f239c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f23a0:
    if (ctx->pc == 0x2F23A0u) {
        ctx->pc = 0x2F23A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F239Cu;
        // 0x2f23a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F23A4u;
        goto label_2f23a4;
    }
    ctx->pc = 0x2F239Cu;
    {
        const bool branch_taken_0x2f239c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F23A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F239Cu;
        // 0x2f23a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f239c) {
            ctx->pc = 0x2F23ACu;
            goto label_2f23ac;
        }
    }
    ctx->pc = 0x2F23A4u;
label_2f23a4:
    // 0x2f23a4: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f23a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f23a8:
    // 0x2f23a8: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f23a8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f23ac:
    // 0x2f23ac: 0x10a0003d  beqz        $a1, . + 4 + (0x3D << 2)
label_2f23b0:
    if (ctx->pc == 0x2F23B0u) {
        ctx->pc = 0x2F23B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23ACu;
        // 0x2f23b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F23B4u;
        goto label_2f23b4;
    }
    ctx->pc = 0x2F23ACu;
    {
        const bool branch_taken_0x2f23ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F23B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23ACu;
        // 0x2f23b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f23ac) {
            ctx->pc = 0x2F24A4u;
            goto label_2f24a4;
        }
    }
    ctx->pc = 0x2F23B4u;
label_2f23b4:
    // 0x2f23b4: 0x1a400010  blez        $s2, . + 4 + (0x10 << 2)
label_2f23b8:
    if (ctx->pc == 0x2F23B8u) {
        ctx->pc = 0x2F23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23B4u;
        // 0x2f23b8: 0x3c150089  lui         $s5, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F23BCu;
        goto label_2f23bc;
    }
    ctx->pc = 0x2F23B4u;
    {
        const bool branch_taken_0x2f23b4 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2F23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23B4u;
        // 0x2f23b8: 0x3c150089  lui         $s5, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f23b4) {
            ctx->pc = 0x2F23F8u;
            goto label_2f23f8;
        }
    }
    ctx->pc = 0x2F23BCu;
label_2f23bc:
    // 0x2f23bc: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x2f23bcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
label_2f23c0:
    // 0x2f23c0: 0x26743148  addiu       $s4, $s3, 0x3148
    ctx->pc = 0x2f23c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 12616));
label_2f23c4:
    // 0x2f23c4: 0x8e623148  lw          $v0, 0x3148($s3)
    ctx->pc = 0x2f23c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_2f23c8:
    // 0x2f23c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f23c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f23cc:
    // 0x2f23cc: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2f23ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2f23d0:
    // 0x2f23d0: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2f23d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2f23d4:
    // 0x2f23d4: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x2f23d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f23d8:
    // 0x2f23d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f23d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f23dc:
    // 0x2f23dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f23dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f23e0:
    // 0x2f23e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f23e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f23e4:
    // 0x2f23e4: 0xc0bc4c6  jal         func_2F1318
label_2f23e8:
    if (ctx->pc == 0x2F23E8u) {
        ctx->pc = 0x2F23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23E4u;
        // 0x2f23e8: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F23ECu;
        goto label_2f23ec;
    }
    ctx->pc = 0x2F23E4u;
    SET_GPR_U32(ctx, 31, 0x2F23ECu);
    ctx->pc = 0x2F23E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F23E4u;
    // 0x2f23e8: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F23E4u, 0x2F23ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F23ECu;
label_2f23ec:
    // 0x2f23ec: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2f23ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2f23f0:
    // 0x2f23f0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_2f23f4:
    if (ctx->pc == 0x2F23F4u) {
        ctx->pc = 0x2F23F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23F0u;
        // 0x2f23f4: 0x8e623148  lw          $v0, 0x3148($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F23F8u;
        goto label_2f23f8;
    }
    ctx->pc = 0x2F23F0u;
    {
        const bool branch_taken_0x2f23f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F23F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23F0u;
        // 0x2f23f4: 0x8e623148  lw          $v0, 0x3148($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f23f0) {
            ctx->pc = 0x2F23C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f23c8;
        }
    }
    ctx->pc = 0x2F23F8u;
label_2f23f8:
    // 0x2f23f8: 0x8eb02cc4  lw          $s0, 0x2CC4($s5)
    ctx->pc = 0x2f23f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11460)));
label_2f23fc:
    // 0x2f23fc: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2f2400:
    if (ctx->pc == 0x2F2400u) {
        ctx->pc = 0x2F2400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23FCu;
        // 0x2f2400: 0x8e310024  lw          $s1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2404u;
        goto label_2f2404;
    }
    ctx->pc = 0x2F23FCu;
    {
        const bool branch_taken_0x2f23fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23FCu;
        // 0x2f2400: 0x8e310024  lw          $s1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f23fc) {
            ctx->pc = 0x2F246Cu;
            goto label_2f246c;
        }
    }
    ctx->pc = 0x2F2404u;
label_2f2404:
    // 0x2f2404: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f2404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f2408:
    // 0x2f2408: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f2408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f240c:
    // 0x2f240c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f240cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f2410:
    // 0x2f2410: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f2410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f2414:
    // 0x2f2414: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f2414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f2418:
    // 0x2f2418: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f2418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f241c:
    // 0x2f241c: 0xaea52cc4  sw          $a1, 0x2CC4($s5)
    ctx->pc = 0x2f241cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 11460), GPR_U32(ctx, 5));
label_2f2420:
    // 0x2f2420: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f2420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f2424:
    // 0x2f2424: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f2424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f2428:
    // 0x2f2428: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f2428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f242c:
    // 0x2f242c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f242cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f2430:
    // 0x2f2430: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f2434:
    if (ctx->pc == 0x2F2434u) {
        ctx->pc = 0x2F2434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2430u;
        // 0x2f2434: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2438u;
        goto label_2f2438;
    }
    ctx->pc = 0x2F2430u;
    {
        const bool branch_taken_0x2f2430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2430) {
            ctx->pc = 0x2F2434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2430u;
            // 0x2f2434: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F244Cu;
            goto label_2f244c;
        }
    }
    ctx->pc = 0x2F2438u;
label_2f2438:
    // 0x2f2438: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f2438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f243c:
    // 0x2f243c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f243cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f2440:
    // 0x2f2440: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f2440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f2444:
    // 0x2f2444: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f2448:
    if (ctx->pc == 0x2F2448u) {
        ctx->pc = 0x2F2448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2444u;
        // 0x2f2448: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F244Cu;
        goto label_2f244c;
    }
    ctx->pc = 0x2F2444u;
    {
        const bool branch_taken_0x2f2444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2444u;
        // 0x2f2448: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2444) {
            ctx->pc = 0x2F2460u;
            goto label_2f2460;
        }
    }
    ctx->pc = 0x2F244Cu;
label_2f244c:
    // 0x2f244c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f244cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f2450:
    // 0x2f2450: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f2450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f2454:
    // 0x2f2454: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f2454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f2458:
    // 0x2f2458: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f2458u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f245c:
    // 0x2f245c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f245cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f2460:
    // 0x2f2460: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f2460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f2464:
    // 0x2f2464: 0x10000011  b           . + 4 + (0x11 << 2)
label_2f2468:
    if (ctx->pc == 0x2F2468u) {
        ctx->pc = 0x2F2468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2464u;
        // 0x2f2468: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F246Cu;
        goto label_2f246c;
    }
    ctx->pc = 0x2F2464u;
    {
        const bool branch_taken_0x2f2464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2464u;
        // 0x2f2468: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2464) {
            ctx->pc = 0x2F24ACu;
            goto label_2f24ac;
        }
    }
    ctx->pc = 0x2F246Cu;
label_2f246c:
    // 0x2f246c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f246cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f2470:
    // 0x2f2470: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f2470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f2474:
    // 0x2f2474: 0x40f809  jalr        $v0
label_2f2478:
    if (ctx->pc == 0x2F2478u) {
        ctx->pc = 0x2F2478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2474u;
        // 0x2f2478: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F247Cu;
        goto label_2f247c;
    }
    ctx->pc = 0x2F2474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F247Cu);
        ctx->pc = 0x2F2478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2474u;
        // 0x2f2478: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2474u, 0x2F247Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F247Cu;
label_2f247c:
    // 0x2f247c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f247cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f2480:
    // 0x2f2480: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f2480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f2484:
    // 0x2f2484: 0xc0ca318  jal         func_328C60
label_2f2488:
    if (ctx->pc == 0x2F2488u) {
        ctx->pc = 0x2F2488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2484u;
        // 0x2f2488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F248Cu;
        goto label_2f248c;
    }
    ctx->pc = 0x2F2484u;
    SET_GPR_U32(ctx, 31, 0x2F248Cu);
    ctx->pc = 0x2F2488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2484u;
    // 0x2f2488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F2484u, 0x2F248Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F248Cu;
label_2f248c:
    // 0x2f248c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f248cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f2490:
    // 0x2f2490: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f2490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f2494:
    // 0x2f2494: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2f2494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2f2498:
    // 0x2f2498: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f2498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f249c:
    // 0x2f249c: 0x10000003  b           . + 4 + (0x3 << 2)
label_2f24a0:
    if (ctx->pc == 0x2F24A0u) {
        ctx->pc = 0x2F24A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F249Cu;
        // 0x2f24a0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F24A4u;
        goto label_2f24a4;
    }
    ctx->pc = 0x2F249Cu;
    {
        const bool branch_taken_0x2f249c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F24A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F249Cu;
        // 0x2f24a0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f249c) {
            ctx->pc = 0x2F24ACu;
            goto label_2f24ac;
        }
    }
    ctx->pc = 0x2F24A4u;
label_2f24a4:
    // 0x2f24a4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f24a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f24a8:
    // 0x2f24a8: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f24a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f24ac:
    // 0x2f24ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2f24acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f24b0:
    // 0x2f24b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2f24b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f24b4:
    // 0x2f24b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2f24b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f24b8:
    // 0x2f24b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f24b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f24bc:
    // 0x2f24bc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2f24bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f24c0:
    // 0x2f24c0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2f24c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f24c4:
    // 0x2f24c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f24c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f24c8:
    // 0x2f24c8: 0x3e00008  jr          $ra
label_2f24cc:
    if (ctx->pc == 0x2F24CCu) {
        ctx->pc = 0x2F24CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F24C8u;
        // 0x2f24cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F24D0u;
        goto label_fallthrough_0x2f24c8;
    }
    ctx->pc = 0x2F24C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F24CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F24C8u;
        // 0x2f24cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F24C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f24c8:
    ctx->pc = 0x2F24D0u;
}
